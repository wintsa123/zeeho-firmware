// 功能：析构 key_value_pair_t 对象。
// 名称：~key_value_pair_t
// 地址：0x3156e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::key_value_pair_t<android::wp<android::IBinder>,
   android::HeapCache::heap_info_t>::~key_value_pair_t() */

key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t> * __thiscall
android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::
~key_value_pair_t(key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>
                  *this)

{
  sp<android::IMemoryHeap>::~sp((sp<android::IMemoryHeap> *)(this + 8));
  wp<android::IBinder>::~wp((wp<android::IBinder> *)this);
  return this;
}
