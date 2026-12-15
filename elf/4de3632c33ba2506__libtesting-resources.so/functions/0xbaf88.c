// 功能：返回表达式 this + 0x60 的值。
// 名称：result
// 地址：0xbaf88
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::result() const */

TestInfo * __thiscall testing::TestInfo::result(TestInfo *this)

{
  return this + 0x60;
}
