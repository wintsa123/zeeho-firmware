// 功能：析构 ecAboutView 对象。
// 名称：~ecAboutView
// 地址：0x51d98
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecAboutView::~ecAboutView() */

ecAboutView * __thiscall ecAboutView::~ecAboutView(ecAboutView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__ecAboutView_000cd1cc;
  local_24 = 1;
  uStack_20 = 0x1c0;
  *(undefined ***)this = &PTR_metaObject_000cd0f8;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "virtual ecAboutView::~ecAboutView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecAboutView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1c0);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
