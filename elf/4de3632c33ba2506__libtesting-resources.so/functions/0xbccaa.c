// 功能：DeathTestImpl：设置 spawned。
// 名称：set_spawned
// 地址：0xbccaa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::set_spawned(bool) */

void __thiscall testing::internal::DeathTestImpl::set_spawned(DeathTestImpl *this,bool param_1)

{
  this[0x18] = (DeathTestImpl)param_1;
  return;
}
