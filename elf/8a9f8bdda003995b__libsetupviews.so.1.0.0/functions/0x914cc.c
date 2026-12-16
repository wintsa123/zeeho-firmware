// 功能：SetupFilterArea：设置 AdjustBtnPos。
// 名称：setAdjustBtnPos
// 地址：0x914cc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::setAdjustBtnPos(int, int) */

void __thiscall SetupFilterArea::setAdjustBtnPos(SetupFilterArea *this,int param_1,int param_2)

{
  int iVar1;
  uint in_fpscr;

  if ((((param_1 <= *(int *)(this + 0x74)) && (*(int *)(this + 0x78) <= param_1)) &&
      (*(int *)(this + 0x70) <= param_2)) && (param_2 <= *(int *)(this + 0x6c))) {
    VectorSignedToFloat(*(undefined4 *)(this + 0x40),(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = __aeabi_idiv(param_2);
    std::log10<int>(iVar1);
    VectorSignedToFloat((*(int *)(this + 0x48) - *(int *)(this + 0x40)) + 1,
                        (byte)(in_fpscr >> 0x16) & 3);
    iVar1 = __aeabi_idiv(*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70));
    std::log10<int>(iVar1);
    iVar1 = (param_1 ^ param_1 >> 0x1f) - (param_1 >> 0x1f);
    __aeabi_idiv((*(int *)(this + 0x4c) - *(int *)(this + 0x44)) * iVar1 + iVar1,
                 *(int *)(this + 0x74) - *(int *)(this + 0x78));
    updateAdjustBtnPos(this);
    updateCoordinateDisplay(this,param_1,param_2);
  }
  return;
}
