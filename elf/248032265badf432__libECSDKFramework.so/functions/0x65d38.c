// 功能：析构 ECSDKToolKitImpl 对象。
// 名称：~ECSDKToolKitImpl
// 地址：0x65d38
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::~ECSDKToolKitImpl() */

ECSDKToolKitImpl * __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::~ECSDKToolKitImpl(ECSDKToolKitImpl *this)

{
  *(undefined ***)this = &PTR_initialize_000a2718;
  *(undefined ***)(this + 8) = &PTR__ECSDKToolKitImpl_000a2768;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:~ECSDKToolKitImpl");
  release(this);
  ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:~ECSDKToolKitImpl_end");
  ECAsyncEventBase::~ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  ECSDKToolKit::~ECSDKToolKit((ECSDKToolKit *)this);
  return this;
}
