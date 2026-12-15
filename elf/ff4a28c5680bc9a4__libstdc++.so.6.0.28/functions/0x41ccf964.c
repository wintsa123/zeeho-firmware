// 功能：实现 _S_construct<wchar_t_const*>：处理相关业务逻辑；调用 std::wstring::_S_construct<wchar_t const*>、std::wstring::_S_construct<wchar_t_const*>、__throw_logic_error、_Rep::_S_create、wmemcpy，使用字符串 "basic_string::_S_construct null not valid"，根据条件分支处理。
// 名称：_S_construct<wchar_t_const*>
// 地址：0x41ccf964
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* wchar_t* std::wstring::_S_construct<wchar_t const*>(wchar_t const*, wchar_t const*,
   std::allocator<wchar_t> const&, std::forward_iterator_tag) */

wchar_t * std::wstring::_S_construct<wchar_t_const*>
                    (wchar_t *param_1,wchar_t *param_2,allocator *param_3)

{
  uint __n;
  uint *puVar1;

  if (param_1 == param_2) {
    return (wchar_t *)(_Rep::_S_empty_rep_storage + 0xc);
  }
  if (param_1 == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_S_construct null not valid");
  }
  __n = (int)param_2 - (int)param_1 >> 2;
  puVar1 = (uint *)_Rep::_S_create(__n,0,param_3);
  if (__n == 1) {
    puVar1[3] = *param_1;
  }
  else {
    wmemcpy((wchar_t *)(puVar1 + 3),param_1,__n);
  }
  if (puVar1 == (uint *)_Rep::_S_empty_rep_storage) {
    return (wchar_t *)(_Rep::_S_empty_rep_storage + 0xc);
  }
  *puVar1 = __n;
  puVar1[2] = 0;
  *(undefined4 *)((int)puVar1 + ((int)param_2 - (int)param_1) + 0xc) = 0;
  return (wchar_t *)(puVar1 + 3);
}
