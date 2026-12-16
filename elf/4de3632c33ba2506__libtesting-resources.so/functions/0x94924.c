// 功能：通过过程链接表转发对 std::vector::begin 的调用。
// 名称：begin
// 地址：0x94924
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::begin(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
        *this)

{
  begin(this);
  return;
}
