// 功能：通过过程链接表转发对 std::vector::vector 的调用。
// 名称：vector
// 地址：0x98714
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::vector(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
         *this,uint param_1,allocator *param_2)

{
  vector(this,param_1,param_2);
  return;
}
