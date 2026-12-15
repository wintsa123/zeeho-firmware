// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x308b0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003085c) */
/* WARNING: Removing unreachable block (ram,0x00030848) */
/* WARNING: Removing unreachable block (ram,0x00030842) */
/* WARNING: Removing unreachable block (ram,0x00030852) */
/* WARNING: Removing unreachable block (ram,0x00030866) */
/* android::BpInterface<android::IMemoryHeap>::~BpInterface() */

BpInterface<android::IMemoryHeap> * __thiscall
android::BpInterface<android::IMemoryHeap>::~BpInterface(BpInterface<android::IMemoryHeap> *this)

{
  *(undefined4 *)this = 0x47014;
  *(undefined4 *)(this + 0x14) = 0x47074;
  *(undefined4 *)(this + 4) = 0x47044;
  BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  IMemoryHeap::~IMemoryHeap((IMemoryHeap *)this);
  return this;
}
