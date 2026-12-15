// 功能：通过过程链接表转发对 testing::Test::HasSameFixtureClass 的调用。
// 名称：HasSameFixtureClass
// 地址：0x98558
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::Test::HasSameFixtureClass(void)

{
  HasSameFixtureClass();
  return;
}
