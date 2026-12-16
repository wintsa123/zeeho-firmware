// 功能：析构 IMemory 对象。
// 名称：~IMemory
// 地址：0x30430
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030412) */
/* WARNING: Removing unreachable block (ram,0x0003040a) */
/* WARNING: Removing unreachable block (ram,0x0003041c) */
/* android::IMemory::~IMemory() */

IMemory * __thiscall android::IMemory::~IMemory(IMemory *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  IInterface::~IInterface((IInterface *)this);
  return this;
}
