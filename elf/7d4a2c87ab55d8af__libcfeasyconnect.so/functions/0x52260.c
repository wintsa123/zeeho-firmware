// 功能：析构 ecStartupView 对象。
// 名称：~ecStartupView
// 地址：0x52260
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecStartupView::~ecStartupView() */

ecStartupView * __thiscall ecStartupView::~ecStartupView(ecStartupView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__ecStartupView_000cd4c0;
  local_24 = 1;
  uStack_20 = 0x224;
  *(undefined ***)this = &PTR_metaObject_000cd3ec;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "virtual ecStartupView::~ecStartupView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecStartupView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x224);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
