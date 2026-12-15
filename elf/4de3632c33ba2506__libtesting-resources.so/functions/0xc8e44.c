// 功能：构造 tuple 对象。
// 名称：tuple<testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>,true>
// 地址：0xc8e44
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::tuple<testing::internal::StreamingListener::AbstractSocketWriter*,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>
   >::tuple<testing::internal::StreamingListener::AbstractSocketWriter*,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>, true>() */

tuple<testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
* __thiscall
std::
tuple<testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
::
tuple<testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>,true>
          (tuple<testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
           *this)

{
  _Tuple_impl<0u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
  ::_Tuple_impl((_Tuple_impl<0u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                 *)this);
  return this;
}
