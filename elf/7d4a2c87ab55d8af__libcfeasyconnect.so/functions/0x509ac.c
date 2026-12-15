// 功能：析构 EasyConnectView 对象。
// 名称：~EasyConnectView
// 地址：0x509ac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectView::~EasyConnectView() */

EasyConnectView * __thiscall EasyConnectView::~EasyConnectView(EasyConnectView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__EasyConnectView_000cdeb4;
  local_24 = 1;
  uStack_20 = 0x28;
  *(undefined ***)this = &PTR_metaObject_000cdde4;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "virtual EasyConnectView::~EasyConnectView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~EasyConnectView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x28);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  BaseView::~BaseView((BaseView *)this);
  return this;
}
