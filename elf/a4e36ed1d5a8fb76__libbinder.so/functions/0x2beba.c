// 功能：Parcel：读取 ParcelFileDescriptor。
// 名称：readParcelFileDescriptor
// 地址：0x2beba
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readParcelFileDescriptor(int&) const */

int __thiscall android::Parcel::readParcelFileDescriptor(Parcel *this,int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = -1;
  *param_1 = -1;
  iVar1 = readInt32();
  if (((iVar1 != 0) && (iVar2 = readFileDescriptor(this), -1 < iVar2)) &&
     (iVar1 = readInt32(), iVar1 != 0)) {
    iVar1 = readFileDescriptor(this);
    *param_1 = iVar1;
  }
  return iVar2;
}
