// 功能：构造 DashClustorView 对象。
// 名称：DashClustorView
// 地址：0xe088c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorView::DashClustorView(QWidget*) */

DashClustorView * __thiscall
DashClustorView::DashClustorView(DashClustorView *this,QWidget *param_1)

{
  QDebug *this_00;
  int *piVar1;
  Widget *this_01;
  QTextStream *local_44;
  int local_40;
  QDebug aQStack_3c [4];
  QDateTime aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined ***)this = &PTR_metaObject_02129a8c;
  *(undefined **)(this + 8) = &DAT_02129b5c;
  QWidget::setAttribute(this,9,1);
  spappframework::UIManager::getDeskTopRect();
  QWidget::setGeometry((QRect *)this);
  local_34 = 1;
  uStack_30 = 0x27;
  local_2c = "dashclustorview/dashclustorview.cpp";
  local_28 = "DashClustorView::DashClustorView(QWidget*)";
  local_24 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [DashClusterView]:");
  piVar1 = (int *)QDebug::operator<<(this_00,"DashClustorView");
  local_40 = *piVar1;
  *(int *)(local_40 + 0xc) = *(int *)(local_40 + 0xc) + 1;
  QDateTime::currentDateTime();
  ::operator<<((QDebug *)&local_44,(QDebug *)&local_40,aQStack_38);
  endl(local_44);
  QDebug::~QDebug((QDebug *)&local_44);
  QDateTime::~QDateTime(aQStack_38);
  QDebug::~QDebug((QDebug *)&local_40);
  QDebug::~QDebug(aQStack_3c);
  this_01 = operator_new(0x268);
  Widget::Widget(this_01,(QWidget *)this);
  *(Widget **)(this + 0x18) = this_01;
  spappframework::UIManager::getDeskTopRect();
  QWidget::setGeometry(*(QRect **)(this + 0x18));
  BaseWidget::initWidget(*(BaseWidget **)(this + 0x18));
  return this;
}
