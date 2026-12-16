// 功能：析构 ECSDKImp 对象。
// 名称：~ECSDKImp
// 地址：0xf1e5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::~ECSDKImp() */

ECSDKImp * __thiscall CarbitECSDK::ECSDKImp::~ECSDKImp(ECSDKImp *this)

{
  ~ECSDKImp(this);
  operator_delete(this);
  return this;
}
