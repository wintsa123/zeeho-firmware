// 功能：析构 ECSDKCarInfoManagerImpl 对象。
// 名称：~ECSDKCarInfoManagerImpl
// 地址：0x56bf0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::~ECSDKCarInfoManagerImpl() */

ECSDKCarInfoManagerImpl * __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::~ECSDKCarInfoManagerImpl(ECSDKCarInfoManagerImpl *this)

{
  *(undefined ***)this = &PTR_uploadLocation_000a217c;
  *(undefined ***)(this + 8) = &PTR__ECSDKCarInfoManagerImpl_000a21dc;
  ECAsyncEventBase::~ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  ECSDKCarInfoManager::~ECSDKCarInfoManager((ECSDKCarInfoManager *)this);
  return this;
}
