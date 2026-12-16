// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41d3ad94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring(std::__cxx11::wstring::__sv_wrapper, std::allocator<wchar_t>
   const&) */

wstring * __thiscall std::__cxx11::wstring::wstring(wstring *this,int param_2,wchar_t *param_3)

{
  uint __n;
  wstring *__s1;
  uint local_1c [2];

  __s1 = this + 8;
  *(wstring **)this = __s1;
  param_2 = param_2 * 4;
  if (param_3 == (wchar_t *)0x0 && param_2 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = param_2 >> 2;
  local_1c[0] = __n;
  if (__n < 4) {
    if (__n == 1) {
      *(wchar_t *)(this + 8) = *param_3;
      goto LAB_41d3adc8;
    }
    if (__n == 0) goto LAB_41d3adc8;
  }
  else {
    __s1 = (wstring *)_M_create(this,local_1c,0);
    *(uint *)(this + 8) = local_1c[0];
    *(wstring **)this = __s1;
  }
  wmemcpy((wchar_t *)__s1,param_3,__n);
  __s1 = *(wstring **)this;
  param_2 = local_1c[0] << 2;
LAB_41d3adc8:
  *(uint *)(this + 4) = local_1c[0];
  *(undefined4 *)(__s1 + param_2) = 0;
  return this;
}
