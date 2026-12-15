// 功能：构造 MemoryHeapBase 对象。
// 名称：MemoryHeapBase
// 地址：0x2fb0c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::MemoryHeapBase() */

void __thiscall android::MemoryHeapBase::MemoryHeapBase(MemoryHeapBase *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *in_r1;
  iVar4 = in_r1[1];
  iVar1 = *(int *)(iVar2 + -0xc);
  *(int *)this = iVar2;
  iVar3 = *(int *)(iVar2 + -0x10);
  *(int *)(this + iVar1) = iVar4;
  iVar2 = in_r1[3];
  *(int *)(this + iVar3) = in_r1[2];
  *(int *)(this + iVar1 + 4) = iVar2;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  this[0x18] = (MemoryHeapBase)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}
