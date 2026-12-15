// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x304b4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030460) */
/* WARNING: Removing unreachable block (ram,0x0003044c) */
/* WARNING: Removing unreachable block (ram,0x00030446) */
/* WARNING: Removing unreachable block (ram,0x00030456) */
/* WARNING: Removing unreachable block (ram,0x0003046a) */
/* android::BpInterface<android::IMemory>::~BpInterface() */

BpInterface<android::IMemory> * __thiscall
android::BpInterface<android::IMemory>::~BpInterface(BpInterface<android::IMemory> *this)

{
  *(undefined4 *)this = 0x471b0;
  *(undefined4 *)(this + 0x14) = 0x47200;
  *(undefined4 *)(this + 4) = 0x471d0;
  BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  IMemory::~IMemory((IMemory *)this);
  return this;
}
