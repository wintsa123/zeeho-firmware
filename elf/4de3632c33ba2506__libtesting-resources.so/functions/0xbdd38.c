// 功能：返回表达式 this[4] 的值。
// 名称：forwarding_enabled
// 地址：0xbdd38
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestEventRepeater::forwarding_enabled() const */

TestEventRepeater __thiscall
testing::internal::TestEventRepeater::forwarding_enabled(TestEventRepeater *this)

{
  return this[4];
}
