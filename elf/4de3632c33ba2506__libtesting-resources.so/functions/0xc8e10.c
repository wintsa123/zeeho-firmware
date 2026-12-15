// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
// 地址：0xc8e10
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<testing::internal::InternalRunDeathTestFlag*,
   std::default_delete<testing::internal::InternalRunDeathTestFlag> > >::type const& std::get<0u,
   testing::internal::InternalRunDeathTestFlag*,
   std::default_delete<testing::internal::InternalRunDeathTestFlag>
   >(std::tuple<testing::internal::InternalRunDeathTestFlag*,
   std::default_delete<testing::internal::InternalRunDeathTestFlag> > const&) */

type * std::
       get<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
