// 功能：实现 minimumHeightForWidth：处理相关业务逻辑；调用 QGridLayout::minimumHeightForWidth、horizontalSpacing、verticalSpacing、FUN_4187bbbc，根据条件分支处理，返回处理结果。
// 名称：minimumHeightForWidth
// 地址：0x4187bc46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::minimumHeightForWidth(int) const */

int __thiscall QGridLayout::minimumHeightForWidth(QGridLayout *this,int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 unaff_lr;

  iVar3 = *(int *)(this + 4);
  uVar1 = horizontalSpacing(this);
  uVar2 = verticalSpacing(this);
  FUN_4187bbbc(iVar3,param_1,uVar1,uVar2,unaff_r4,unaff_lr);
  if ((int)((uint)*(byte *)(iVar3 + 0xc4) << 0x1c) < 0) {
    iVar3 = *(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xa0) + *(int *)(iVar3 + 0xb8);
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}
