// 功能：vector<EditType>::_M_default_initialize：对已分配内存调用 __uninitialized_default_n_a 默认构造 n 个 EditType 并设置 finish。
// 名称：_M_default_initialize
// 地址：0xc5a2c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::_M_default_initialize(unsigned int)
    */

void __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::_M_default_initialize
          (vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
           *this,uint param_1)

{
  allocator *paVar1;
  EditType *pEVar2;

  pEVar2 = *(EditType **)this;
  paVar1 = (allocator *)
           _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                       *)this);
  pEVar2 = __uninitialized_default_n_a<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
                     (pEVar2,param_1,paVar1);
  *(EditType **)(this + 4) = pEVar2;
  return;
}
