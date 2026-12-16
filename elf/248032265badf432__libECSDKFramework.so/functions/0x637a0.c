// 功能：析构 ECSDKMirrorManagerImpl 对象。
// 名称：~ECSDKMirrorManagerImpl
// 地址：0x637a0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKMirrorManagerImpl::~ECSDKMirrorManagerImpl() */

ECSDKMirrorManagerImpl * __thiscall
ECSDKFrameWork::ECSDKMirrorManagerImpl::~ECSDKMirrorManagerImpl(ECSDKMirrorManagerImpl *this)

{
  ~ECSDKMirrorManagerImpl(this);
  operator_delete(this);
  return this;
}
