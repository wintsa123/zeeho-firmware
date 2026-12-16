// 功能：析构 ECSDKOTAManager 对象。
// 名称：~ECSDKOTAManager
// 地址：0x6466c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKOTAManager::~ECSDKOTAManager() */

ECSDKOTAManager * __thiscall
ECSDKFrameWork::ECSDKOTAManager::~ECSDKOTAManager(ECSDKOTAManager *this)

{
  ~ECSDKOTAManager(this);
  operator_delete(this);
  return this;
}
