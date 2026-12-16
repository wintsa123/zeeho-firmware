// 功能：QAbstractSpinBox：设置 CorrectionMode。
// 名称：setCorrectionMode
// 地址：0x418c1102
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::setCorrectionMode(QAbstractSpinBox::CorrectionMode) */

void __thiscall QAbstractSpinBox::setCorrectionMode(QAbstractSpinBox *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x198) = param_2;
  return;
}
