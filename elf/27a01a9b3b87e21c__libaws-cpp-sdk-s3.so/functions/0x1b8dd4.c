// 功能：通过过程链接表转发对 std::vector::_M_range_initialize 的调用。
// 名称：_M_range_initialize<std::__cxx11::string_const*>
// 地址：0x1b8dd4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
     _M_range_initialize<std::__cxx11::string_const*>(void)

{
  _M_range_initialize<std::__cxx11::string_const*>();
  return;
}
