// 功能：Parcel：写入 Aligned。
// 名称：writeAligned<int>
// 地址：0x2b83a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* int android::Parcel::writeAligned<int>(int) */

int __thiscall android::Parcel::writeAligned<int>(Parcel *this,int param_1)

{
  int iVar1;

  if ((*(uint *)(this + 0xc) < *(int *)(this + 0x10) + 4U) && (iVar1 = growData(this,4), iVar1 != 0)
     ) {
    return iVar1;
  }
  *(int *)(*(int *)(this + 4) + *(int *)(this + 0x10)) = param_1;
  iVar1 = finishWrite(this,4);
  return iVar1;
}
