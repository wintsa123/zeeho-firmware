// 功能：EasyConnectWidget::jumpToDownload：记录日志后调用 refreshEasyConnectView(this,3) 切换到下载页面。
// 名称：jumpToDownload
// 地址：0x51814
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::jumpToDownload() */

void __thiscall EasyConnectWidget::jumpToDownload(EasyConnectWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xf0;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "void EasyConnectWidget::jumpToDownload()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"jumpToDownload");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf0);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  refreshEasyConnectView(this,3);
  return;
}
