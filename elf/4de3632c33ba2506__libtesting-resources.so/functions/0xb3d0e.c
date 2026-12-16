// 功能：调用 internal::TestEventRepeater::forwarding_enabled 并返回其结果。
// 名称：EventForwardingEnabled
// 地址：0xb3d0e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestEventListeners::EventForwardingEnabled() const */

undefined4 __thiscall testing::TestEventListeners::EventForwardingEnabled(TestEventListeners *this)

{
  undefined4 uVar1;

  uVar1 = internal::TestEventRepeater::forwarding_enabled(*(TestEventRepeater **)this);
  return uVar1;
}
