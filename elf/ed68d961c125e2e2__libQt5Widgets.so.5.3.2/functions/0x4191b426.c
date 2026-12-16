// 功能：QProgressDialog：设置 Maximum。
// 名称：setMaximum
// 地址：0x4191b426
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::setMaximum(int) */

void __thiscall QProgressDialog::setMaximum(QProgressDialog *this,int param_1)

{
  QProgressBar::setMaximum(*(QProgressBar **)(*(int *)(this + 4) + 0x15c),param_1);
  return;
}
