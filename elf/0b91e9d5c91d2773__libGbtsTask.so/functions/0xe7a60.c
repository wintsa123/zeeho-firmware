// 功能：通过过程链接表转发对 sm_lock_acl 的调用。
// 名称：sm_lock_acl
// 地址：0xe7a60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_lock_acl(void)

{
  sm_lock_acl();
  return;
}
