// 功能：Parcel：写入 DupFileDescriptor。
// 名称：writeDupFileDescriptor
// 地址：0x2b5a4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeDupFileDescriptor(int) */

int __thiscall android::Parcel::writeDupFileDescriptor(Parcel *this,int param_1)

{
  int __fd;
  int *piVar1;
  int iVar2;

  __fd = dup(param_1);
  if (__fd < 0) {
    piVar1 = __errno_location();
    iVar2 = -*piVar1;
  }
  else {
    iVar2 = writeFileDescriptor(this,__fd,true);
    if (iVar2 != 0) {
      close(__fd);
    }
  }
  return iVar2;
}
