// 功能：构造 tuple 对象。
// 名称：tuple<testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>,true>
// 地址：0xc2d1c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::tuple<testing::internal::InternalRunDeathTestFlag*,
   std::default_delete<testing::internal::InternalRunDeathTestFlag>
   >::tuple<testing::internal::InternalRunDeathTestFlag*,
   std::default_delete<testing::internal::InternalRunDeathTestFlag>, true>() */

tuple<testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
* __thiscall
std::
tuple<testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
::
tuple<testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>,true>
          (tuple<testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
           *this)

{
  _Tuple_impl<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
  ::_Tuple_impl((_Tuple_impl<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                 *)this);
  return this;
}
