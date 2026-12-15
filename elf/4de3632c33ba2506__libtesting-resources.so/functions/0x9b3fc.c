// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator
// 地址：0x9b3fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
     ::allocator(allocator *param_1)

{
  allocator(param_1);
  return;
}
