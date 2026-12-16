// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0xcf7ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, testing::internal::DeathTestFactory*,
   std::default_delete<testing::internal::DeathTestFactory> >::_Tuple_impl() */

_Tuple_impl<0u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
* __thiscall
std::
_Tuple_impl<0u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
::_Tuple_impl(_Tuple_impl<0u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
              *this)

{
  _Tuple_impl<1u,std::default_delete<testing::internal::DeathTestFactory>>::_Tuple_impl
            ((_Tuple_impl<1u,std::default_delete<testing::internal::DeathTestFactory>> *)this);
  _Head_base<0u,testing::internal::DeathTestFactory*,false>::_Head_base
            ((_Head_base<0u,testing::internal::DeathTestFactory*,false> *)this);
  return this;
}
