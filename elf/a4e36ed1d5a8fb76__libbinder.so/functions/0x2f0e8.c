// 功能：构造 SimpleBestFitAllocator 对象。
// 名称：SimpleBestFitAllocator
// 地址：0x2f0e8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SimpleBestFitAllocator::SimpleBestFitAllocator(unsigned int) */

SimpleBestFitAllocator * __thiscall
android::SimpleBestFitAllocator::SimpleBestFitAllocator(SimpleBestFitAllocator *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  pthread_mutex_init((pthread_mutex_t *)this,(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  iVar1 = getpagesize();
  *(uint *)(this + 0x20) = (param_1 - 1) + iVar1 & -iVar1;
  puVar2 = operator_new(0x10);
  uVar3 = *(uint *)(this + 0x20);
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[1] = uVar3 >> 5 | 0x10000000;
  puVar2[2] = 0;
  iVar1 = *(int *)(this + 0x18);
  if (iVar1 == 0) {
    *(undefined4 **)(this + 0x1c) = puVar2;
  }
  else {
    puVar2[3] = iVar1;
    *(undefined4 **)(iVar1 + 8) = puVar2;
  }
  *(undefined4 **)(this + 0x18) = puVar2;
  return this;
}
