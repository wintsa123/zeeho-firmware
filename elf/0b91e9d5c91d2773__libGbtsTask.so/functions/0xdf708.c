// 功能：通过过程链接表转发对 dm_sm_deinit 的调用。
// 名称：dm_sm_deinit
// 地址：0xdf708
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_deinit(void)

{
  dm_sm_deinit();
  return;
}
