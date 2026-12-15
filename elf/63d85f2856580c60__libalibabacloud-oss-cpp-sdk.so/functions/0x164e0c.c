// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
// 地址：0x164e0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator<std::__detail::_Hash_node_base*>::
     allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
               (allocator *param_1)

{
  allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>(param_1);
  return;
}
