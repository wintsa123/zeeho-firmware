// 功能：Parcel：写入 String16。
// 名称：writeString16
// 地址：0x2b8a0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeString16(char16_t const*, unsigned int) */

int __thiscall android::Parcel::writeString16(Parcel *this,wchar16 *param_1,uint param_2)

{
  int iVar1;
  void *__dest;

  if (param_1 == (wchar16 *)0x0) {
    iVar1 = writeInt32((int)this);
    return iVar1;
  }
  iVar1 = writeInt32((int)this);
  if (iVar1 == 0) {
    __dest = (void *)writeInplace(this,param_2 * 2 + 2);
    if (__dest == (void *)0x0) {
      iVar1 = *(int *)this;
    }
    else {
      memcpy(__dest,param_1,param_2 * 2);
      *(undefined2 *)((int)__dest + param_2 * 2) = 0;
    }
  }
  return iVar1;
}
