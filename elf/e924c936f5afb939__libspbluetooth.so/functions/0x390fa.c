// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x390fa
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spbt::IBlueToothCallback>::~BnInterface() */

BnInterface<spbt::IBlueToothCallback> * __thiscall
android::BnInterface<spbt::IBlueToothCallback>::~BnInterface
          (BnInterface<spbt::IBlueToothCallback> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
