// 功能：Parcel：写入 Int64。
// 名称：writeInt64
// 地址：0x2b222
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeInt64(long long) */

void android::Parcel::writeInt64(longlong param_1)

{
  Parcel *this;
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar2;

  this = (Parcel *)param_1;
  if ((*(uint *)(this + 0xc) < *(int *)(this + 0x10) + 8U) && (iVar1 = growData(this,8), iVar1 != 0)
     ) {
    return;
  }
  iVar1 = *(int *)(this + 4);
  iVar2 = *(int *)(this + 0x10);
  *(undefined4 *)(iVar1 + iVar2) = in_r2;
  ((undefined4 *)(iVar1 + iVar2))[1] = in_r3;
  finishWrite(this,8);
  return;
}
