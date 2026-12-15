// 功能：调用 std::__cxx11::string::c_str 并返回其结果。
// 名称：summary
// 地址：0xba960
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResult::summary() const */

undefined4 testing::TestPartResult::summary(void)

{
  undefined4 uVar1;

  uVar1 = std::__cxx11::string::c_str();
  return uVar1;
}
