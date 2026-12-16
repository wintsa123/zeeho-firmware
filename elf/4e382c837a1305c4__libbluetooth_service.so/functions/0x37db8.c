// 功能：析构 BpBlueToothDataReceiver 对象。
// 名称：~BpBlueToothDataReceiver
// 地址：0x37db8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037d62) */
/* WARNING: Removing unreachable block (ram,0x00037d5c) */
/* WARNING: Removing unreachable block (ram,0x00037d6c) */
/* spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver() */

BpBlueToothDataReceiver * __thiscall
spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver(BpBlueToothDataReceiver *this)

{
  *(undefined4 *)this = 0x66258;
  *(undefined4 *)(this + 0x14) = 0x662a8;
  *(undefined4 *)(this + 4) = 0x66278;
  android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface
            ((BpInterface<spbt::IBlueToothDataReceiver> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
