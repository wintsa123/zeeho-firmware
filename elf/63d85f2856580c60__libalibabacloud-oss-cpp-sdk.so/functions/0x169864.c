// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::_List_node<std::__cxx11::string>>
// 地址：0x169864
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator<std::__cxx11::string>::allocator<std::_List_node<std::__cxx11::string>>
               (allocator *param_1)

{
  allocator<std::_List_node<std::__cxx11::string>>(param_1);
  return;
}
