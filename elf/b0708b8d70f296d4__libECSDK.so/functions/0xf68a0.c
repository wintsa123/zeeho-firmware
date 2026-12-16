// 功能：Singleton：创建 Instance。
// 名称：createInstance
// 地址：0xf68a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Singleton<CarbitECSDK::NetLinkManager>::createInstance() */

void CarbitECSDK::Singleton<CarbitECSDK::NetLinkManager>::createInstance(void)

{
  NetLinkManager *this;

  this = operator_new(8);
  NetLinkManager::NetLinkManager(this);
  sInstance = this;
  return;
}
