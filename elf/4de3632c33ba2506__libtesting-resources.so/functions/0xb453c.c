// 功能：调用 internal::UnitTestImpl::random_seed 并返回其结果。
// 名称：random_seed
// 地址：0xb453c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::random_seed() const */

undefined4 __thiscall testing::UnitTest::random_seed(UnitTest *this)

{
  undefined4 uVar1;

  uVar1 = internal::UnitTestImpl::random_seed(*(UnitTestImpl **)(this + 0x24));
  return uVar1;
}
