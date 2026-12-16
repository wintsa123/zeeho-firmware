// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x23838
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int,
   android::sp<accessory::MultiProcessNotifierDeathRecipient> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<int,android::sp<accessory::MultiProcessNotifierDeathRecipient>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<int,android::sp<accessory::MultiProcessNotifierDeathRecipient>>>
::~SortedVector(SortedVector<android::key_value_pair_t<int,android::sp<accessory::MultiProcessNotifierDeathRecipient>>>
                *this)

{
  *(undefined ***)this = &PTR__SortedVector_000395ec;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
