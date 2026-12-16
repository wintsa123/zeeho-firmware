// 功能：实现 linkToDeath：处理相关业务逻辑；调用 android::BpBinder::linkToDeath、android::RefBase::createWeak、android::RefBase::weakref_type::decWeak、__android_log_assert、wp，使用字符串 "recipient == NULL"，并访问全局量 PTR__Vector_00044e30，根据条件分支处理。
// 名称：linkToDeath
// 地址：0x29e44
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::linkToDeath(android::sp<android::IBinder::DeathRecipient> const&, void*,
   unsigned int) */

uint __thiscall
android::BpBinder::linkToDeath(BpBinder *this,sp *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  VectorImpl *this_00;
  void *pvVar3;
  IPCThreadState *this_01;
  int *piVar4;
  undefined4 uVar5;
  Mutex *local_3c;
  int local_38;
  void *local_34;
  void *local_30;
  uint uStack_2c;

  piVar4 = *(int **)param_1;
  local_38 = 0;
  local_34 = (void *)0x0;
  uVar1 = 0;
  if (piVar4 != (int *)0x0) {
    uVar1 = android::RefBase::createWeak((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  uVar5 = *(undefined4 *)param_1;
  if (local_38 != 0) {
    android::RefBase::weakref_type::decWeak(local_34);
  }
  local_38 = uVar5;
  local_34 = (void *)uVar1;
  local_30 = param_2;
  uStack_2c = param_3;
  if (*(int *)param_1 == 0) {
    __android_log_assert("recipient == NULL","BpBinder","linkToDeath(): recipient must be non-NULL")
    ;
    do {
      wp<android::IBinder::DeathRecipient>::~wp((wp<android::IBinder::DeathRecipient> *)&local_38);
      __cxa_end_cleanup();
      Mutex::Autolock::~Autolock((Autolock *)param_1);
    } while( true );
  }
  local_3c = (Mutex *)(this + 8);
  Mutex::lock(local_3c);
  if (*(int *)(this + 0x24) == 0) {
    if (*(int *)(this + 0x28) == 0) {
      this_00 = operator_new(0x14);
      android::VectorImpl::VectorImpl(this_00,0x10,0);
      *(VectorImpl **)(this + 0x28) = this_00;
      *(undefined ***)this_00 = &PTR__Vector_00044e30;
      pvVar3 = (void *)android::RefBase::getWeakRefs();
      android::RefBase::weakref_type::incWeak(pvVar3);
      this_01 = (IPCThreadState *)IPCThreadState::self();
      IPCThreadState::requestDeathNotification((int)this_01,*(BpBinder **)(this + 4));
      IPCThreadState::flushCommands(this_01);
    }
    uVar2 = android::VectorImpl::add(*(void **)(this + 0x28));
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
    Mutex::Autolock::~Autolock((Autolock *)&local_3c);
  }
  else {
    uVar2 = 0xffffffe0;
    Mutex::Autolock::~Autolock((Autolock *)&local_3c);
  }
  wp<android::IBinder::DeathRecipient>::~wp((wp<android::IBinder::DeathRecipient> *)&local_38);
  return uVar2;
}
