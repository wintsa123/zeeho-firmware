// 功能：析构 BpMemoryHeap 对象。
// 名称：~BpMemoryHeap
// 地址：0x31770
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003175a) */
/* WARNING: Removing unreachable block (ram,0x0003172e) */
/* WARNING: Removing unreachable block (ram,0x00031726) */
/* WARNING: Removing unreachable block (ram,0x00031738) */
/* WARNING: Removing unreachable block (ram,0x00031716) */
/* android::BpMemoryHeap::~BpMemoryHeap() */

BpMemoryHeap * __thiscall android::BpMemoryHeap::~BpMemoryHeap(BpMemoryHeap *this)

{
  int *in_r1;
  int iVar1;
  undefined4 uStack_1c;

  uStack_1c = 0;
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  if (*(int *)(this + 0x14) != -1) {
    close(*(int *)(this + 0x14));
    if (this[0x28] == (BpMemoryHeap)0x0) {
      IInterface::asBinder();
      HeapCache::free_heap(DAT_000488d0);
    }
    else {
      if (*(int *)(this + 0x18) == -1) goto LAB_00031700;
      IInterface::asBinder();
      munmap(*(void **)(this + 0x18),*(size_t *)(this + 0x1c));
    }
    sp<android::IBinder>::~sp((sp<android::IBinder> *)&uStack_1c);
  }
LAB_00031700:
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x2c));
  BpInterface<android::IMemoryHeap>::~BpInterface((BpInterface<android::IMemoryHeap> *)this);
  return this;
}
