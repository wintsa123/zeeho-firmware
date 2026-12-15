// 功能：通过过程链接表转发对 testing::TestProperty::value 的调用。
// 名称：value
// 地址：0x98bf4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::TestProperty::value(void)

{
  value();
  return;
}
