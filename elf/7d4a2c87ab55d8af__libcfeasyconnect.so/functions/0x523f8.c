// 功能：析构 ecUpdatingView 对象。
// 名称：~ecUpdatingView
// 地址：0x523f8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecUpdatingView::~ecUpdatingView() */

ecUpdatingView * __thiscall ecUpdatingView::~ecUpdatingView(ecUpdatingView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__ecUpdatingView_000cd5bc;
  local_24 = 1;
  uStack_20 = 0x23f;
  *(undefined ***)this = &PTR_metaObject_000cd4e8;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "virtual ecUpdatingView::~ecUpdatingView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecUpdatingView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x23f);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
