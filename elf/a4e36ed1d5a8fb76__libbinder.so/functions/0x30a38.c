// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x30a38
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030a1c) */
/* WARNING: Removing unreachable block (ram,0x00030a0a) */
/* WARNING: Removing unreachable block (ram,0x00030a02) */
/* WARNING: Removing unreachable block (ram,0x00030a14) */
/* WARNING: Removing unreachable block (ram,0x00030a24) */
/* android::BnInterface<android::IMemoryHeap>::~BnInterface() */

BnInterface<android::IMemoryHeap> * __thiscall
android::BnInterface<android::IMemoryHeap>::~BnInterface(BnInterface<android::IMemoryHeap> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  BBinder::~BBinder((BBinder *)(this + 4));
  IMemoryHeap::~IMemoryHeap((IMemoryHeap *)this);
  return this;
}
