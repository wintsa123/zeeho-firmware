// 功能：Singleton：创建 Instance。
// 名称：createInstance
// 地址：0x183730
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::createInstance() */

void CarbitECSDK::Singleton<CarbitECSDK::ECTimerManager>::createInstance(void)

{
  ECTimerManager *this;

  this = operator_new(0x40);
  ECTimerManager::ECTimerManager(this);
  sInstance = this;
  return;
}
