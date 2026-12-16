// 功能：DeviceManager：重置 UsbDevice。
// 名称：resetUsbDevice
// 地址：0x1184a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DeviceManager::resetUsbDevice(int, char const*) */

undefined4 __thiscall
CarbitECSDK::DeviceManager::resetUsbDevice(DeviceManager *this,int param_1,char *param_2)

{
  ecLog(1,2,"INFO","[DeviceManager]resetUsbDevice: fd=%d, deviceName=%s",param_1,param_2);
  return 0;
}
