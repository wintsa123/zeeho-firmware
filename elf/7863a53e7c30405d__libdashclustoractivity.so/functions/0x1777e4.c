// 功能：构造 EasyConnectView 对象。
// 名称：EasyConnectView
// 地址：0x1777e4
// 组件：libdashclustoractivity.so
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
  *(undefined ***)this = &PTR_metaObject_02130dec;
  *(undefined **)(this + 8) = &DAT_02130ebc;
  local_2c = 1;
  uStack_28 = 0x41;
  local_24 = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_20 = "EasyConnectView::EasyConnectView(QWidget*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnect]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"EasyConnectView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x41);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  return this;
}
