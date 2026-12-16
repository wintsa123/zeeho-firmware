// 功能：析构 ecQRCodeUrlView 对象。
// 名称：~ecQRCodeUrlView
// 地址：0x52590
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecQRCodeUrlView::~ecQRCodeUrlView() */

ecQRCodeUrlView * __thiscall ecQRCodeUrlView::~ecQRCodeUrlView(ecQRCodeUrlView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__ecQRCodeUrlView_000cd8b0;
  local_24 = 1;
  uStack_20 = 0x29a;
  *(undefined ***)this = &PTR_metaObject_000cd7dc;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "virtual ecQRCodeUrlView::~ecQRCodeUrlView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecQRCodeUrlView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x29a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
