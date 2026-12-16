// 功能：通过过程链接表转发对 testing::TestInfo::result 的调用。
// 名称：result
// 地址：0x9a7cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestInfo::result(TestInfo *this)

{
  result(this);
  return;
}
