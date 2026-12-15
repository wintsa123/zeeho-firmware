// 功能：通过过程链接表转发对 std::advance 的调用。
// 名称：advance<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,int>
// 地址：0x947d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::advance<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,int>
               (__normal_iterator *param_1,int param_2)

{
  advance<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,int>(param_1,param_2);
  return;
}
