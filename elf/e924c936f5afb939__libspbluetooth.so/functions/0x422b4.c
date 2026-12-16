// 功能：析构 BpBlueToothCallback 对象。
// 名称：~BpBlueToothCallback
// 地址：0x422b4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004225e) */
/* WARNING: Removing unreachable block (ram,0x00042258) */
/* WARNING: Removing unreachable block (ram,0x00042268) */
/* spbt::BpBlueToothCallback::~BpBlueToothCallback() */

BpBlueToothCallback * __thiscall
spbt::BpBlueToothCallback::~BpBlueToothCallback(BpBlueToothCallback *this)

{
  *(undefined4 *)this = 0x5e8f8;
  *(undefined4 *)(this + 0x14) = 0x5e968;
  *(undefined4 *)(this + 4) = 0x5e938;
  android::BpInterface<spbt::IBlueToothCallback>::~BpInterface
            ((BpInterface<spbt::IBlueToothCallback> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
