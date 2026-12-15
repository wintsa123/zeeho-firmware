// 功能：Singleton：创建 Instance。
// 名称：createInstance
// 地址：0xf6840
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance() */

void CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance(void)

{
  ECContext *this;

  this = operator_new(0x2a80);
  ECContext::ECContext(this);
  sInstance = this;
  return;
}
