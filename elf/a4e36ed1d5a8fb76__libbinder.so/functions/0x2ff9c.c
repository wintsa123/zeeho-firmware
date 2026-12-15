// 功能：构造 MemoryHeapBase 对象。
// 名称：MemoryHeapBase
// 地址：0x2ff9c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::MemoryHeapBase(int, unsigned int, unsigned int, unsigned int) */

MemoryHeapBase * __thiscall
android::MemoryHeapBase::MemoryHeapBase
          (MemoryHeapBase *this,int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint in_stack_00000004;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0x10);
  *(undefined4 *)(this + iVar2) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + iVar1) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + iVar2 + 4) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  this[0x18] = (MemoryHeapBase)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(uint *)(this + 0x10) = param_4;
  *(undefined4 *)(this + 0x14) = 0;
  iVar1 = getpagesize();
  iVar2 = dup(param_2);
  mapfd(this,iVar2,(param_3 - 1) + iVar1 & -iVar1,in_stack_00000004);
  return this;
}
