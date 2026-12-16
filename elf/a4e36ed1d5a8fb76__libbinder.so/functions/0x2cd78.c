// 功能：构造 key_value_pair_t 对象。
// 名称：key_value_pair_t
// 地址：0x2cd78
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::key_value_pair_t<android::String16, android::sp<android::IBinder>
   >::key_value_pair_t(android::key_value_pair_t<android::String16, android::sp<android::IBinder> >
   const&) */

key_value_pair_t<android::String16,android::sp<android::IBinder>> * __thiscall
android::key_value_pair_t<android::String16,android::sp<android::IBinder>>::key_value_pair_t
          (key_value_pair_t<android::String16,android::sp<android::IBinder>> *this,
          key_value_pair_t *param_1)

{
  android::String16::String16((String16 *)this,(String16 *)param_1);
  sp<android::IBinder>::sp((sp<android::IBinder> *)(this + 4),(sp *)(param_1 + 4));
  return this;
}
