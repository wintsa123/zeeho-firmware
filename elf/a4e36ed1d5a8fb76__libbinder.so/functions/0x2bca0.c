// 功能：Parcel：读取 Blob。
// 名称：readBlob
// 地址：0x2bca0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readBlob(unsigned int, android::Parcel::ReadableBlob*) const */

int __thiscall android::Parcel::readBlob(Parcel *this,uint param_1,ReadableBlob *param_2)

{
  int iVar1;
  void *pvVar2;
  bool bVar3;
  int local_1c;

  iVar1 = readInt32((int *)this);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_1c == 0) {
    pvVar2 = (void *)readInplace(this,param_1);
    if (pvVar2 != (void *)0x0) {
      bVar3 = false;
LAB_0002bcd2:
      Blob::init((Blob *)param_2,bVar3,pvVar2,param_1);
      return 0;
    }
  }
  else {
    iVar1 = readFileDescriptor(this);
    if (iVar1 != -0x7fffffff) {
      pvVar2 = mmap64((void *)0x0,param_1,1,1,iVar1,0);
      if (pvVar2 == (void *)0xffffffff) {
        return -0xc;
      }
      bVar3 = true;
      goto LAB_0002bcd2;
    }
  }
  return -0x16;
}
