// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
// 地址：0x9514c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TypeParameterizedTestSuiteInfo *
std::forward<testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
          (type *param_1)

{
  TypeParameterizedTestSuiteInfo *pTVar1;

  pTVar1 = forward<testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
                     (param_1);
  return pTVar1;
}
