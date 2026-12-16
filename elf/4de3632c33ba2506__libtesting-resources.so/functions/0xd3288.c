// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
// 地址：0xd3288
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u,
   std::tuple<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   > >::type const& std::get<0u,
   testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   >(std::tuple<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   > const&) */

type * std::
       get<0u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
