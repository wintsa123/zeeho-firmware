// 功能：析构 ECSDKConfig 对象。
// 名称：~ECSDKConfig
// 地址：0x5db34
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfig::~ECSDKConfig() */

ECSDKConfig * __thiscall ECSDKFrameWork::ECSDKConfig::~ECSDKConfig(ECSDKConfig *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return this;
}
