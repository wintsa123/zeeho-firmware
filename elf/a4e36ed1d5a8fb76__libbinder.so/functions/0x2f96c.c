// 功能：构造 MemoryBase 对象。
// 名称：MemoryBase
// 地址：0x2f96c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryBase::MemoryBase(android::sp<android::IMemoryHeap> const&, int, unsigned int) */

MemoryBase * __thiscall
android::MemoryBase::MemoryBase(MemoryBase *this,sp *param_1,int param_2,uint param_3)

{
  android::RefBase::RefBase((RefBase *)(this + 0x1c));
  BnMemory::BnMemory((BnMemory *)this);
  *(uint *)(this + 0x10) = param_3;
  *(int *)(this + 0x14) = param_2;
  *(undefined4 *)this = 0x463ac;
  *(undefined4 *)(this + 0x1c) = 0x46434;
  *(undefined4 *)(this + 4) = 0x463d4;
  sp<android::IMemoryHeap>::sp((sp<android::IMemoryHeap> *)(this + 0x18),param_1);
  return this;
}
