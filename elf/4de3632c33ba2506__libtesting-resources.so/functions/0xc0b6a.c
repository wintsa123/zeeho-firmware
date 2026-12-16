// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xc0b6a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::vector(unsigned int,
   std::allocator<testing::internal::edit_distance::EditType> const&) */

vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
* __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::vector(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
         *this,uint param_1,allocator *param_2)

{
  uint uVar1;

  uVar1 = _S_check_init_len(param_1,param_2);
  _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  ::_Vector_base((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                  *)this,uVar1,param_2);
  _M_default_initialize(this,param_1);
  return this;
}
