// 功能：构造 EasyConnectView 对象。
// 名称：EasyConnectView
// 地址：0x508cc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectView::EasyConnectView(QWidget*) */

EasyConnectView * __thiscall
EasyConnectView::EasyConnectView(EasyConnectView *this,QWidget *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QString::QString((QString *)&local_2c,"EC");
  BaseView::BaseView((BaseView *)this,(QString *)&local_2c,param_1);
  QString::~QString((QString *)&local_2c);
  *(undefined ***)this = &PTR_metaObject_000cdde4;
  *(undefined ***)(this + 8) = &PTR__EasyConnectView_000cdeb4;
  local_2c = 1;
  uStack_28 = 0x23;
  local_24 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_20 = "EasyConnectView::EasyConnectView(QWidget*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"EasyConnectView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x23);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  return this;
}
