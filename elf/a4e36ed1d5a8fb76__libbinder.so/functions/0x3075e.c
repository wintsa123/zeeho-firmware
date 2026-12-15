// 功能：析构 BnMemory 对象。
// 名称：~BnMemory
// 地址：0x3075e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnMemory::~BnMemory() */

void __thiscall android::BnMemory::~BnMemory(BnMemory *this)

{
  ~BnMemory(this + -4);
  return;
}
