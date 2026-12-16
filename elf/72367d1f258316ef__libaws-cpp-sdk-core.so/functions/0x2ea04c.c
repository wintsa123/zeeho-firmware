// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
// 地址：0x2ea04c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator<std::__detail::_Hash_node_base*>::
     allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
               (allocator *param_1)

{
  allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
            (param_1);
  return;
}
