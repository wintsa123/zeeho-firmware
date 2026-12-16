// 功能：SpIconButton：设置 DisableAlpha。
// 名称：setDisableAlpha
// 地址：0x41fe7274
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setDisableAlpha(int const&) */

void __thiscall SpIconButton::setDisableAlpha(SpIconButton *this,int *param_1)

{
  *(int *)(this + 0x74) = *param_1;
  return;
}
