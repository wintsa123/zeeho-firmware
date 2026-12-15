// 功能：通过过程链接表转发对 std::vector::_S_use_relocate 的调用。
// 名称：_S_use_relocate
// 地址：0x9ce90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::
     vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
     ::_S_use_relocate(void)

{
  _S_use_relocate();
  return;
}
