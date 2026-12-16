// 功能：调用 FUN_41ddf244 并返回其结果。
// 名称：wcsftime_l
// 地址：0x41de0df0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t wcsftime_l(wchar_t *__s,size_t __maxsize,wchar_t *__format,tm *__tp,__locale_t __loc)

{
  size_t sVar1;

  sVar1 = FUN_41ddf244(__s);
  return sVar1;
}
