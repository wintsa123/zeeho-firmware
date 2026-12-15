// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*&>
// 地址：0x94abc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*&>
                 (ValueHolderFactory **param_1)

{
  type *ptVar1;

  ptVar1 = move<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*&>
                     (param_1);
  return ptVar1;
}
