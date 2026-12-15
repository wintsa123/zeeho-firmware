// 功能：析构 ECSDKTouchKeyManagerImpl 对象。
// 名称：~ECSDKTouchKeyManagerImpl
// 地址：0x69ed4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::~ECSDKTouchKeyManagerImpl() */

ECSDKTouchKeyManagerImpl * __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::~ECSDKTouchKeyManagerImpl(ECSDKTouchKeyManagerImpl *this)

{
  ECAsyncEventBase *this_00;

  *(undefined ***)this = &PTR_sendTouchEvent_000a2800;
  this_00 = (ECAsyncEventBase *)(this + 8);
  *(undefined ***)this_00 = &PTR__ECSDKTouchKeyManagerImpl_000a2824;
  ECAsyncEventBase::stopThread(this_00,true);
  ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:~ECSDKTouchKeyManagerImpl_begin_1");
  ECAsyncEventBase::~ECAsyncEventBase(this_00);
  ECSDKTouchKeyManager::~ECSDKTouchKeyManager((ECSDKTouchKeyManager *)this);
  return this;
}
