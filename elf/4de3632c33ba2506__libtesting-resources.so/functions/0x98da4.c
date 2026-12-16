// 功能：通过过程链接表转发对 testing::internal::DeathTestImpl::status 的调用。
// 名称：status
// 地址：0x98da4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::DeathTestImpl::status(DeathTestImpl *this)

{
  status(this);
  return;
}
