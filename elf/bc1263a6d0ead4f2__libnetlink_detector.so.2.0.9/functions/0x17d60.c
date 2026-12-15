// 功能：构造 key_value_pair_t 对象。
// 名称：key_value_pair_t
// 地址：0x17d60
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::key_value_pair_t<std::__cxx11::string,
   android::Vector<android::sp<service_utils::NetworkDetectorNotifier> >
   >::key_value_pair_t(android::key_value_pair_t<std::__cxx11::string,
   android::Vector<android::sp<service_utils::NetworkDetectorNotifier> > > const&) */

key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
* __thiscall
android::
key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
::key_value_pair_t(key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
                   *this,key_value_pair_t *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  android::VectorImpl::VectorImpl((VectorImpl *)(this + 0x18),(VectorImpl *)(param_1 + 0x18));
  *(undefined ***)(this + 0x18) = &PTR__Vector_00029e78;
  return this;
}
