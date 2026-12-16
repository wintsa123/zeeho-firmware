// 功能：析构 key_value_pair_t 对象。
// 名称：~key_value_pair_t
// 地址：0x2c8be
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::key_value_pair_t<android::String16, android::sp<android::IBinder> >::~key_value_pair_t()
    */

key_value_pair_t<android::String16,android::sp<android::IBinder>> * __thiscall
android::key_value_pair_t<android::String16,android::sp<android::IBinder>>::~key_value_pair_t
          (key_value_pair_t<android::String16,android::sp<android::IBinder>> *this)

{
  sp<android::IBinder>::~sp((sp<android::IBinder> *)(this + 4));
  android::String16::~String16((String16 *)this);
  return this;
}
