// 功能：通过过程链接表转发对 testing::Test::IsSkipped 的调用。
// 名称：IsSkipped
// 地址：0x978b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::Test::IsSkipped(void)

{
  IsSkipped();
  return;
}
