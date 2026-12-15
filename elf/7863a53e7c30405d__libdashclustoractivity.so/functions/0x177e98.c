// 功能：EasyConnectWidget::exitToHome：输出退出到主页日志，调用 ActivityManager 单例虚函数以 "home" 参数切换 Activity，并释放返回的 QSharedPointer 引用。
// 名称：exitToHome
// 地址：0x177e98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::exitToHome() */

void EasyConnectWidget::exitToHome(void)

{
  int *piVar1;
  QDebug *pQVar2;
  code *pcVar3;
  QDebug aQStack_28 [4];
  int *local_24;
  int local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = (int *)0x1;
  local_20 = 0x100;
  local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_18 = "void EasyConnectWidget::exitToHome()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnect]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"exitToHome");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x100);
  QDebug::operator<<(pQVar2,"run");
  QDebug::~QDebug(aQStack_28);
  spappframework::ActivityManager::self();
  piVar1 = local_24;
  pcVar3 = *(code **)(*local_24 + 8);
  QString::QString((QString *)aQStack_28,"home");
  (*pcVar3)(piVar1,aQStack_28,0);
  QString::~QString((QString *)aQStack_28);
  if (local_20 != 0) {
    FUN_0017757c();
  }
  return;
}
