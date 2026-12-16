// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0xc7fc2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, testing::internal::InternalRunDeathTestFlag*,
   std::default_delete<testing::internal::InternalRunDeathTestFlag> >::_Tuple_impl() */

_Tuple_impl<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
* __thiscall
std::
_Tuple_impl<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
::_Tuple_impl(_Tuple_impl<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
              *this)

{
  _Tuple_impl<1u,std::default_delete<testing::internal::InternalRunDeathTestFlag>>::_Tuple_impl
            ((_Tuple_impl<1u,std::default_delete<testing::internal::InternalRunDeathTestFlag>> *)
             this);
  _Head_base<0u,testing::internal::InternalRunDeathTestFlag*,false>::_Head_base
            ((_Head_base<0u,testing::internal::InternalRunDeathTestFlag*,false> *)this);
  return this;
}
