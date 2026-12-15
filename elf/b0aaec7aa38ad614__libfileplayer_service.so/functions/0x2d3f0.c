// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x2d3f0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<spfileplayer::FileplayerNotifierDeathRecipient> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
                *this)

{
  *(undefined ***)this = &PTR__SortedVector_00044248;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
