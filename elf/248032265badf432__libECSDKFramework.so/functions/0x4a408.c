// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onPhoneBluetoothState
// 地址：0x4a408
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::IECCallback::onPhoneBluetoothState(int, char const*) */

int CarbitECSDK::IECCallback::onPhoneBluetoothState(int param_1,char *param_2)

{
  return param_1;
}
