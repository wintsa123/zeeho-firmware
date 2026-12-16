// 功能：构造 tuple 对象。
// 名称：tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>,true>
// 地址：0xccbb8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::tuple<testing::internal::DeathTestFactory*,
   std::default_delete<testing::internal::DeathTestFactory>
   >::tuple<testing::internal::DeathTestFactory*,
   std::default_delete<testing::internal::DeathTestFactory>, true>() */

tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
* __thiscall
std::
tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
::
tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>,true>
          (tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
           *this)

{
  _Tuple_impl<0u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
  ::_Tuple_impl((_Tuple_impl<0u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
                 *)this);
  return this;
}
