// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSizePolicy::setControlType、QWidget::setSizePolicy、QWidget::setBackgroundRole、QWidget::setAttribute、QVariant::QVariant，使用字符串 "_q_platform_MacUseNSWindow"，读写参数对象字段。
// 名称：FUN_41900582
// 地址：0x41900582
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41900582(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  QAction *this;
  QWidget *this_00;
  undefined4 local_28 [4];

  this_00 = *(QWidget **)(param_1 + 4);
  local_28[0] = 0x50000;
  QSizePolicy::setControlType((QSizePolicy *)local_28,1);
  QWidget::setSizePolicy(this_00,local_28[0]);
  QWidget::setBackgroundRole(this_00,1);
  QWidget::setAttribute(this_00,0x4a,1);
  QWidget::setAttribute(this_00,0x6a,1);
  QVariant::QVariant((QVariant *)local_28,true);
  QObject::setProperty((char *)this_00,(QVariant *)"_q_platform_MacUseNSWindow");
  QVariant::~QVariant((QVariant *)local_28);
  piVar1 = (int *)QWidget::style(this_00);
  uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x3e,0,this_00);
  *(undefined4 *)(param_1 + 0x110) = uVar2;
  *(undefined4 *)(param_1 + 0x114) = uVar2;
  pvVar3 = operator_new(0x48);
  FUN_41901a30(pvVar3,this_00);
  *(void **)(param_1 + 0x11c) = pvVar3;
  FUN_419017fe(pvVar3);
  this = operator_new(8);
  QAction::QAction(this,(QObject *)this_00);
  *(QAction **)(param_1 + 0x118) = this;
  QAction::setCheckable(this,true);
  piVar1 = (int *)QWidget::style(this_00);
  (**(code **)(*piVar1 + 0x78))(piVar1,0x58,0,this_00,0);
  QToolBar::setMovable(SUB41(this_00,0));
  QObject::connect((QVariant *)local_28,*(undefined4 *)(param_1 + 0x118),"2triggered(bool)",this_00,
                   "1_q_toggleView(bool)",0);
  QMetaObject::Connection::~Connection((Connection *)local_28);
  return;
}
