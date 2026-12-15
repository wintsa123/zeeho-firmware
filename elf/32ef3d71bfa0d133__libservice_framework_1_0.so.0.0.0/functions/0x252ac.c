// 功能：析构 ServiceClientUtilBinder 对象。
// 名称：~ServiceClientUtilBinder
// 地址：0x252ac
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000251e6) */
/* WARNING: Removing unreachable block (ram,0x000251ee) */
/* accessory::ServiceClientUtilBinder::~ServiceClientUtilBinder() */

ServiceClientUtilBinder * __thiscall
accessory::ServiceClientUtilBinder::~ServiceClientUtilBinder(ServiceClientUtilBinder *this)

{
  undefined4 uStack_24;
  undefined4 uStack_20;

  uStack_20 = 0;
  uStack_24 = 2;
  *(undefined4 *)this = 0x39dd4;
  *(undefined4 *)(this + 0x80) = 0x39e04;
  AutoTrace::AutoTrace
            ((AutoTrace *)&uStack_24,"ServiceNotifyListenerUtilBinder","~ServiceClientUtilBinder",
             true);
  disconnectToServcie(this);
  AutoTrace::~AutoTrace((AutoTrace *)&uStack_24);
  android::SortedVector<android::key_value_pair_t<unsigned_int,unsigned_int>>::~SortedVector
            ((SortedVector<android::key_value_pair_t<unsigned_int,unsigned_int>> *)(this + 0x6c));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::ServiceNotifyListener>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::ServiceNotifyListener>>>
                   *)(this + 0x58));
  android::sp<android::IBinder::DeathRecipient>::~sp
            ((sp<android::IBinder::DeathRecipient> *)(this + 0x54));
  android::sp<accessory::BpServiceShell>::~sp((sp<accessory::BpServiceShell> *)(this + 0x50));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x38));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x20));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 8));
  android::sp<accessory::ServiceInfo>::~sp((sp<accessory::ServiceInfo> *)(this + 4));
  *(undefined **)this = &DAT_00039d74;
  *(undefined **)(this + 0x80) = &DAT_00039da4;
  android::RefBase::~RefBase((RefBase *)(this + 0x80));
  return this;
}
