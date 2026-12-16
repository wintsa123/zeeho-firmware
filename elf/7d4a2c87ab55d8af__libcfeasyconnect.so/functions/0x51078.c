// 功能：EasyConnectWidget::exitEcActivity：记录日志后调用 ActivityManager 虚表 +0xc 的函数并传入 "cfeasyconnect"，结束 EasyConnect 活动，随后释放 ActivityManager 共享指针。
// 名称：exitEcActivity
// 地址：0x51078
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::exitEcActivity() */

void EasyConnectWidget::exitEcActivity(void)

{
  int *piVar1;
  QDebug *pQVar2;
  code *pcVar3;
  QDebug aQStack_30 [4];
  int *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (int *)0x1;
  uStack_28 = 0xde;
  local_24 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_20 = "void EasyConnectWidget::exitEcActivity()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[easyconnectview_cf]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"exitEcActivity");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xde);
  QDebug::operator<<(pQVar2,"run");
  QDebug::~QDebug(aQStack_30);
  spappframework::ActivityManager::self();
  piVar1 = local_2c;
  pcVar3 = *(code **)(*local_2c + 0xc);
  QString::QString((QString *)aQStack_30,"cfeasyconnect");
  (*pcVar3)(piVar1,aQStack_30);
  QString::~QString((QString *)aQStack_30);
  QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityManager> *)&local_2c);
  return;
}
