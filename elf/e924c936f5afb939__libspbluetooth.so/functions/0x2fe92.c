// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2fe92
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spbt::IBlueTooth>::~BpInterface() */

BpInterface<spbt::IBlueTooth> * __thiscall
android::BpInterface<spbt::IBlueTooth>::~BpInterface(BpInterface<spbt::IBlueTooth> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
