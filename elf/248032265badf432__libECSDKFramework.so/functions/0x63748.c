// 功能：析构 ECSDKMirrorManagerImpl 对象。
// 名称：~ECSDKMirrorManagerImpl
// 地址：0x63748
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKMirrorManagerImpl::~ECSDKMirrorManagerImpl() */

ECSDKMirrorManagerImpl * __thiscall
ECSDKFrameWork::ECSDKMirrorManagerImpl::~ECSDKMirrorManagerImpl(ECSDKMirrorManagerImpl *this)

{
  *(undefined ***)this = &PTR_initialize_000a243c;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKMirrorManagerImpl]:~ECSDKMirrorManagerImpl");
  release(this);
  if (*(ECSDKMirrorManagerImpl **)(this + 100) != this + 0x6c) {
    operator_delete(*(ECSDKMirrorManagerImpl **)(this + 100));
  }
  if (*(void **)(this + 0x40) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x40));
  }
  ECSDKMirrorManager::~ECSDKMirrorManager((ECSDKMirrorManager *)this);
  return this;
}
