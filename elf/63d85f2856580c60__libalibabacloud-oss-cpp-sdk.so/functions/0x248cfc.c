// 功能：string：构造内部数据。
// 名称：_M_construct<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
// 地址：0x248cfc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct<__gnu_cxx::__normal_iterator<char*, std::__cxx11::string
   > >(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >, std::forward_iterator_tag) */

void std::__cxx11::string::_M_construct<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
               (uint *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  uint *local_14;
  uint local_c;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  bVar1 = __gnu_cxx::__is_null_pointer<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
                    (param_2);
  if ((bVar1) &&
     (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_18,(__normal_iterator *)&local_1c),
     bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_c = distance<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>(local_18,local_1c);
  if (0xf < local_c) {
    std::__cxx11::string::_M_create(local_14,(uint)&local_c);
    std::__cxx11::string::_M_data((char *)local_14);
    std::__cxx11::string::_M_capacity((uint)local_14);
  }
  uVar2 = std::__cxx11::string::_M_data();
  std::__cxx11::string::_S_copy_chars(uVar2,local_18,local_1c);
  std::__cxx11::string::_M_set_length((uint)local_14);
  return;
}
