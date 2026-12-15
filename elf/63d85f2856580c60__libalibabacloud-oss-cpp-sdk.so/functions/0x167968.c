// 功能：通过过程链接表转发对 std::__shared_ptr::__shared_ptr 的调用。
// 名称：__shared_ptr<std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
// 地址：0x167968
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<std::fstream,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>(void)

{
  __shared_ptr<std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>();
  return;
}
