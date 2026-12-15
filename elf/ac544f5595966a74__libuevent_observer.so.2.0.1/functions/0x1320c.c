// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1320c
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::UeventObserverNotifier> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
                *this)

{
  *(undefined ***)this = &PTR__SortedVector_00024d04;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
