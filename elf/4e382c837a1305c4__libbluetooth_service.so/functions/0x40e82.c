// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x40e82
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spbt::IBlueToothCallback>::~BpInterface() */

BpInterface<spbt::IBlueToothCallback> * __thiscall
android::BpInterface<spbt::IBlueToothCallback>::~BpInterface
          (BpInterface<spbt::IBlueToothCallback> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
