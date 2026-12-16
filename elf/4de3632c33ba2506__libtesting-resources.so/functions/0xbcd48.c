// 功能：DeathTestImpl：设置 read_fd。
// 名称：set_read_fd
// 地址：0xbcd48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::set_read_fd(int) */

void __thiscall testing::internal::DeathTestImpl::set_read_fd(DeathTestImpl *this,int param_1)

{
  *(int *)(this + 0x24) = param_1;
  return;
}
