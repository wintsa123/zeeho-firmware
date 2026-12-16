// 功能：实现 wcspbrk：处理相关业务逻辑；调用 wcschr，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wcspbrk
// 地址：0x41dd0348
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcspbrk(wchar_t *__wcs,wchar_t *__accept)

{
  wchar_t *pwVar1;
  wchar_t __wc;

  __wc = *__wcs;
  if (__wc == L'\0') {
    return (wchar_t *)0x0;
  }
  do {
    pwVar1 = wcschr(__accept,__wc);
    if (pwVar1 != (wchar_t *)0x0) {
      return __wcs;
    }
    __wcs = __wcs + 1;
    __wc = *__wcs;
  } while (__wc != L'\0');
  return (wchar_t *)0x0;
}
