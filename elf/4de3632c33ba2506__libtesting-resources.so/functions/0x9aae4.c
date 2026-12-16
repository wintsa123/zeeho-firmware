// 功能：通过过程链接表转发对 testing::TestInfo::name 的调用。
// 名称：name
// 地址：0x9aae4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::TestInfo::name(void)

{
  name();
  return;
}
