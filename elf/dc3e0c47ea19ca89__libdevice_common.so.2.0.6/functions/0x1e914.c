// 功能：BnDeviceManager：移除 Notifier。
// 名称：removeNotifier
// 地址：0x1e914
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManager::removeNotifier(android::sp<android::IBinder> const&) */

undefined4 __thiscall device::BnDeviceManager::removeNotifier(BnDeviceManager *this,sp *param_1)

{
  char *__assertion;
  int iVar1;
  int iVar2;
  uint __line;
  sp<device::DeviceManagerNotifierWapper> *unaff_r7;
  BnDeviceManager *pBVar3;
  int *piVar4;
  code *pcVar5;
  Mutex *local_3c;
  sp<device::DeviceManagerNotifierWapper> asStack_38 [4];
  int *local_34;
  int *local_30;
  void *local_2c [2];

  if (*(int *)param_1 == 0) {
    __line = 0x104;
    __assertion = "notifier.get()";
  }
  else {
    android::IPCThreadState::self();
    pBVar3 = this + 0x2c;
    iVar1 = android::IPCThreadState::getCallingPid();
    local_3c = (Mutex *)(this + 0x14);
    android::Mutex::lock(local_3c);
    iVar2 = FUN_0001e330(pBVar3,iVar1);
    if (-1 < iVar2) {
      iVar2 = FUN_0001e330(pBVar3,iVar1);
      if (iVar2 < 0) {
        FUN_0001d8f8();
        do {
          android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
          __cxa_end_cleanup();
          if (local_30 != (int *)0x0) {
            android::RefBase::weakref_type::decWeak(local_2c[0]);
          }
          android::sp<device::DeviceManagerNotifierDeathRecipient>::~sp
                    ((sp<device::DeviceManagerNotifierDeathRecipient> *)this);
LAB_0001ea72:
          android::sp<device::DeviceManagerNotifierWapper>::~sp(unaff_r7);
        } while( true );
      }
      unaff_r7 = asStack_38;
      android::sp<device::DeviceManagerNotifierWapper>::sp
                (unaff_r7,(sp *)(*(int *)(this + 0x30) + iVar2 * 8 + 4));
      piVar4 = *(int **)(this + 0x10);
      pcVar5 = *(code **)(*piVar4 + 0x18);
      android::wp<device::DeviceManagerNotifierItf>::wp<device::DeviceManagerNotifierWapper>
                ((wp<device::DeviceManagerNotifierItf> *)&local_30,(sp *)unaff_r7);
      (*pcVar5)(piVar4,(wp<device::DeviceManagerNotifierItf> *)&local_30);
      android::wp<device::DeviceManagerNotifierItf>::~wp
                ((wp<device::DeviceManagerNotifierItf> *)&local_30);
      FUN_0001e35a(pBVar3,iVar1);
      local_2c[0] = (void *)0x0;
      local_30 = (int *)iVar1;
      iVar2 = android::SortedVectorImpl::indexOf(this + 0x40);
      android::sp<device::DeviceManagerNotifierDeathRecipient>::~sp
                ((sp<device::DeviceManagerNotifierDeathRecipient> *)local_2c);
      if (iVar2 < 0) {
        __android_log_assert
                  (&DAT_00020aa8,"IDeviceManager","%s: key not found",
                   "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = unsigned int; VALUE = android::sp<device::DeviceManagerNotifierDeathRecipient>]"
                  );
        goto LAB_0001ea72;
      }
      android::sp<device::DeviceManagerNotifierDeathRecipient>::sp
                ((sp<device::DeviceManagerNotifierDeathRecipient> *)&local_34,
                 (sp *)(*(int *)(this + 0x44) + iVar2 * 8 + 4));
      FUN_0001e802(this + 0x40,iVar1);
      piVar4 = *(int **)param_1;
      pcVar5 = *(code **)(*piVar4 + 0x1c);
      local_2c[0] = (void *)0x0;
      local_30 = local_34;
      if (local_34 != (int *)0x0) {
        local_2c[0] = (void *)android::RefBase::createWeak
                                        ((void *)(*(int *)(*local_34 + -0xc) + (int)local_34));
      }
      (*pcVar5)(piVar4,(wp<device::DeviceManagerNotifierItf> *)&local_30,0,0,0);
      if (local_30 != (int *)0x0) {
        android::RefBase::weakref_type::decWeak(local_2c[0]);
      }
      android::sp<device::DeviceManagerNotifierDeathRecipient>::~sp
                ((sp<device::DeviceManagerNotifierDeathRecipient> *)&local_34);
      android::sp<device::DeviceManagerNotifierWapper>::~sp(unaff_r7);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
      return 0;
    }
    __line = 0x10d;
    __assertion = "index >= 0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"IDeviceManager.cpp",__line,
                "virtual int device::BnDeviceManager::removeNotifier(const android::sp<android::IBinder>&)"
               );
}
