// 功能：通过过程链接表转发对 android::key_value_pair_t::key_value_pair_t 的调用。
// 名称：key_value_pair_t
// 地址：0x15110
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void __thiscall
android::
key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
::key_value_pair_t(key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
                   *this,key_value_pair_t *param_1)

{
  key_value_pair_t(this,param_1);
  return;
}
