// 功能：构造 MemoryBase 对象。
// 名称：MemoryBase
// 地址：0x2fa04
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryBase::MemoryBase(android::sp<android::IMemoryHeap> const&, int, unsigned int) */

MemoryBase * __thiscall
android::MemoryBase::MemoryBase(MemoryBase *this,sp *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_00000000;

  BnMemory::BnMemory((BnMemory *)this);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x10) = in_stack_00000000;
  *(uint *)(this + 0x14) = param_3;
  sp<android::IMemoryHeap>::sp((sp<android::IMemoryHeap> *)(this + 0x18),(sp *)param_2);
  return this;
}
