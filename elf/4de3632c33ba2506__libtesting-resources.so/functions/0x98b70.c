// 功能：通过过程链接表转发对 testing::internal::DeathTestImpl::set_write_fd 的调用。
// 名称：set_write_fd
// 地址：0x98b70
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::DeathTestImpl::set_write_fd(DeathTestImpl *this,int param_1)

{
  set_write_fd(this,param_1);
  return;
}
