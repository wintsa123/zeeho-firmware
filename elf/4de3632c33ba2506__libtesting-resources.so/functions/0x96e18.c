// 功能：通过过程链接表转发对 testing::Test::HasFatalFailure 的调用。
// 名称：HasFatalFailure
// 地址：0x96e18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::Test::HasFatalFailure(void)

{
  HasFatalFailure();
  return;
}
