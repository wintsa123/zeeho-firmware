// 功能：Singleton：创建 Instance。
// 名称：createInstance
// 地址：0xf6798
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance() */

void CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance(void)

{
  EventManager *this;

  this = operator_new(0xe8);
  EventManager::EventManager(this);
  sInstance = this;
  return;
}
