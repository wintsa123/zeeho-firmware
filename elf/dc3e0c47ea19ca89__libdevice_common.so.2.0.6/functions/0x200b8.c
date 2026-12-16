// 功能：DeviceManagerNotifierWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x200b8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerNotifierWapper::onEvent(unsigned int, int) */

void device::DeviceManagerNotifierWapper::onEvent(uint param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000200be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))();
  return;
}
