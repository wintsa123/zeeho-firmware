// 功能：析构 ECSDKAPPManagerImpl 对象。
// 名称：~ECSDKAPPManagerImpl
// 地址：0x4c1f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::~ECSDKAPPManagerImpl() */

ECSDKAPPManagerImpl * __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::~ECSDKAPPManagerImpl(ECSDKAPPManagerImpl *this)

{
  *(undefined ***)this = &PTR_initialize_000a1b8c;
  *(undefined ***)(this + 8) = &PTR__ECSDKAPPManagerImpl_000a1c04;
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:~ECSDKAPPManagerImpl begin");
  release(this);
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:~ECSDKAPPManagerImpl end");
  ECAsyncEventBase::~ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  ECSDKAPPManager::~ECSDKAPPManager((ECSDKAPPManager *)this);
  return this;
}
