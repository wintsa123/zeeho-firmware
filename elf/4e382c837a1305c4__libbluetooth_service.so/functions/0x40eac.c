// 功能：析构 IBlueToothCallback 对象。
// 名称：~IBlueToothCallback
// 地址：0x40eac
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00040ce6) */
/* WARNING: Removing unreachable block (ram,0x00040cec) */
/* spbt::IBlueToothCallback::~IBlueToothCallback() */

IBlueToothCallback * __thiscall
spbt::IBlueToothCallback::~IBlueToothCallback(IBlueToothCallback *this)

{
  *(undefined4 *)this = 0x68358;
  *(undefined4 *)(this + 4) = 0x683a8;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
