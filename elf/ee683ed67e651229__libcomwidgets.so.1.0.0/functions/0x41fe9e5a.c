// 功能：SpMultipleButton：设置 ButtonId。
// 名称：setButtonId
// 地址：0x41fe9e5a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::setButtonId(int) */

void __thiscall SpMultipleButton::setButtonId(SpMultipleButton *this,int param_1)

{
  *(int *)(this + 0x18) = param_1;
  return;
}
