// 功能：析构 ecWifiHelpView 对象。
// 名称：~ecWifiHelpView
// 地址：0x52194
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecWifiHelpView::~ecWifiHelpView() */

ecWifiHelpView * __thiscall ecWifiHelpView::~ecWifiHelpView(ecWifiHelpView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__ecWifiHelpView_000cd6b8;
  local_24 = 1;
  uStack_20 = 0x217;
  *(undefined ***)this = &PTR_metaObject_000cd5e4;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "virtual ecWifiHelpView::~ecWifiHelpView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecWifiHelpView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x217);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
