// 功能：析构 ECSDKAPPManagerImpl 对象。
// 名称：~ECSDKAPPManagerImpl
// 地址：0x4c260
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::~ECSDKAPPManagerImpl() */

ECSDKAPPManagerImpl * __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::~ECSDKAPPManagerImpl(ECSDKAPPManagerImpl *this)

{
  ~ECSDKAPPManagerImpl(this);
  operator_delete(this);
  return this;
}
