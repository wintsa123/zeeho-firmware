// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x9ce84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
::~allocator(allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
             *this)

{
  ~allocator(this);
  return;
}
