// 功能：析构 BpMemory 对象。
// 名称：~BpMemory
// 地址：0x30da2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemory::~BpMemory() */

BpMemory * __thiscall android::BpMemory::~BpMemory(BpMemory *this)

{
  ~BpMemory(this);
  operator_delete(this,0x28);
  return this;
}
