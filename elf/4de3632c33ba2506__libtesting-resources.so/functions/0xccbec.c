// 功能：从 unique_ptr<testing::internal::DeathTestFactory> 的内部元组取出第二项删除器并返回其引用。
// 名称：_M_deleter
// 地址：0xccbec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<testing::internal::DeathTestFactory,
   std::default_delete<testing::internal::DeathTestFactory> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
::_M_deleter(__uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
                     ((tuple *)this);
  return ptVar1;
}
