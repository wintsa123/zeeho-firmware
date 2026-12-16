// 功能：通过过程链接表转发对 testing::TestInfo::~TestInfo 的调用。
// 名称：~TestInfo
// 地址：0x9a79c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestInfo::~TestInfo(TestInfo *this)

{
  ~TestInfo(this);
  return;
}
