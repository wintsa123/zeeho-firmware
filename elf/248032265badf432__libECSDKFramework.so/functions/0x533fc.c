// 功能：析构 ECSDKAudioManagerImpl 对象。
// 名称：~ECSDKAudioManagerImpl
// 地址：0x533fc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::~ECSDKAudioManagerImpl() */

ECSDKAudioManagerImpl * __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::~ECSDKAudioManagerImpl(ECSDKAudioManagerImpl *this)

{
  ~ECSDKAudioManagerImpl(this);
  operator_delete(this);
  return this;
}
