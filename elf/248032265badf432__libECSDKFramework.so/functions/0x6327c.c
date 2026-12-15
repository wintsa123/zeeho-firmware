// 功能：析构 ECSDKMirrorManager 对象。
// 名称：~ECSDKMirrorManager
// 地址：0x6327c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKMirrorManager::~ECSDKMirrorManager() */

ECSDKMirrorManager * __thiscall
ECSDKFrameWork::ECSDKMirrorManager::~ECSDKMirrorManager(ECSDKMirrorManager *this)

{
  ~ECSDKMirrorManager(this);
  operator_delete(this);
  return this;
}
