// 功能：调用 std::__cxx11::string::empty 并返回其结果。
// 名称：IsEmpty
// 地址：0xba226
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::IsEmpty() const */

undefined4 testing::internal::FilePath::IsEmpty(void)

{
  undefined4 uVar1;

  uVar1 = std::__cxx11::string::empty();
  return uVar1;
}
