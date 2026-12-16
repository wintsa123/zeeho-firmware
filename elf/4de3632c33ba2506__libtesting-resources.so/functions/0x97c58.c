// 功能：通过过程链接表转发对 testing::TestEventListeners::SuppressEventForwarding 的调用。
// 名称：SuppressEventForwarding
// 地址：0x97c58
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestEventListeners::SuppressEventForwarding(TestEventListeners *this)

{
  SuppressEventForwarding(this);
  return;
}
