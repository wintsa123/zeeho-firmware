// 功能：通过过程链接表转发对 testing::internal::DeathTestImpl::outcome 的调用。
// 名称：outcome
// 地址：0x96e48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::DeathTestImpl::outcome(DeathTestImpl *this)

{
  outcome(this);
  return;
}
