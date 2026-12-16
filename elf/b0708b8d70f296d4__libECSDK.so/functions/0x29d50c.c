// 功能：实现 _S_construct<__gnu_cxx::__normal_iterator<wchar_t*,std::wstring>>：处理相关业务逻辑；调用 std::wstring::_S_construct<__gnu_cxx::__normal_iterator<wchar_t*, std::wstring > >、std::wstring::_S_construct<__gnu_cxx::__normal_iterator<wchar_t*,std::wstring>>、_Rep::_S_crea…
// 名称：_S_construct<__gnu_cxx::__normal_iterator<wchar_t*,std::wstring>>
// 地址：0x29d50c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* wchar_t* std::wstring::_S_construct<__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >
   >(__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >, __gnu_cxx::__normal_iterator<wchar_t*,
   std::wstring >, std::allocator<wchar_t> const&, std::forward_iterator_tag) */

wchar_t * std::wstring::_S_construct<__gnu_cxx::__normal_iterator<wchar_t*,std::wstring>>
                    (wchar_t *param_1,wchar_t *param_2,allocator *param_3)

{
  uint __n;
  uint *puVar1;

  if (param_2 == param_1) {
    return (wchar_t *)(_Rep::_S_empty_rep_storage + 0xc);
  }
  __n = (int)param_2 - (int)param_1 >> 2;
  puVar1 = (uint *)_Rep::_S_create(__n,0,param_3);
  if (__n == 1) {
    puVar1[3] = *param_1;
  }
  else if (__n != 0) {
    wmemcpy((wchar_t *)(puVar1 + 3),param_1,__n);
  }
  if (puVar1 != (uint *)_Rep::_S_empty_rep_storage) {
    *puVar1 = __n;
    puVar1[2] = 0;
    *(undefined4 *)((int)puVar1 + ((int)param_2 - (int)param_1) + 0xc) = 0;
  }
  return (wchar_t *)(puVar1 + 3);
}
