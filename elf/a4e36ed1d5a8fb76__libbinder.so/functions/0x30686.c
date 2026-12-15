// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x30686
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<android::IMemory>::~BnInterface() */

void __thiscall
android::BnInterface<android::IMemory>::~BnInterface(BnInterface<android::IMemory> *this)

{
  ~BnInterface(this + -4);
  return;
}
