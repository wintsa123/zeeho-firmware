// 功能：析构 BnMemory 对象。
// 名称：~BnMemory
// 地址：0x3073c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030722) */
/* WARNING: Removing unreachable block (ram,0x00030710) */
/* WARNING: Removing unreachable block (ram,0x00030718) */
/* WARNING: Removing unreachable block (ram,0x0003072a) */
/* android::BnMemory::~BnMemory() */

BnMemory * __thiscall android::BnMemory::~BnMemory(BnMemory *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  BnInterface<android::IMemory>::~BnInterface((BnInterface<android::IMemory> *)this);
  return this;
}
