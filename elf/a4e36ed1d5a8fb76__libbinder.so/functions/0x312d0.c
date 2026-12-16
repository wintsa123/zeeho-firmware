// 功能：构造 BpMemoryHeap 对象。
// 名称：BpMemoryHeap
// 地址：0x312d0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemoryHeap::BpMemoryHeap(android::sp<android::IBinder> const&) */

BpMemoryHeap * __thiscall android::BpMemoryHeap::BpMemoryHeap(BpMemoryHeap *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  BpInterface<android::IMemoryHeap>::BpInterface
            ((BpInterface<android::IMemoryHeap> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 4) = uVar1;
  this[0x28] = (BpMemoryHeap)0x0;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x2c),(pthread_mutexattr_t *)0x0);
  return this;
}
