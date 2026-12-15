// 功能：Parcel：读取 CString。
// 名称：readCString
// 地址：0x2a738
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readCString() const */

void * __thiscall android::Parcel::readCString(Parcel *this)

{
  void *pvVar1;
  void *pvVar2;
  void *__s;
  int iVar3;

  iVar3 = *(int *)(this + 0x10);
  if (*(int *)(this + 8) - iVar3 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    __s = (void *)(*(int *)(this + 4) + iVar3);
    pvVar1 = memchr(__s,0,*(int *)(this + 8) - iVar3);
    pvVar2 = (void *)0x0;
    if (pvVar1 != (void *)0x0) {
      *(uint *)(this + 0x10) = ((int)pvVar1 + (4 - (int)__s) & 0xfffffffcU) + iVar3;
      pvVar2 = __s;
    }
  }
  return pvVar2;
}
