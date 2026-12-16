// 功能：实现 wcscspn：处理相关业务逻辑；调用 wcschr，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wcscspn
// 地址：0x41dd01a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t wcscspn(wchar_t *__wcs,wchar_t *__reject)

{
  wchar_t *pwVar1;
  wchar_t __wc;
  size_t sVar2;

  __wc = *__wcs;
  if (__wc == L'\0') {
    sVar2 = 0;
  }
  else {
    sVar2 = 0;
    do {
      pwVar1 = wcschr(__reject,__wc);
      if (pwVar1 != (wchar_t *)0x0) {
        return sVar2;
      }
      __wcs = __wcs + 1;
      __wc = *__wcs;
      sVar2 = sVar2 + 1;
    } while (__wc != L'\0');
  }
  return sVar2;
}
