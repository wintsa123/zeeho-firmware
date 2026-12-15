// 功能：QProgressDialog：设置 Range。
// 名称：setRange
// 地址：0x4191b444
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::setRange(int, int) */

void __thiscall QProgressDialog::setRange(QProgressDialog *this,int param_1,int param_2)

{
  QProgressBar::setRange(*(QProgressBar **)(*(int *)(this + 4) + 0x15c),param_1,param_2);
  return;
}
