// 功能：ipc_data：直接转调 ipc_get_dataFromMCU 执行一次 MCU 数据刷新。
// 名称：ipc_data
// 地址：0x1e324
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_data() */

void IpcModule::ipc_data(void)

{
  IpcModule *in_r0;

  ipc_get_dataFromMCU(in_r0);
  return;
}
