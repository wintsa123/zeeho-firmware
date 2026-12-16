// 功能：调用 std::__cxx11::string::c_str 并返回其结果。
// 名称：test_suite_name
// 地址：0xbae32
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::test_suite_name() const */

undefined4 testing::TestInfo::test_suite_name(void)

{
  undefined4 uVar1;

  uVar1 = std::__cxx11::string::c_str();
  return uVar1;
}
