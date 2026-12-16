// 功能：判断测试套件是否通过（未失败）。
// 名称：Passed
// 地址：0xbb04e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::Passed() const */

byte __thiscall testing::TestSuite::Passed(TestSuite *this)

{
  byte bVar1;

  bVar1 = Failed(this);
  return bVar1 ^ 1;
}
