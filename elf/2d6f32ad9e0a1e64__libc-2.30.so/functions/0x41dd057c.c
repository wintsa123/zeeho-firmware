// 功能：移动可重叠的内存区间 并返回调用结果。
// 名称：wmemmove
// 地址：0x41dd057c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wmemmove(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  wchar_t *pwVar1;

  pwVar1 = memmove(__s1,__s2,__n << 2);
  return pwVar1;
}
