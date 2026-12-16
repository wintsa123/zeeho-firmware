// 功能：析构 BpMemory 对象。
// 名称：~BpMemory
// 地址：0x30d88
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpMemory::~BpMemory() */

void __thiscall android::BpMemory::~BpMemory(BpMemory *this)

{
  ~BpMemory(this + *(int *)(*(int *)this + -0xc));
  return;
}
