// 功能：通过过程链接表转发对 testing::TestProperty::key 的调用。
// 名称：key
// 地址：0x99bfc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::TestProperty::key(void)

{
  key();
  return;
}
