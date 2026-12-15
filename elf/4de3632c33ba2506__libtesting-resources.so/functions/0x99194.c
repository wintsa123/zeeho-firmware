// 功能：通过过程链接表转发对 testing::TestPartResult::fatally_failed 的调用。
// 名称：fatally_failed
// 地址：0x99194
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestPartResult::fatally_failed(TestPartResult *this)

{
  fatally_failed(this);
  return;
}
