// 功能：SpLockButton：设置 ImageAlpha。
// 名称：setImageAlpha
// 地址：0x41fec022
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setImageAlpha(int const&) */

void __thiscall SpLockButton::setImageAlpha(SpLockButton *this,int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *(int *)(this + 0x70) = iVar1;
  if (*(int *)(this + 0x60) == 0) {
    setPressImageAlpha(this,iVar1,(QPixmap *)(this + 0x18),(QPixmap *)(this + 0x30));
    return;
  }
  return;
}
