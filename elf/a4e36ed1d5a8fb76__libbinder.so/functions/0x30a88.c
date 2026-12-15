// 功能：构造 BnMemoryHeap 对象。
// 名称：BnMemoryHeap
// 地址：0x30a88
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnMemoryHeap::BnMemoryHeap() */

BnMemoryHeap * __thiscall android::BnMemoryHeap::BnMemoryHeap(BnMemoryHeap *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  BnInterface<android::IMemoryHeap>::BnInterface();
  iVar2 = *in_r1;
  iVar1 = in_r1[0xc];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0xd];
  return this;
}
