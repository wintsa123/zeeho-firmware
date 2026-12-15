// 功能：通过过程链接表转发对 testing::TestResult::HasNonfatalFailure 的调用。
// 名称：HasNonfatalFailure
// 地址：0x9b2c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestResult::HasNonfatalFailure(TestResult *this)

{
  HasNonfatalFailure(this);
  return;
}
