// 功能：QGridLayout：检查是否具有 HeightForWidth。
// 名称：hasHeightForWidth
// 地址：0x4187b64e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::hasHeightForWidth() const */

uint __thiscall QGridLayout::hasHeightForWidth(QGridLayout *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 unaff_lr;

  iVar3 = *(int *)(this + 4);
  uVar1 = horizontalSpacing(this);
  uVar2 = verticalSpacing(this);
  FUN_4187b1a6(iVar3,uVar1,uVar2,extraout_r3,unaff_r4,unaff_lr);
  return (*(byte *)(iVar3 + 0xc4) & 0xf) >> 3;
}
