// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x30578
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<android::IMemory>::BnInterface() */

BnInterface<android::IMemory> * __thiscall
android::BnInterface<android::IMemory>::BnInterface(BnInterface<android::IMemory> *this)

{
  IMemory::IMemory((IMemory *)this);
  BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x46e18;
  *(undefined4 *)(this + 0x10) = 0x46e9c;
  *(undefined4 *)(this + 4) = 0x46e3c;
  return this;
}
