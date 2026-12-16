// 功能：调用 FUN_41d9a950 并返回其结果。
// 名称：strtoll_l
// 地址：0x41d9ae70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

longlong strtoll_l(char *__nptr,char **__endptr,int __base,__locale_t __loc)

{
  longlong lVar1;

  lVar1 = FUN_41d9a950(__nptr,__endptr,__base,0,__loc);
  return lVar1;
}
