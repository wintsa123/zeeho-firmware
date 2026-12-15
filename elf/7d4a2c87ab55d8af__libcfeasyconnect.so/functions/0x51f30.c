// 功能：析构 ecFailedView 对象。
// 名称：~ecFailedView
// 地址：0x51f30
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecFailedView::~ecFailedView() */

ecFailedView * __thiscall ecFailedView::~ecFailedView(ecFailedView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__ecFailedView_000cd2c8;
  local_24 = 1;
  uStack_20 = 0x1da;
  *(undefined ***)this = &PTR_metaObject_000cd1f4;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "virtual ecFailedView::~ecFailedView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecFailedView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1da);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
