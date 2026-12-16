// 功能：调用 internal::FilePath::c_str 并返回其结果。
// 名称：original_working_dir
// 地址：0xb4470
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::original_working_dir() const */

undefined4 testing::UnitTest::original_working_dir(void)

{
  undefined4 uVar1;

  uVar1 = internal::FilePath::c_str();
  return uVar1;
}
