// 功能：调用 FUN_41dd15cc 并返回其结果。
// 名称：wcstoul_l
// 地址：0x41dd18a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ulong wcstoul_l(wchar_t *__nptr,wchar_t **__endptr,int __base,__locale_t __loc)

{
  ulong uVar1;

  uVar1 = FUN_41dd15cc(__nptr,__endptr,__base,0,__loc);
  return uVar1;
}
