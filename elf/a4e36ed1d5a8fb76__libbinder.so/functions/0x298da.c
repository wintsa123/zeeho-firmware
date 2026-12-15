// 功能：实现 unlinkToDeath：处理相关业务逻辑；调用 android::BpBinder::unlinkToDeath、Mutex::lock、android::RefBase::weakref_type::incWeak、android::RefBase::weakref_type::decWeak、android::VectorImpl::removeItemsAt，操作全局量 LAB_00029998，根据条件分支处理，包含循环遍历。
// 名称：unlinkToDeath
// 地址：0x298da
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::unlinkToDeath(android::wp<android::IBinder::DeathRecipient> const&, void*,
   unsigned int, android::wp<android::IBinder::DeathRecipient>*) */

undefined4 __thiscall
android::BpBinder::unlinkToDeath(BpBinder *this,wp *param_1,void *param_2,uint param_3,wp *param_4)

{
  int iVar1;
  IPCThreadState *this_00;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  Mutex *local_2c;
  void *pvStack_28;

  local_2c = (Mutex *)(this + 8);
  pvStack_28 = param_2;
  Mutex::lock(local_2c);
  if (*(int *)(this + 0x24) == 0) {
    iVar2 = *(int *)(this + 0x28);
    if (iVar2 != 0) {
      for (uVar4 = 0; uVar4 != *(uint *)(iVar2 + 8); uVar4 = uVar4 + 1) {
        iVar1 = *(int *)(iVar2 + 4) + uVar4 * 0x10;
        iVar6 = *(int *)(*(int *)(iVar2 + 4) + uVar4 * 0x10);
        if ((((iVar6 == *(int *)param_1) && (*(int *)(iVar1 + 4) == *(int *)(param_1 + 4))) ||
            ((*(int *)param_1 == 0 && (*(void **)(iVar1 + 8) == param_2)))) &&
           (*(uint *)(iVar1 + 0xc) == param_3)) {
          if (param_4 != (wp *)0x0) {
            pvVar5 = *(void **)(iVar1 + 4);
            if (iVar6 != 0) {
              android::RefBase::weakref_type::incWeak(pvVar5);
            }
            if (*(int *)param_4 != 0) {
              android::RefBase::weakref_type::decWeak(*(void **)(param_4 + 4));
            }
            *(int *)param_4 = iVar6;
            *(void **)(param_4 + 4) = pvVar5;
          }
          android::VectorImpl::removeItemsAt(*(uint *)(this + 0x28),uVar4);
          uVar3 = 0;
          if (*(int *)(*(int *)(this + 0x28) + 8) == 0) {
            this_00 = (IPCThreadState *)IPCThreadState::self();
            IPCThreadState::clearDeathNotification((int)this_00,*(BpBinder **)(this + 4));
            IPCThreadState::flushCommands(this_00);
            if (*(int **)(this + 0x28) != (int *)0x0) {
              (**(code **)(**(int **)(this + 0x28) + 4))();
            }
            *(undefined4 *)(this + 0x28) = 0;
          }
          goto LAB_00029998;
        }
      }
    }
    uVar3 = 0xfffffffe;
  }
  else {
    uVar3 = 0xffffffe0;
  }
LAB_00029998:
  Mutex::Autolock::~Autolock((Autolock *)&local_2c);
  return uVar3;
}
