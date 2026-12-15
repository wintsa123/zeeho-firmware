// 功能：构造 BnMemory 对象。
// 名称：BnMemory
// 地址：0x306ac
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnMemory::BnMemory() */

BnMemory * __thiscall android::BnMemory::BnMemory(BnMemory *this)

{
  BnInterface<android::IMemory>::BnInterface();
  *(undefined4 *)this = 0x47d80;
  *(undefined4 *)(this + 0x10) = 0x47e08;
  *(undefined4 *)(this + 4) = 0x47da8;
  return this;
}
