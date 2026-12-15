// 功能：通过过程链接表转发对 testing::internal::DeathTestImpl::set_spawned 的调用。
// 名称：set_spawned
// 地址：0x9b888
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::DeathTestImpl::set_spawned(DeathTestImpl *this,bool param_1)

{
  set_spawned(this,param_1);
  return;
}
