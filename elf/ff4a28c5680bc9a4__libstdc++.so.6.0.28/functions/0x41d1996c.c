// 功能：wstring：查找 first_of。
// 名称：find_first_of
// 地址：0x41d1996c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::find_first_of(wchar_t const*, unsigned int) const */

uint __thiscall std::__cxx11::wstring::find_first_of(wstring *this,wchar_t *param_1,uint param_2)

{
  wchar_t *pwVar1;
  size_t __n;
  uint uVar2;

  __n = wcslen(param_1);
  if (__n == 0) {
    return 0xffffffff;
  }
  uVar2 = *(uint *)(this + 4);
  while( true ) {
    if (uVar2 <= param_2) {
      return 0xffffffff;
    }
    pwVar1 = wmemchr(param_1,*(wchar_t *)(*(int *)this + param_2 * 4),__n);
    if (pwVar1 != (wchar_t *)0x0) break;
    param_2 = param_2 + 1;
  }
  return param_2;
}
