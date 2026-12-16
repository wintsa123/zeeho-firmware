// 功能：实现 free_heap：清理、释放相关资源或注销对象；调用 android::HeapCache::free_heap、Mutex::lock、indexOfKey、__android_log_print、android::VectorImpl::editItemLocation，使用字符串 "IMemory"，根据条件分支处理，读写参数对象字段。
// 名称：free_heap
// 地址：0x315e4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::HeapCache::free_heap(android::wp<android::IBinder> const&) */

void android::HeapCache::free_heap(wp *param_1)

{
  uint uVar1;
  int iVar2;
  wp *in_r1;
  KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t> *this;
  undefined4 local_28;
  Mutex *local_24 [2];

  this = (KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t> *)
         (param_1 + 0x1c);
  local_24[0] = (Mutex *)(param_1 + 4);
  local_28 = 0;
  Mutex::lock(local_24[0]);
  uVar1 = KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::indexOfKey
                    (this,in_r1);
  if ((int)uVar1 < 0) {
    __android_log_print(6,"IMemory","free_heap binder=%p not found!!!",*(undefined4 *)in_r1);
  }
  else {
    iVar2 = android::VectorImpl::editItemLocation((uint)this);
    iVar2 = android_atomic_dec(iVar2 + 0xc);
    if (iVar2 == 1) {
      FUN_0003026a(&local_28,*(undefined4 *)(*(int *)(param_1 + 0x20) + uVar1 * 0x10 + 8));
      android::VectorImpl::removeItemsAt((uint)this,uVar1);
    }
  }
  Mutex::Autolock::~Autolock((Autolock *)local_24);
  sp<android::IMemoryHeap>::~sp((sp<android::IMemoryHeap> *)&local_28);
  return;
}
