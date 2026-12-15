// 功能：DeathTestImpl：设置 write_fd。
// 名称：set_write_fd
// 地址：0xbcd7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::set_write_fd(int) */

void __thiscall testing::internal::DeathTestImpl::set_write_fd(DeathTestImpl *this,int param_1)

{
  *(int *)(this + 0x28) = param_1;
  return;
}
