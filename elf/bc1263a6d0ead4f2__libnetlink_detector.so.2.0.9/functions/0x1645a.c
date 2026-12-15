// 功能：实现 do_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：do_construct
// 地址：0x1645a
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::NetworkDetectorListener> > >::do_construct(void*, unsigned int) const
    */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::NetworkDetectorListener>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::NetworkDetectorListener>>>
::do_construct(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::NetworkDetectorListener>>>
               *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    *(undefined4 *)((int)param_1 + 4) = 0;
    param_1 = (void *)((int)param_1 + 8);
  }
  return this;
}
