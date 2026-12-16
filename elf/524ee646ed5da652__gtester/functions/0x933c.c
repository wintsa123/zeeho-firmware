// 功能：通过过程链接表转发对 g_test_bug 的调用。
// 名称：g_test_bug
// 地址：0x933c
// 组件：gtester
// 反编译器：Ghidra 12.2

void g_test_bug(void)

{
  g_test_bug();
  return;
}
