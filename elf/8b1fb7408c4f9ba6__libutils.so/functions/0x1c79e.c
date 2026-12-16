// 功能：String8：设置 PathName。
// 名称：setPathName
// 地址：0x1c79e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::setPathName(char const*) */

void __thiscall android::String8::setPathName(String8 *this,char *param_1)

{
  void *__dest;
  size_t __n;

  __n = strlen(param_1);
  __dest = (void *)lockBuffer(this,__n);
  memcpy(__dest,param_1,__n);
  if ((__n != 0) && (*(char *)((int)__dest + (__n - 1)) == '/')) {
    __n = __n - 1;
  }
  *(undefined1 *)((int)__dest + __n) = 0;
  unlockBuffer(this,__n);
  return;
}
