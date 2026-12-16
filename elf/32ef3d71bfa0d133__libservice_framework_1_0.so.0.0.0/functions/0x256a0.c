// 功能：ServiceClientUtilBinder：读取 ServiceClient。
// 名称：getServiceClient
// 地址：0x256a0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceClientUtilBinder::getServiceClient(android::sp<accessory::ServiceInfo>&) */

ServiceClientUtilBinder * __thiscall
accessory::ServiceClientUtilBinder::getServiceClient(ServiceClientUtilBinder *this,sp *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  ServiceClientUtilBinder *this_00;
  sp<accessory::ServiceClient> *this_01;
  int iVar4;
  undefined1 *local_48;
  String8 aSStack_44 [4];
  ServiceClientUtilBinder *local_40;
  ServiceClientUtilBinder *local_3c;
  void *local_38;
  int local_34;
  ServiceClientUtilBinder *local_30;
  void *local_2c;

  local_48 = mInitLock;
  android::Mutex::lock((Mutex *)mInitLock);
  pcVar1 = (char *)(**(code **)(**(int **)param_1 + 8))();
  android::String8::String8(aSStack_44,pcVar1);
  iVar2 = android::KeyedVector<android::String8,android::wp<accessory::ServiceClient>>::indexOfKey
                    ((KeyedVector<android::String8,android::wp<accessory::ServiceClient>> *)
                     mServiceClientMap,aSStack_44);
  this_01 = (sp<accessory::ServiceClient> *)&local_34;
  if (-1 < iVar2) {
    iVar4 = iVar2 * 0xc + mServiceClientMap._4_4_;
    local_34 = 0;
    if (*(int *)(iVar4 + 4) != 0) {
      iVar3 = android::RefBase::weakref_type::attemptIncStrong(*(void **)(iVar4 + 8));
      if (iVar3 != 0) {
        local_34 = *(int *)(iVar4 + 4);
      }
      if (local_34 != 0) {
        __android_log_print(5,0,"%s find service client at [%zd]","getServiceClient",iVar2);
        android::sp<accessory::ServiceClient>::sp
                  ((sp<accessory::ServiceClient> *)this,(sp *)this_01);
        goto LAB_00025750;
      }
    }
    android::sp<accessory::ServiceClient>::~sp(this_01);
  }
  this_00 = operator_new(0x88);
  ServiceClientUtilBinder(this_00,param_1);
  local_40 = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  local_38 = (void *)0x0;
  local_3c = local_40;
  if (local_40 != (ServiceClientUtilBinder *)0x0) {
    local_38 = (void *)android::RefBase::createWeak(local_40 + *(int *)(*(int *)local_40 + -0xc));
  }
  android::String8::String8((String8 *)this_01,aSStack_44);
  local_30 = local_3c;
  local_2c = local_38;
  if (local_3c != (ServiceClientUtilBinder *)0x0) {
    android::RefBase::weakref_type::incWeak(local_38);
  }
  android::SortedVectorImpl::add(mServiceClientMap);
  android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>::
  ~key_value_pair_t((key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>> *)
                    this_01);
  android::wp<accessory::ServiceClient>::~wp((wp<accessory::ServiceClient> *)&local_3c);
  android::sp<accessory::ServiceClient>::sp((sp<accessory::ServiceClient> *)this,(sp *)&local_40);
  this_01 = (sp<accessory::ServiceClient> *)&local_40;
LAB_00025750:
  android::sp<accessory::ServiceClient>::~sp(this_01);
  android::String8::~String8(aSStack_44);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_48);
  return this;
}
