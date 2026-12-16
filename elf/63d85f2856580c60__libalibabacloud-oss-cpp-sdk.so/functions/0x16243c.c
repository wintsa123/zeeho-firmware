// 功能：通过过程链接表转发对 std::use_facet 的调用。
// 名称：use_facet<std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
// 地址：0x16243c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_put *
std::use_facet<std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
          (locale *param_1)

{
  time_put *ptVar1;

  ptVar1 = use_facet<std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
                     (param_1);
  return ptVar1;
}
