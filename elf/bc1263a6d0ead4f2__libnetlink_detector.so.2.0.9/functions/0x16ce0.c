// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段。
// 名称：do_destroy
// 地址：0x16ce0
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::NetworkDetectorListener> > >::do_destroy(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::NetworkDetectorListener>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::NetworkDetectorListener>>>
::do_destroy(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::NetworkDetectorListener>>>
             *this,void *param_1,uint param_2)

{
  sp<service_utils::NetworkDetectorListener> *this_00;
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this_00 = (sp<service_utils::NetworkDetectorListener> *)((int)param_1 + 4);
    param_1 = (void *)((int)param_1 + 8);
    this = (SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::NetworkDetectorListener>>>
            *)sp<service_utils::NetworkDetectorListener>::~sp(this_00);
  }
  return this;
}
