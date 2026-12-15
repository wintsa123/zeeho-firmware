// 功能：Parcel：读取 Inplace。
// 名称：readInplace
// 地址：0x2a618
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readInplace(unsigned int) const */

int __thiscall android::Parcel::readInplace(Parcel *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = *(uint *)(this + 0x10);
  uVar3 = param_1 + 3 & 0xfffffffc;
  if (((CARRY4(uVar1,uVar3)) || (*(uint *)(this + 8) < uVar1 + uVar3)) || (uVar3 < param_1)) {
    iVar2 = 0;
  }
  else {
    *(uint *)(this + 0x10) = uVar1 + uVar3;
    iVar2 = uVar1 + *(int *)(this + 4);
  }
  return iVar2;
}
