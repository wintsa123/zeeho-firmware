// 功能：BnVolumeManager：移除 Notifier。
// 名称：removeNotifier
// 地址：0x1d958
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManager::removeNotifier(android::sp<android::IBinder> const&) */

undefined4 __thiscall volume::BnVolumeManager::removeNotifier(BnVolumeManager *this,sp *param_1)

{
  char *__assertion;
  int iVar1;
  int iVar2;
  uint __line;
  sp<volume::VolumeManagerNotifierWapper> *unaff_r7;
  BnVolumeManager *pBVar3;
  int *piVar4;
  code *pcVar5;
  Mutex *local_3c;
  sp<volume::VolumeManagerNotifierWapper> asStack_38 [4];
  int *local_34;
  int *local_30;
  void *local_2c [2];

  if (*(int *)param_1 == 0) {
    __line = 0xe9;
    __assertion = "notifier.get()";
  }
  else {
    android::IPCThreadState::self();
    pBVar3 = this + 0x2c;
    iVar1 = android::IPCThreadState::getCallingPid();
    local_3c = (Mutex *)(this + 0x14);
    android::Mutex::lock(local_3c);
    iVar2 = FUN_0001d374(pBVar3,iVar1);
    if (-1 < iVar2) {
      iVar2 = FUN_0001d374(pBVar3,iVar1);
      if (iVar2 < 0) {
        FUN_0001cb48();
        do {
          android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
          __cxa_end_cleanup();
          if (local_30 != (int *)0x0) {
            android::RefBase::weakref_type::decWeak(local_2c[0]);
          }
          android::sp<volume::VolumeManagerNotifierDeathRecipient>::~sp
                    ((sp<volume::VolumeManagerNotifierDeathRecipient> *)this);
LAB_0001dab2:
          android::sp<volume::VolumeManagerNotifierWapper>::~sp(unaff_r7);
        } while( true );
      }
      unaff_r7 = asStack_38;
      android::sp<volume::VolumeManagerNotifierWapper>::sp
                (unaff_r7,(sp *)(*(int *)(this + 0x30) + iVar2 * 8 + 4));
      piVar4 = *(int **)(this + 0x10);
      pcVar5 = *(code **)(*piVar4 + 0x18);
      android::wp<volume::VolumeManagerNotifierItf>::wp<volume::VolumeManagerNotifierWapper>
                ((wp<volume::VolumeManagerNotifierItf> *)&local_30,(sp *)unaff_r7);
      (*pcVar5)(piVar4,(wp<volume::VolumeManagerNotifierItf> *)&local_30);
      android::wp<volume::VolumeManagerNotifierItf>::~wp
                ((wp<volume::VolumeManagerNotifierItf> *)&local_30);
      FUN_0001d39e(pBVar3,iVar1);
      local_2c[0] = (void *)0x0;
      local_30 = (int *)iVar1;
      iVar2 = android::SortedVectorImpl::indexOf(this + 0x40);
      android::sp<volume::VolumeManagerNotifierDeathRecipient>::~sp
                ((sp<volume::VolumeManagerNotifierDeathRecipient> *)local_2c);
      if (iVar2 < 0) {
        __android_log_assert
                  (&DAT_000201c6,"IVolumeManager","%s: key not found",
                   "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = unsigned int; VALUE = android::sp<volume::VolumeManagerNotifierDeathRecipient>]"
                  );
        goto LAB_0001dab2;
      }
      android::sp<volume::VolumeManagerNotifierDeathRecipient>::sp
                ((sp<volume::VolumeManagerNotifierDeathRecipient> *)&local_34,
                 (sp *)(*(int *)(this + 0x44) + iVar2 * 8 + 4));
      FUN_0001d846(this + 0x40,iVar1);
      piVar4 = *(int **)param_1;
      pcVar5 = *(code **)(*piVar4 + 0x1c);
      local_2c[0] = (void *)0x0;
      local_30 = local_34;
      if (local_34 != (int *)0x0) {
        local_2c[0] = (void *)android::RefBase::createWeak
                                        ((void *)(*(int *)(*local_34 + -0xc) + (int)local_34));
      }
      (*pcVar5)(piVar4,(wp<volume::VolumeManagerNotifierItf> *)&local_30,0,0,0);
      if (local_30 != (int *)0x0) {
        android::RefBase::weakref_type::decWeak(local_2c[0]);
      }
      android::sp<volume::VolumeManagerNotifierDeathRecipient>::~sp
                ((sp<volume::VolumeManagerNotifierDeathRecipient> *)&local_34);
      android::sp<volume::VolumeManagerNotifierWapper>::~sp(unaff_r7);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
      return 0;
    }
    __line = 0xf2;
    __assertion = "index >= 0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"IVolumeManager.cpp",__line,
                "virtual int volume::BnVolumeManager::removeNotifier(const android::sp<android::IBinder>&)"
               );
}
