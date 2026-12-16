// 功能：构造 IBlueToothCallback 对象。
// 名称：IBlueToothCallback
// 地址：0x41ef4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueToothCallback::IBlueToothCallback() */

IBlueToothCallback * __thiscall
spbt::IBlueToothCallback::IBlueToothCallback(IBlueToothCallback *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x5ed8c;
  *(undefined4 *)(this + 4) = 0x5eddc;
  return this;
}
