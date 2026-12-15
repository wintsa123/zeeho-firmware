// 功能：HeapCache：查找 heap。
// 名称：find_heap
// 地址：0x318a0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::HeapCache::find_heap(android::sp<android::IBinder> const&) */

sp * android::HeapCache::find_heap(sp *param_1)

{
  int iVar1;
  int in_r1;
  sp *in_r2;
  KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t> *this;
  Mutex *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  wp<android::IBinder> awStack_38 [8];
  undefined4 local_30 [2];
  sp<android::IMemoryHeap> asStack_28 [4];
  undefined4 local_24;

  local_44 = (Mutex *)(in_r1 + 4);
  Mutex::lock(local_44);
  this = (KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t> *)
         (in_r1 + 0x1c);
  wp<android::IBinder>::wp((wp<android::IBinder> *)local_30,in_r2);
  iVar1 = KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::indexOfKey
                    (this,(wp *)local_30);
  wp<android::IBinder>::~wp((wp<android::IBinder> *)local_30);
  if (iVar1 < 0) {
    local_40 = 0;
    IMemoryHeap::asInterface((IMemoryHeap *)local_30,in_r2);
    FUN_0003026a((sp *)&local_40,local_30[0]);
    sp<android::IMemoryHeap>::~sp((sp<android::IMemoryHeap> *)local_30);
    local_3c = 1;
    wp<android::IBinder>::wp(awStack_38,in_r2);
    wp<android::IBinder>::wp((wp<android::IBinder> *)local_30,(wp *)awStack_38);
    sp<android::IMemoryHeap>::sp(asStack_28,(sp *)&local_40);
    local_24 = local_3c;
    android::SortedVectorImpl::add(this);
    key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::
    ~key_value_pair_t((key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>
                       *)local_30);
    wp<android::IBinder>::~wp(awStack_38);
    sp<android::IMemoryHeap>::sp((sp<android::IMemoryHeap> *)param_1,(sp *)&local_40);
    sp<android::IMemoryHeap>::~sp((sp<android::IMemoryHeap> *)&local_40);
  }
  else {
    iVar1 = android::VectorImpl::editItemLocation((uint)this);
    android_atomic_inc(iVar1 + 0xc);
    sp<android::IMemoryHeap>::sp((sp<android::IMemoryHeap> *)param_1,(sp *)(iVar1 + 8));
  }
  Mutex::Autolock::~Autolock((Autolock *)&local_44);
  return param_1;
}
