// 功能：实现 _S_construct<__gnu_cxx::__normal_iterator<char*,std::string>>：处理相关业务逻辑；调用 std::string::_S_construct<__gnu_cxx::__normal_iterator<char*, std::string > >、std::string::_S_construct<__gnu_cxx::__normal_iterator<char*,std::string>>、_Rep::_S_create、memcpy，根据条件…
// 名称：_S_construct<__gnu_cxx::__normal_iterator<char*,std::string>>
// 地址：0x41ccd504
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* char* std::string::_S_construct<__gnu_cxx::__normal_iterator<char*, std::string >
   >(__gnu_cxx::__normal_iterator<char*, std::string >, __gnu_cxx::__normal_iterator<char*,
   std::string >, std::allocator<char> const&, std::forward_iterator_tag) */

char * std::string::_S_construct<__gnu_cxx::__normal_iterator<char*,std::string>>
                 (undefined1 *param_1,undefined1 *param_2,allocator *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint __n;

  if (param_2 == param_1) {
    return _Rep::_S_empty_rep_storage + 0xc;
  }
  __n = (int)param_2 - (int)param_1;
  puVar1 = (uint *)_Rep::_S_create(__n,0,param_3);
  puVar2 = puVar1 + 3;
  if (__n == 1) {
    *(undefined1 *)(puVar1 + 3) = *param_1;
  }
  else {
    puVar2 = memcpy(puVar1 + 3,param_1,__n);
  }
  if (puVar1 != (uint *)_Rep::_S_empty_rep_storage) {
    *puVar1 = __n;
    puVar1[2] = 0;
    *(undefined1 *)((int)puVar1 + __n + 0xc) = 0;
  }
  return (char *)puVar2;
}
