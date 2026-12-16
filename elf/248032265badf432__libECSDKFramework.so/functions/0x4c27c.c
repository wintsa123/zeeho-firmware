// 功能：构造 ECSDKAPPManagerImpl 对象。
// 名称：ECSDKAPPManagerImpl
// 地址：0x4c27c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::ECSDKAPPManagerImpl() */

ECSDKAPPManagerImpl * __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::ECSDKAPPManagerImpl(ECSDKAPPManagerImpl *this)

{
  ECSDKAPPManager::ECSDKAPPManager((ECSDKAPPManager *)this);
  ECAsyncEventBase::ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa0] = (ECSDKAPPManagerImpl)0x0;
  *(undefined ***)this = &PTR_initialize_000a1b8c;
  *(undefined ***)(this + 8) = &PTR__ECSDKAPPManagerImpl_000a1c04;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAPPManagerImpl]:ECSDKAPPManagerImpl");
  return this;
}
