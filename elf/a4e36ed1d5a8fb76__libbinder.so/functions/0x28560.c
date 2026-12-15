// 功能：通过过程链接表转发对 android::key_value_pair_t::key_value_pair_t 的调用。
// 名称：key_value_pair_t
// 地址：0x28560
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::key_value_pair_t<android::String16,android::sp<android::IBinder>>::key_value_pair_t
          (key_value_pair_t<android::String16,android::sp<android::IBinder>> *this,
          key_value_pair_t *param_1)

{
  key_value_pair_t(this,param_1);
  return;
}
