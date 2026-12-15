// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x301b8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,
   android::HeapCache::heap_info_t> >::~SortedVector() */

SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
::~SortedVector(SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
                *this)

{
  *(undefined ***)this = &PTR__SortedVector_00046ebc;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
