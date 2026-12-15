// 功能：构造 BpMemoryHeap 对象。
// 名称：BpMemoryHeap
// 地址：0x310b8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemoryHeap::BpMemoryHeap(android::sp<android::IBinder> const&) */

BpMemoryHeap * __thiscall android::BpMemoryHeap::BpMemoryHeap(BpMemoryHeap *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x44));
  BpInterface<android::IMemoryHeap>::BpInterface
            ((BpInterface<android::IMemoryHeap> *)this,(sp *)&PTR_DAT_00047ae8);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)this = 0x47ca8;
  this[0x28] = (BpMemoryHeap)0x0;
  *(undefined4 *)(this + 0x44) = 0x47d08;
  *(undefined4 *)(this + 4) = 0x47cd8;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x2c),(pthread_mutexattr_t *)0x0);
  return this;
}
