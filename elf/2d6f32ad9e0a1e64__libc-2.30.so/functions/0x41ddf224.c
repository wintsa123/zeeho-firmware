// 功能：调用 FUN_41dddbac 并返回其结果。
// 名称：strftime_l
// 地址：0x41ddf224
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t strftime_l(char *__s,size_t __maxsize,char *__format,tm *__tp,__locale_t __loc)

{
  size_t sVar1;

  sVar1 = FUN_41dddbac(__s);
  return sVar1;
}
