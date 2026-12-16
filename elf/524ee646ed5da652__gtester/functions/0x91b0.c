// 功能：通过过程链接表转发对 g_test_bug_base 的调用。
// 名称：g_test_bug_base
// 地址：0x91b0
// 组件：gtester
// 反编译器：Ghidra 12.2

void g_test_bug_base(void)

{
  g_test_bug_base();
  return;
}
