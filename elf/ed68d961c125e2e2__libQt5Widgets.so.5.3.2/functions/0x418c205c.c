// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QLineEdit::QLineEdit、QAbstractSpinBox::setLineEdit、QString::fromLatin1_helper、QObject::setObjectName，使用字符串 "qt_spinbox_lineedit"，读写参数对象字段。
// 名称：FUN_418c205c
// 地址：0x418c205c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c205c(int param_1)

{
  QLineEdit *this;
  QValidator *pQVar1;
  int *piVar2;
  undefined4 uVar3;
  QWidget *this_00;
  QString *pQVar4;
  undefined4 local_60;
  undefined4 local_5c [17];

  this_00 = *(QWidget **)(param_1 + 4);
  this = operator_new(0x18);
  QLineEdit::QLineEdit(this,this_00);
  QAbstractSpinBox::setLineEdit((QAbstractSpinBox *)this_00,this);
  pQVar4 = *(QString **)(param_1 + 0x100);
  local_5c[0] = QString::fromLatin1_helper("qt_spinbox_lineedit",0x13);
  QObject::setObjectName(pQVar4);
  FUN_4186e0ca((QStyleOptionSpinBox *)local_5c);
  pQVar1 = operator_new(0x10);
  FUN_418c2018(pQVar1,this_00,param_1);
  *(QValidator **)(param_1 + 0x1b8) = pQVar1;
  QLineEdit::setValidator(*(QLineEdit **)(param_1 + 0x100),pQVar1);
  QStyleOptionSpinBox::QStyleOptionSpinBox((QStyleOptionSpinBox *)local_5c);
  QAbstractSpinBox::initStyleOption((QStyleOptionSpinBox *)this_00);
  piVar2 = (int *)QWidget::style(this_00);
  uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x2c,(QStyleOptionSpinBox *)local_5c,this_00,0);
  *(undefined4 *)(param_1 + 0x158) = uVar3;
  piVar2 = (int *)QWidget::style(this_00);
  uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x54,(QStyleOptionSpinBox *)local_5c,this_00,0);
  *(undefined4 *)(param_1 + 0x160) = uVar3;
  QWidget::setFocusPolicy(this_00,0xf);
  local_60 = 0x10000;
  QSizePolicy::setControlType((QSizePolicy *)&local_60,0x1000);
  QWidget::setSizePolicy(this_00,local_60);
  QWidget::setAttribute(this_00,0xe,1);
  QWidget::setAttribute(this_00,0x58,1);
  QStyleOption::~QStyleOption((QStyleOption *)local_5c);
  return;
}
