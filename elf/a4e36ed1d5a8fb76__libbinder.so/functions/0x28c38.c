// 功能：实现 _INIT_4：初始化全局对象并登记析构回调；调用 operator_new、android::HeapCache::HeapCache、android::RefBase::incStrong、__aeabi_atexit、android::String16::String16，使用字符串 "android.utils.IMemory"，并访问全局量 DAT_000488d0。
// 名称：_INIT_4
// 地址：0x28c38
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void _INIT_4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HeapCache *this;

  this = operator_new(0x38);
  android::HeapCache::HeapCache(this);
  DAT_000488d0 = this;
  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  __aeabi_atexit(&DAT_000488d0,android::sp<android::HeapCache>::~sp,&DAT_00048760,
                 android::sp<android::HeapCache>::~sp,param_1,android::sp<android::HeapCache>::~sp,
                 param_3);
  android::String16::String16((String16 *)&android::IMemory::descriptor,"android.utils.IMemory");
  __aeabi_atexit(&android::IMemory::descriptor,android::String16::~String16,&DAT_00048760);
  android::String16::String16
            ((String16 *)&android::IMemoryHeap::descriptor,"android.utils.IMemoryHeap");
  __aeabi_atexit(&android::IMemoryHeap::descriptor,android::String16::~String16,&DAT_00048760);
  return;
}
