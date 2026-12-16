// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x30662
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<android::IMemory>::~BnInterface() */

BnInterface<android::IMemory> * __thiscall
android::BnInterface<android::IMemory>::~BnInterface(BnInterface<android::IMemory> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
