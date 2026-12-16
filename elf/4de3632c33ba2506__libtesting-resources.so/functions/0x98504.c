// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<testing::TestProperty>
// 地址：0x98504
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestProperty * std::__addressof<testing::TestProperty>(TestProperty *param_1)

{
  TestProperty *pTVar1;

  pTVar1 = __addressof<testing::TestProperty>(param_1);
  return pTVar1;
}
