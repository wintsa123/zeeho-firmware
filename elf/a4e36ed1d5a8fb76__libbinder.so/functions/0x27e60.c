// 功能：通过过程链接表转发对 android::HeapCache::~HeapCache 的调用。
// 名称：~HeapCache
// 地址：0x27e60
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::HeapCache::~HeapCache(HeapCache *this)

{
  ~HeapCache(this);
  return;
}
