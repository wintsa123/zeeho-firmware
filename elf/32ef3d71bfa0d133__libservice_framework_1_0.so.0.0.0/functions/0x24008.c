// 功能：MultiProcessNotifyDistributionManager：添加 Notifier。
// 名称：addNotifier
// 地址：0x24008
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::MultiProcessNotifyDistributionManager::addNotifier(int,
   android::sp<accessory::INotifierShell>&) */

void __thiscall
accessory::MultiProcessNotifyDistributionManager::addNotifier
          (MultiProcessNotifyDistributionManager *this,int param_1,sp *param_2)

{
  MultiProcessNotifierDeathRecipient *this_00;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  code *pcVar4;
  Mutex *local_3c;
  MultiProcessNotifierDeathRecipient *local_38;
  int *local_34;
  MultiProcessNotifierDeathRecipient *local_30;
  sp<accessory::INotifierShell> asStack_2c [8];

  __android_log_print(4,0,"MultiProcessNotifyDistributionManager:%s enter","addNotifier");
  local_3c = (Mutex *)(this + 4);
  android::Mutex::lock(local_3c);
  this_00 = operator_new(0x14);
  MultiProcessNotifierDeathRecipient::MultiProcessNotifierDeathRecipient(this_00,this,param_1);
  local_38 = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  iVar1 = FUN_00023bea(this + 0x1c,param_1);
  if (iVar1 < 0) {
    local_30 = (MultiProcessNotifierDeathRecipient *)param_1;
    android::sp<accessory::INotifierShell>::sp(asStack_2c,param_2);
    android::SortedVectorImpl::add(this + 0x1c);
    android::sp<accessory::INotifierShell>::~sp(asStack_2c);
    local_30 = (MultiProcessNotifierDeathRecipient *)param_1;
    android::sp<accessory::MultiProcessNotifierDeathRecipient>::sp
              ((sp<accessory::MultiProcessNotifierDeathRecipient> *)asStack_2c,(sp *)&local_38);
    android::SortedVectorImpl::add(this + 0x30);
    android::sp<accessory::MultiProcessNotifierDeathRecipient>::~sp
              ((sp<accessory::MultiProcessNotifierDeathRecipient> *)asStack_2c);
    android::IInterface::asBinder();
    pcVar4 = *(code **)(*local_34 + 0x18);
    local_30 = local_38;
    if (local_38 != (MultiProcessNotifierDeathRecipient *)0x0) {
      android::RefBase::incStrong(local_38 + *(int *)(*(int *)local_38 + -0xc));
    }
    (*pcVar4)(local_34,(sp<android::IBinder::DeathRecipient> *)&local_30,0);
    android::sp<android::IBinder::DeathRecipient>::~sp
              ((sp<android::IBinder::DeathRecipient> *)&local_30);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
    uVar2 = 4;
    pcVar3 = "MultiProcessNotifyDistributionManager:%s out";
    param_1 = (int)"addNotifier";
  }
  else {
    uVar2 = 5;
    pcVar3 = "notifier for process [%d] is already added";
  }
  __android_log_print(uVar2,0,pcVar3,param_1);
  android::sp<accessory::MultiProcessNotifierDeathRecipient>::~sp
            ((sp<accessory::MultiProcessNotifierDeathRecipient> *)&local_38);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
  return;
}
