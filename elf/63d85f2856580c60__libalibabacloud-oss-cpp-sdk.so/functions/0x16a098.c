// 功能：通过过程链接表转发对 std::__uninitialized_default_n 的调用。
// 名称：__uninitialized_default_n<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,unsigned_int>
// 地址：0x16a098
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pair * std::
       __uninitialized_default_n<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,unsigned_int>
                 (pair *param_1,uint param_2)

{
  pair *ppVar1;

  ppVar1 = __uninitialized_default_n<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,unsigned_int>
                     (param_1,param_2);
  return ppVar1;
}
