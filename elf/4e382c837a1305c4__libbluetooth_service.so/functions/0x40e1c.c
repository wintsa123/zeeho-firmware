// 功能：析构 BpBlueToothCallback 对象。
// 名称：~BpBlueToothCallback
// 地址：0x40e1c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00040dbe) */
/* WARNING: Removing unreachable block (ram,0x00040db8) */
/* WARNING: Removing unreachable block (ram,0x00040dc8) */
/* spbt::BpBlueToothCallback::~BpBlueToothCallback() */

BpBlueToothCallback * __thiscall
spbt::BpBlueToothCallback::~BpBlueToothCallback(BpBlueToothCallback *this)

{
  *(undefined4 *)this = 0x67fe8;
  *(undefined4 *)(this + 0x14) = 0x68058;
  *(undefined4 *)(this + 4) = 0x68028;
  android::BpInterface<spbt::IBlueToothCallback>::~BpInterface
            ((BpInterface<spbt::IBlueToothCallback> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
