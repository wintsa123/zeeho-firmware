// 功能：通过过程链接表转发对 std::__iterator_category 的调用。
// 名称：__iterator_category<std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>>
// 地址：0x164764
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __iterator_category<std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>>
               (reverse_iterator *param_1)

{
  __iterator_category<std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>>
            (param_1);
  return;
}
