// 功能：通过过程链接表转发对 std::_Construct 的调用。
// 名称：_Construct<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
// 地址：0x160c54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Construct<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
               (pair *param_1)

{
  _Construct<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>(param_1)
  ;
  return;
}
