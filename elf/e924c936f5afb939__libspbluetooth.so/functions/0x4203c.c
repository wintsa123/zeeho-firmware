// 功能：析构 IBlueToothCallback 对象。
// 名称：~IBlueToothCallback
// 地址：0x4203c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00041f2e) */
/* WARNING: Removing unreachable block (ram,0x00041f34) */
/* spbt::IBlueToothCallback::~IBlueToothCallback() */

IBlueToothCallback * __thiscall
spbt::IBlueToothCallback::~IBlueToothCallback(IBlueToothCallback *this)

{
  *(undefined4 *)this = 0x5ed8c;
  *(undefined4 *)(this + 4) = 0x5eddc;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
