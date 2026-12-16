// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<unsigned_long_long>
// 地址：0x164e60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::_Rb_tree_node<unsigned_long_long>>>::
     destroy<unsigned_long_long>(allocator *param_1,ulonglong *param_2)

{
  destroy<unsigned_long_long>(param_1,param_2);
  return;
}
