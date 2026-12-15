// 功能：调用 std::__cxx11::string::c_str 并返回其结果。
// 名称：file
// 地址：0xbaeec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::file() const */

undefined4 testing::TestInfo::file(void)

{
  undefined4 uVar1;

  uVar1 = std::__cxx11::string::c_str();
  return uVar1;
}
