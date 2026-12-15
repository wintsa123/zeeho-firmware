// 功能：QDialog：设置 Orientation。
// 名称：setOrientation
// 地址：0x41917d1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::setOrientation(Qt::Orientation) */

void __thiscall QDialog::setOrientation(QDialog *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x108) = param_2;
  return;
}
