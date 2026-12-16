// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
// 地址：0xcd5fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<testing::internal::StreamingListener::AbstractSocketWriter*,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter> > >::type&
   std::get<1u, testing::internal::StreamingListener::AbstractSocketWriter*,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>
   >(std::tuple<testing::internal::StreamingListener::AbstractSocketWriter*,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter> >&) */

type * std::
       get<1u,testing::internal::StreamingListener::AbstractSocketWriter*,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                 (tuple *param_1)

{
  default_delete *pdVar1;

  pdVar1 = __get_helper<1u,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                     ((_Tuple_impl *)param_1);
  return (type *)pdVar1;
}
