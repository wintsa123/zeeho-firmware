// 功能：构造 MemoryHeapBase 对象。
// 名称：MemoryHeapBase
// 地址：0x2fb3c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::MemoryHeapBase() */

MemoryHeapBase * __thiscall android::MemoryHeapBase::MemoryHeapBase(MemoryHeapBase *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x30));
  BnMemoryHeap::BnMemoryHeap((BnMemoryHeap *)(this + 0x20));
  *(undefined4 *)this = 0x46804;
  *(undefined4 *)(this + 0x20) = 0x46884;
  *(undefined4 *)(this + 0x30) = 0x4691c;
  *(undefined4 *)(this + 0x24) = 0x468bc;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (MemoryHeapBase)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
