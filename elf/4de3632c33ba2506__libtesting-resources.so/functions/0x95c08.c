// 功能：通过过程链接表转发对 testing::TestSuite::GetMutableTestInfo 的调用。
// 名称：GetMutableTestInfo
// 地址：0x95c08
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestSuite::GetMutableTestInfo(TestSuite *this,int param_1)

{
  GetMutableTestInfo(this,param_1);
  return;
}
