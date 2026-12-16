// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
// 地址：0x16966c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::fstream>>::
     construct<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
               (allocator *param_1,fstream *param_2,string *param_3,_Ios_Openmode *param_4)

{
  construct<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
            (param_1,param_2,param_3,param_4);
  return;
}
