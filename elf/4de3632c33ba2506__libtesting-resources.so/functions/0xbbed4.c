// 功能：读取并返回 this 偏移 0x134 处的字段。
// 名称：random_seed
// 地址：0xbbed4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::random_seed() const */

undefined4 __thiscall testing::internal::UnitTestImpl::random_seed(UnitTestImpl *this)

{
  return *(undefined4 *)(this + 0x134);
}
