// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*&>
// 地址：0xcca6a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*&>::type&&
   std::move<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*&>(testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*&)
    */

type * std::
       move<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*&>
                 (ValueHolderFactory **param_1)

{
  return (type *)param_1;
}
