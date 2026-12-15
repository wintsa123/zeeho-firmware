// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x21e88
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021e30) */
/* WARNING: Removing unreachable block (ram,0x00021e1c) */
/* WARNING: Removing unreachable block (ram,0x00021e16) */
/* WARNING: Removing unreachable block (ram,0x00021e26) */
/* WARNING: Removing unreachable block (ram,0x00021e3a) */
/* android::BnInterface<spbt::IBlueTooth>::~BnInterface() */

BnInterface<spbt::IBlueTooth> * __thiscall
android::BnInterface<spbt::IBlueTooth>::~BnInterface(BnInterface<spbt::IBlueTooth> *this)

{
  *(undefined4 *)this = 0x34698;
  *(undefined4 *)(this + 0x10) = 0x34a24;
  *(undefined4 *)(this + 4) = 0x349c4;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spbt::IBlueTooth::~IBlueTooth((IBlueTooth *)this);
  return this;
}
