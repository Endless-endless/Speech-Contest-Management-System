#include <iostream>
using namespace std;
#include "speechManager.h"
#include <ctime>

int main()
{
	srand((unsigned int)time(NULL));

	//创建管理类对象
	SpeechManager sm;

	////测试12名选手的创建
	//for (map<int, Speaker>::iterator it = sm.m_Speaker.begin(); it != sm.m_Speaker.end(); it++)
	//{
	//	cout << "选手编号：" << it->first << " 选手姓名：" << it->second.m_Name << " 第一轮分数：" << it->second.m_Score[0] << " 第二轮分数：" << it->second.m_Score[1] << endl;
	//}

	int choice = 0;

	while (true)
	{
		sm.show_Menu();

		cout << "请输入您的选择：" << endl;
		cin >> choice;

		switch(choice)
		{
		case 1:  //开始比赛
			sm.startSpeech();
			break;
		case 2:  //查看记录
			sm.showRecord();
			break;
		case 3:  //清空记录
			sm.cleanRecord();
			break;
		case 0:  //退出系统
			sm.exitSystem();
			break;
		default:
			system("cls");  //清屏
			break;
		}
	}

	system("pause");
	return 0;
}