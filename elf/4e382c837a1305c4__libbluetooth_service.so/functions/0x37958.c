// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x37958
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037904) */
/* WARNING: Removing unreachable block (ram,0x000378f0) */
/* WARNING: Removing unreachable block (ram,0x000378ea) */
/* WARNING: Removing unreachable block (ram,0x000378fa) */
/* WARNING: Removing unreachable block (ram,0x0003790e) */
/* android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface() */

BnInterface<spbt::IBlueToothDataReceiver> * __thiscall
android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface
          (BnInterface<spbt::IBlueToothDataReceiver> *this)

{
  *(undefined4 *)this = 0x65b38;
  *(undefined4 *)(this + 0x10) = 0x65bbc;
  *(undefined4 *)(this + 4) = 0x65b5c;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver((IBlueToothDataReceiver *)this);
  return this;
}
