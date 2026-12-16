// 功能：SpHomeIcon：设置 ImageAlpha。
// 名称：setImageAlpha
// 地址：0x41fe6ffe
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::setImageAlpha(int const&) */

void __thiscall SpHomeIcon::setImageAlpha(SpHomeIcon *this,int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *(int *)(this + 0x78) = iVar1;
  setPressImageAlpha(this,iVar1,(QPixmap *)(this + 0x28),(QPixmap *)(this + 0x40));
  return;
}
