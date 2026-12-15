// 功能：EasyConnectWidget::jumpToScancode：记录日志后调用 refreshEasyConnectView(this,0xe) 切换到扫码页面。
// 名称：jumpToScancode
// 地址：0x518ac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::jumpToScancode() */

void __thiscall EasyConnectWidget::jumpToScancode(EasyConnectWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xf6;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "void EasyConnectWidget::jumpToScancode()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"jumpToScancode");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf6);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  refreshEasyConnectView(this,0xe);
  return;
}
