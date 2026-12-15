// 功能：BnDeviceManager：添加 Notifier。
// 名称：addNotifier
// 地址：0x1eb8c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManager::addNotifier(android::sp<android::IBinder> const&) */

undefined4 __thiscall device::BnDeviceManager::addNotifier(BnDeviceManager *this,sp *param_1)

{
  char *__assertion;
  int iVar1;
  int iVar2;
  DeviceManagerNotifierWapper *this_00;
  DeviceManagerNotifierDeathRecipient *this_01;
  uint __line;
  code *pcVar3;
  int *piVar4;
  Mutex *local_3c;
  DeviceManagerNotifierWapper *local_38;
  DeviceManagerNotifierDeathRecipient *local_34;
  BnDeviceManager *local_30;
  sp<device::DeviceManagerNotifierWapper> asStack_2c [8];

  if (*(int *)param_1 == 0) {
    __line = 0xea;
    __assertion = "notifier.get()";
  }
  else {
    android::IPCThreadState::self();
    iVar1 = android::IPCThreadState::getCallingPid();
    local_3c = (Mutex *)(this + 0x14);
    android::Mutex::lock(local_3c);
    iVar2 = FUN_0001e330(this + 0x2c,iVar1);
    if (iVar2 < 0) {
      this_00 = operator_new(0x28);
      DeviceManagerNotifierWapper::DeviceManagerNotifierWapper(this_00,param_1);
      local_38 = this_00;
      android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
      local_30 = (BnDeviceManager *)iVar1;
      android::sp<device::DeviceManagerNotifierWapper>::sp(asStack_2c,(sp *)&local_38);
      android::SortedVectorImpl::add(this + 0x2c);
      android::sp<device::DeviceManagerNotifierWapper>::~sp(asStack_2c);
      piVar4 = *(int **)(this + 0x10);
      pcVar3 = *(code **)(*piVar4 + 0x14);
      android::wp<device::DeviceManagerNotifierItf>::wp<device::DeviceManagerNotifierWapper>
                ((wp<device::DeviceManagerNotifierItf> *)&local_30,(sp *)&local_38);
      (*pcVar3)(piVar4,(wp<device::DeviceManagerNotifierItf> *)&local_30);
      android::wp<device::DeviceManagerNotifierItf>::~wp
                ((wp<device::DeviceManagerNotifierItf> *)&local_30);
      local_30 = this;
      android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
      this_01 = operator_new(0x14);
      DeviceManagerNotifierDeathRecipient::DeviceManagerNotifierDeathRecipient
                (this_01,(sp *)&local_30,iVar1);
      local_34 = this_01;
      android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
      android::sp<device::BnDeviceManager>::~sp((sp<device::BnDeviceManager> *)&local_30);
      local_30 = (BnDeviceManager *)iVar1;
      android::sp<device::DeviceManagerNotifierDeathRecipient>::sp
                ((sp<device::DeviceManagerNotifierDeathRecipient> *)asStack_2c,(sp *)&local_34);
      android::SortedVectorImpl::add(this + 0x40);
      android::sp<device::DeviceManagerNotifierDeathRecipient>::~sp
                ((sp<device::DeviceManagerNotifierDeathRecipient> *)asStack_2c);
      piVar4 = *(int **)param_1;
      pcVar3 = *(code **)(*piVar4 + 0x18);
      local_30 = (BnDeviceManager *)local_34;
      if (local_34 != (DeviceManagerNotifierDeathRecipient *)0x0) {
        android::RefBase::incStrong(local_34 + *(int *)(*(int *)local_34 + -0xc));
      }
      (*pcVar3)(piVar4,(wp<device::DeviceManagerNotifierItf> *)&local_30,0);
      android::sp<android::IBinder::DeathRecipient>::~sp
                ((sp<android::IBinder::DeathRecipient> *)&local_30);
      android::sp<device::DeviceManagerNotifierDeathRecipient>::~sp
                ((sp<device::DeviceManagerNotifierDeathRecipient> *)&local_34);
      android::sp<device::DeviceManagerNotifierWapper>::~sp
                ((sp<device::DeviceManagerNotifierWapper> *)&local_38);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
      return 0;
    }
    __line = 0xf3;
    __assertion = "index < 0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"IDeviceManager.cpp",__line,
                "virtual int device::BnDeviceManager::addNotifier(const android::sp<android::IBinder>&)"
               );
}
