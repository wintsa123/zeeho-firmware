// 功能：通过过程链接表转发对 std::__iterator_category 的调用。
// 名称：__iterator_category<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
// 地址：0x1688e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __iterator_category<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
               (__normal_iterator *param_1)

{
  __iterator_category<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
            (param_1);
  return;
}
