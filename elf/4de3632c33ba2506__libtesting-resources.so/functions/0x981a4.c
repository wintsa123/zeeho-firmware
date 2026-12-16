// 功能：通过过程链接表转发对 testing::UnitTest::GetTestSuite 的调用。
// 名称：GetTestSuite
// 地址：0x981a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::UnitTest::GetTestSuite(UnitTest *this,int param_1)

{
  GetTestSuite(this,param_1);
  return;
}
