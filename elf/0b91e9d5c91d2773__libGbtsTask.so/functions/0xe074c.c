// 功能：通过过程链接表转发对 dm_acl_cleanup 的调用。
// 名称：dm_acl_cleanup
// 地址：0xe074c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_cleanup(void)

{
  dm_acl_cleanup();
  return;
}
