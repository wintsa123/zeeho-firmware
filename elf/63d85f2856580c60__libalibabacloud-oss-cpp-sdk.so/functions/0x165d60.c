// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::pair<long_const,long>>
// 地址：0x165d60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<long_const,long>>>>::
     destroy<std::pair<long_const,long>>(allocator *param_1,pair *param_2)

{
  destroy<std::pair<long_const,long>>(param_1,param_2);
  return;
}
