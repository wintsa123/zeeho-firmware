// 功能：ProcessState：设置 ContextObject。
// 名称：setContextObject
// 地址：0x2c8d2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::setContextObject(android::sp<android::IBinder> const&, android::String16
   const&) */

void android::ProcessState::setContextObject(sp *param_1,String16 *param_2)

{
  String16 *in_r2;
  Mutex *local_24;
  String16 aSStack_20 [4];
  sp<android::IBinder> asStack_1c [4];

  local_24 = (Mutex *)(param_1 + 0xc);
  Mutex::lock(local_24);
  android::String16::String16(aSStack_20,in_r2);
  sp<android::IBinder>::sp(asStack_1c,(sp *)param_2);
  android::SortedVectorImpl::add(param_1 + 0x44);
  key_value_pair_t<android::String16,android::sp<android::IBinder>>::~key_value_pair_t
            ((key_value_pair_t<android::String16,android::sp<android::IBinder>> *)aSStack_20);
  Mutex::Autolock::~Autolock((Autolock *)&local_24);
  return;
}
