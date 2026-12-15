// 功能：QComboBox：设置 InsertPolicy。
// 名称：setInsertPolicy
// 地址：0x418c96a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setInsertPolicy(QComboBox::InsertPolicy) */

void __thiscall QComboBox::setInsertPolicy(QComboBox *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x10c) = param_2;
  return;
}
