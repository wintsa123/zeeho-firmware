// 功能：String8：查找 extension。
// 名称：find_extension
// 地址：0x1c8cc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001c8e8) */
/* android::String8::find_extension() const */

char * __thiscall android::String8::find_extension(String8 *this)

{
  char *pcVar1;
  char *__s;

  __s = *(char **)this;
  pcVar1 = strrchr(__s,0x2f);
  if (pcVar1 != (char *)0x0) {
    __s = pcVar1 + 1;
  }
  pcVar1 = strrchr(__s,0x2e);
  return pcVar1;
}
