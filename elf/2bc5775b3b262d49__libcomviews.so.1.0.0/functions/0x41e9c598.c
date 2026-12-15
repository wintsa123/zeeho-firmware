// 功能：构造 ReverseView 对象。
// 名称：ReverseView
// 地址：0x41e9c598
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ReverseView::ReverseView(QRect const&, QWidget*) */

ReverseView * __thiscall ReverseView::ReverseView(ReverseView *this,QRect *param_1,QWidget *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QWidget::QWidget((QWidget *)this,param_2,0);
  *(undefined ***)this = &PTR_metaObject_41f04a44;
  *(undefined ***)(this + 8) = &PTR__ReverseView_41f04b14;
  local_24 = 1;
  uStack_20 = 0xb;
  local_1c = "base/reverseview.cpp";
  local_18 = "ReverseView::ReverseView(const QRect&, QWidget*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ReverseView]");
  QDebug::operator<<(pQVar1,"[Note]ReverseView In");
  QDebug::~QDebug(aQStack_28);
  QWidget::setGeometry(this);
  return this;
}
