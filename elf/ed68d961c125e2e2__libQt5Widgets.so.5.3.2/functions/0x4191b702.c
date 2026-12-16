// 功能：QProgressDialog：设置 AutoReset。
// 名称：setAutoReset
// 地址：0x4191b702
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::setAutoReset(bool) */

void __thiscall QProgressDialog::setAutoReset(QProgressDialog *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x181) = param_1;
  return;
}
