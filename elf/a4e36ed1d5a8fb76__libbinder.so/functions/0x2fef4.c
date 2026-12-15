// 功能：构造 MemoryHeapBase 对象。
// 名称：MemoryHeapBase
// 地址：0x2fef4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::MemoryHeapBase(int, unsigned int, unsigned int, unsigned int) */

MemoryHeapBase * __thiscall
android::MemoryHeapBase::MemoryHeapBase
          (MemoryHeapBase *this,int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;

  android::RefBase::RefBase((RefBase *)(this + 0x30));
  BnMemoryHeap::BnMemoryHeap((BnMemoryHeap *)(this + 0x20));
  *(undefined4 *)this = 0x46804;
  *(undefined4 *)(this + 0x20) = 0x46884;
  *(undefined4 *)(this + 0x30) = 0x4691c;
  *(undefined4 *)(this + 0x24) = 0x468bc;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(uint *)(this + 0x10) = param_3;
  this[0x18] = (MemoryHeapBase)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  iVar1 = getpagesize();
  iVar2 = dup(param_1);
  mapfd(this,iVar2,(param_2 - 1) + iVar1 & -iVar1,param_4);
  return this;
}
