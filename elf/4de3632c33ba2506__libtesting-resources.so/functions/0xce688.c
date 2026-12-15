// 功能：vector：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0xce688
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::max_size() const */

undefined4 __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::max_size(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
           *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                       *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}
