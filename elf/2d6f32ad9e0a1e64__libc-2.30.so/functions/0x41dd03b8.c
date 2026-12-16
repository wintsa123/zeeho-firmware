// 功能：实现 wcstok：处理相关业务逻辑；调用 coprocessor_movefromRt、wcsspn、wcspbrk，根据条件分支处理，返回处理结果。
// 名称：wcstok
// 地址：0x41dd03b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcstok(wchar_t *__s,wchar_t *__delim,wchar_t **__ptr)

{
  size_t sVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *__wcs;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__s == (wchar_t *)0x0) && (__s = *__ptr, __s == (wchar_t *)0x0)) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
    __wcs = (wchar_t *)0x0;
  }
  else {
    sVar1 = wcsspn(__s,__delim);
    __wcs = __s + sVar1;
    if (__s[sVar1] == L'\0') {
      *__ptr = (wchar_t *)0x0;
      return (wchar_t *)0x0;
    }
    pwVar2 = wcspbrk(__wcs,__delim);
    pwVar3 = pwVar2;
    if (pwVar2 != (wchar_t *)0x0) {
      pwVar3 = pwVar2 + 1;
      *pwVar2 = L'\0';
    }
    *__ptr = pwVar3;
  }
  return __wcs;
}
