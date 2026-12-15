// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x2187c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<resourcemanager::MetaData,
   std::shared_ptr<resourcemanager::ResourceArbiter> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
::~SortedVector(SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
                *this)

{
  *(undefined ***)this = &PTR__SortedVector_00038620;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
