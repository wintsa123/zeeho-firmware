// 功能：QProgressDialog：设置 Minimum。
// 名称：setMinimum
// 地址：0x4191b43a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::setMinimum(int) */

void __thiscall QProgressDialog::setMinimum(QProgressDialog *this,int param_1)

{
  QProgressBar::setMinimum(*(QProgressBar **)(*(int *)(this + 4) + 0x15c),param_1);
  return;
}
