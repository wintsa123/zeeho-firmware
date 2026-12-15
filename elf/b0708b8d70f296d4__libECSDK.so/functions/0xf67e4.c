// 功能：Singleton：创建 Instance。
// 名称：createInstance
// 地址：0xf67e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance() */

void CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance(void)

{
  DeviceManager *this;

  this = operator_new(0xa0);
  DeviceManager::DeviceManager(this);
  sInstance = this;
  return;
}
