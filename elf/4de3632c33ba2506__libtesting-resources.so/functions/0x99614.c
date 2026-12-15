// 功能：通过过程链接表转发对 testing::UnitTest::original_working_dir 的调用。
// 名称：original_working_dir
// 地址：0x99614
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::UnitTest::original_working_dir(void)

{
  original_working_dir();
  return;
}
