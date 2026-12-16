// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0xcfc62
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter> >::_Tuple_impl()
    */

_Tuple_impl<1u,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>> *
__thiscall
std::_Tuple_impl<1u,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
::_Tuple_impl(_Tuple_impl<1u,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
              *this)

{
  _Head_base<1u,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>,true>
  ::_Head_base((_Head_base<1u,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>,true>
                *)this);
  return this;
}
