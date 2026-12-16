// 功能：析构 ECSDKOTAManagerImpl 对象。
// 名称：~ECSDKOTAManagerImpl
// 地址：0x648b8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKOTAManagerImpl::~ECSDKOTAManagerImpl() */

ECSDKOTAManagerImpl * __thiscall
ECSDKFrameWork::ECSDKOTAManagerImpl::~ECSDKOTAManagerImpl(ECSDKOTAManagerImpl *this)

{
  ~ECSDKOTAManagerImpl(this);
  operator_delete(this);
  return this;
}
