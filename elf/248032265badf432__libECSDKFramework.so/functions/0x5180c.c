// 功能：析构 ECSDKAudioManager 对象。
// 名称：~ECSDKAudioManager
// 地址：0x5180c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManager::~ECSDKAudioManager() */

ECSDKAudioManager * __thiscall
ECSDKFrameWork::ECSDKAudioManager::~ECSDKAudioManager(ECSDKAudioManager *this)

{
  ~ECSDKAudioManager(this);
  operator_delete(this);
  return this;
}
