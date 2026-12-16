// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<testing::TestProperty*,testing::TestProperty>
// 地址：0x9529c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<testing::TestProperty*,testing::TestProperty>
               (TestProperty *param_1,TestProperty *param_2,allocator *param_3)

{
  _Destroy<testing::TestProperty*,testing::TestProperty>(param_1,param_2,param_3);
  return;
}
