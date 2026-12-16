// 功能：ServiceNotifyListenerUtilBinder：处理 Notify 事件。
// 名称：onNotify
// 地址：0x24ce8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceNotifyListenerUtilBinder::onNotify(android::sp<accessory::ServiceNotify>&) */

void __thiscall
accessory::ServiceNotifyListenerUtilBinder::onNotify
          (ServiceNotifyListenerUtilBinder *this,sp *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  Mutex *local_40;
  Mutex *local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  AutoTrace aAStack_2c [12];

  AutoTrace::AutoTrace(aAStack_2c,"ServiceNotifyListenerUtilBinder","onNotify",true);
  local_40 = (Mutex *)(*(int *)(this + 4) + 0x20);
  android::Mutex::lock(local_40);
  uVar3 = *(uint *)(*(int *)(this + 4) + 0x60);
  for (uVar2 = 0; uVar2 != uVar3; uVar2 = uVar2 + 1) {
    android::sp<accessory::ServiceNotifyListener>::sp
              ((sp<accessory::ServiceNotifyListener> *)&local_38,
               (sp *)(*(int *)(*(int *)(this + 4) + 0x5c) + uVar2 * 8 + 4));
    local_34 = local_38;
    iVar1 = android::SortedVectorImpl::indexOf((void *)(*(int *)(this + 4) + 0x6c));
    if ((-1 < iVar1) && (*(int *)(*(int *)(*(int *)(this + 4) + 0x70) + iVar1 * 8 + 4) != 1)) {
      (**(code **)(*local_38 + 8))(local_38,param_1);
    }
    android::sp<accessory::ServiceNotifyListener>::~sp
              ((sp<accessory::ServiceNotifyListener> *)&local_38);
  }
  local_3c = (Mutex *)(*(int *)(this + 4) + 0x38);
  android::Mutex::lock(local_3c);
  for (uVar2 = 0; uVar2 < uVar3; uVar2 = uVar2 + 1) {
    android::sp<accessory::ServiceNotifyListener>::sp
              ((sp<accessory::ServiceNotifyListener> *)&local_38,
               (sp *)(*(int *)(*(int *)(this + 4) + 0x5c) + uVar2 * 8 + 4));
    local_34 = local_38;
    iVar1 = android::SortedVectorImpl::indexOf((void *)(*(int *)(this + 4) + 0x6c));
    if ((-1 < iVar1) && (*(int *)(*(int *)(*(int *)(this + 4) + 0x70) + iVar1 * 8 + 4) == 1)) {
      local_34 = local_38;
      local_30 = 0;
      android::SortedVectorImpl::remove((void *)(*(int *)(this + 4) + 0x58));
      android::sp<accessory::ServiceNotifyListener>::~sp
                ((sp<accessory::ServiceNotifyListener> *)&local_30);
      local_34 = local_38;
      android::SortedVectorImpl::remove((void *)(*(int *)(this + 4) + 0x6c));
      uVar2 = 0;
      uVar3 = *(uint *)(*(int *)(this + 4) + 0x60);
    }
    android::sp<accessory::ServiceNotifyListener>::~sp
              ((sp<accessory::ServiceNotifyListener> *)&local_38);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_40);
  AutoTrace::~AutoTrace(aAStack_2c);
  return;
}
