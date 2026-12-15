// 功能：DeviceManagerNotifierWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x200c0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManagerNotifierWapper::onEvent(unsigned int, int) */

void __thiscall
device::DeviceManagerNotifierWapper::onEvent
          (DeviceManagerNotifierWapper *this,uint param_1,int param_2)

{
  onEvent((uint)(this + *(int *)(*(int *)this + -0x18)),param_1);
  return;
}
