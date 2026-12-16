// 功能：构造 tuple 对象。
// 名称：tuple<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>,true>
// 地址：0xcf728
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::tuple<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   >::tuple<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>,
   true>() */

tuple<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
* __thiscall
std::
tuple<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
::
tuple<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>,true>
          (tuple<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
           *this)

{
  _Tuple_impl<0u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
  ::_Tuple_impl((_Tuple_impl<0u,testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
                 *)this);
  return this;
}
