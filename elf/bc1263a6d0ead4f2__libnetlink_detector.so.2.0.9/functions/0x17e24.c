// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；调用 android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>。
// 名称：do_compare
// 地址：0x17e24
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<std::__cxx11::string,
   android::Vector<android::sp<service_utils::NetworkDetectorNotifier> > > >::do_compare(void
   const*, void const*) const */

int __thiscall
android::
SortedVector<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
::do_compare(SortedVector<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
             *this,void *param_1,void *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = strictly_order_type<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
                    (param_2,param_1);
  iVar2 = strictly_order_type<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
                    (param_1,param_2);
  return iVar1 - iVar2;
}
