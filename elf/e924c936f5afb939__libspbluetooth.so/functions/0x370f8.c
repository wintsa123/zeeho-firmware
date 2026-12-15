// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x370f8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spbt::IBlueToothCallback>::BnInterface() */

BnInterface<spbt::IBlueToothCallback> * __thiscall
android::BnInterface<spbt::IBlueToothCallback>::BnInterface
          (BnInterface<spbt::IBlueToothCallback> *this)

{
  spbt::IBlueToothCallback::IBlueToothCallback((IBlueToothCallback *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x5aefc;
  *(undefined4 *)(this + 0x10) = 0x5afa0;
  *(undefined4 *)(this + 4) = 0x5af40;
  return this;
}
