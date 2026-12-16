// 功能：QPageLayout：设置 BottomMargin。
// 名称：setBottomMargin
// 地址：0x41b77480
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::setBottomMargin(float) */

undefined4 __thiscall QPageLayout::setBottomMargin(QPageLayout *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((*(int *)(iVar2 + 0xc) == 1) ||
     ((*(float *)(iVar2 + 0x38) <= param_1 && (param_1 <= *(float *)(iVar2 + 0x48))))) {
    FUN_41b77614(this);
    uVar1 = 1;
    *(float *)(*(int *)this + 0x28) = param_1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
