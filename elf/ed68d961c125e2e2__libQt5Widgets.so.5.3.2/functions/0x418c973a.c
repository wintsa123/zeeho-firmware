// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionComboBox::QStyleOptionComboBox、QStyleOption::init、QComboBox::isEditable，读写参数对象字段，返回处理结果。
// 名称：FUN_418c973a
// 地址：0x418c973a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOptionComboBox * FUN_418c973a(QStyleOptionComboBox *param_1,int param_2)

{
  QStyleOptionComboBox QVar1;
  QComboBox *this;

  QStyleOptionComboBox::QStyleOptionComboBox(param_1);
  QStyleOption::init((QStyleOption *)param_1,*(QWidget **)(param_2 + 0x3c));
  this = *(QComboBox **)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0;
  QVar1 = (QStyleOptionComboBox)QComboBox::isEditable(this);
  param_1[0x38] = QVar1;
  return param_1;
}
