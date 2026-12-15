// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
// 地址：0xcd614
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<testing::internal::StreamingListener::AbstractSocketWriter*,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter> > >::type const&
   std::get<0u, testing::internal::StreamingListener::AbstractSocketWriter*,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>
   >(std::tuple<testing::internal::StreamingListener::AbstractSocketWriter*,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter> > const&) */

type * std::
       get<0u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
