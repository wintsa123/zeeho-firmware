// 功能：wstring：构造内部数据。
// 名称：_M_construct<wchar_t_const*>
// 地址：0x41d19f3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::__cxx11::wstring::_M_construct<wchar_t const*>(wchar_t const*, wchar_t const*,
   std::forward_iterator_tag) */

void std::__cxx11::wstring::_M_construct<wchar_t_const*>
               (wstring *param_1,wchar_t *param_2,int param_3)

{
  wchar_t *__s1;
  uint __n;
  uint local_14;

  if (param_3 != 0 && param_2 == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = param_3 - (int)param_2 >> 2;
  local_14 = __n;
  if (__n < 4) {
    __s1 = *(wchar_t **)param_1;
    if (__n == 1) {
      *__s1 = *param_2;
      goto LAB_41d19f68;
    }
    if (__n == 0) goto LAB_41d19f68;
  }
  else {
    __s1 = (wchar_t *)_M_create(param_1,&local_14,0);
    *(uint *)(param_1 + 8) = local_14;
    *(wchar_t **)param_1 = __s1;
  }
  wmemcpy(__s1,param_2,__n);
  __s1 = *(wchar_t **)param_1;
LAB_41d19f68:
  *(uint *)(param_1 + 4) = local_14;
  __s1[local_14] = L'\0';
  return;
}
