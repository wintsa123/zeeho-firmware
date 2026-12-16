// 功能：__uniq_ptr_impl::_M_deleter：调用 std::get<1> 从 tuple 中取出 unique_ptr 的 deleter 返回。
// 名称：_M_deleter
// 地址：0xc8df6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,
   std::default_delete<testing::internal::InternalRunDeathTestFlag> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
::_M_deleter(__uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                     ((tuple *)this);
  return ptVar1;
}
