// 功能：析构 BpMemory 对象。
// 名称：~BpMemory
// 地址：0x30d80
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030d1c) */
/* WARNING: Removing unreachable block (ram,0x00030d16) */
/* WARNING: Removing unreachable block (ram,0x00030d26) */
/* android::BpMemory::~BpMemory() */

BpMemory * __thiscall android::BpMemory::~BpMemory(BpMemory *this)

{
  *(undefined4 *)this = 0x47e2c;
  *(undefined4 *)(this + 0x20) = 0x47e7c;
  *(undefined4 *)(this + 4) = 0x47e4c;
  sp<android::IMemoryHeap>::~sp((sp<android::IMemoryHeap> *)(this + 0x14));
  BpInterface<android::IMemory>::~BpInterface((BpInterface<android::IMemory> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
