// 功能：实现 wcsncasecmp_l：处理相关业务逻辑；调用 towlower_l，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wcsncasecmp_l
// 地址：0x41dd7a28
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int wcsncasecmp_l(wchar_t *__s1,wchar_t *__s2,size_t __n,__locale_t __loc)

{
  wint_t wVar1;
  wint_t wVar2;

  if (__n == 0 || __s1 == __s2) {
    return 0;
  }
  do {
    wVar1 = towlower_l(*__s1,__loc);
    wVar2 = towlower_l(*__s2,__loc);
    if (wVar1 == 0 || wVar1 != wVar2) {
      return wVar1 - wVar2;
    }
    __n = __n - 1;
    __s2 = __s2 + 1;
    __s1 = __s1 + 1;
  } while (__n != 0);
  return 0;
}
