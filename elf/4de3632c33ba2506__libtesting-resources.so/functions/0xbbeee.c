// 功能：返回表达式 this + 0x138 的值。
// 名称：random
// 地址：0xbbeee
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::random() */

UnitTestImpl * __thiscall testing::internal::UnitTestImpl::random(UnitTestImpl *this)

{
  return this + 0x138;
}
