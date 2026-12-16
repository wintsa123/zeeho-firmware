// 功能：Parcel：写入 ParcelFileDescriptor。
// 名称：writeParcelFileDescriptor
// 地址：0x2b9a0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeParcelFileDescriptor(int, int) */

void __thiscall android::Parcel::writeParcelFileDescriptor(Parcel *this,int param_1,int param_2)

{
  int iVar1;

  if (param_1 < 0) {
code_r0x000279ec:
    writeInt32((int)this);
    return;
  }
  iVar1 = writeInt32((int)this);
  if ((iVar1 == 0) && (iVar1 = writeDupFileDescriptor(this,param_1), iVar1 == 0)) {
    if (param_2 < 0) goto code_r0x000279ec;
    iVar1 = writeInt32((int)this);
    if (iVar1 == 0) {
      writeDupFileDescriptor(this,param_2);
      return;
    }
  }
  return;
}
