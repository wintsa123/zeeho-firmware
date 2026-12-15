// 功能：通过过程链接表转发对 testing::TestSuite::GetTestInfo 的调用。
// 名称：GetTestInfo
// 地址：0x9cdf4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestSuite::GetTestInfo(TestSuite *this,int param_1)

{
  GetTestInfo(this,param_1);
  return;
}
