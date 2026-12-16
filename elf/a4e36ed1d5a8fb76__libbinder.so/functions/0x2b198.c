// 功能：Parcel：写入 Inplace。
// 名称：writeInplace
// 地址：0x2b198
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeInplace(unsigned int) */

int __thiscall android::Parcel::writeInplace(Parcel *this,uint param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1 + 3 & 0xfffffffc;
  if ((CARRY4(*(uint *)(this + 0x10),uVar2)) ||
     ((*(uint *)(this + 0xc) < *(uint *)(this + 0x10) + uVar2 &&
      (iVar1 = growData(this,uVar2), iVar1 != 0)))) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(this + 4) + *(int *)(this + 0x10);
    if (param_1 != uVar2) {
      *(uint *)(iVar1 + (uVar2 - 4)) =
           *(uint *)(iVar1 + (uVar2 - 4)) & *(uint *)(&DAT_00032060 + (uVar2 - param_1) * 4);
    }
    finishWrite(this,uVar2);
  }
  return iVar1;
}
