// 功能：将调用转交给 power。
// 名称：power
// 地址：0x14364
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::power(unsigned int, bool) */

void __thiscall usb::UsbManager::power(UsbManager *this,uint param_1,bool param_2)

{
  power((uint)(this + *(int *)(*(int *)this + -100)),SUB41(param_1,0));
  return;
}
