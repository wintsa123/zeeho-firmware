// 功能：通过过程链接表转发对 android::strictly_order_type 的调用。
// 名称：strictly_order_type<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
// 地址：0x15280
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

int android::
    strictly_order_type<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
              (key_value_pair_t *param_1,key_value_pair_t *param_2)

{
  int iVar1;

  iVar1 = strictly_order_type<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
                    (param_1,param_2);
  return iVar1;
}
