// 功能：析构 BlueToothDataReceiverServer 对象。
// 名称：~BlueToothDataReceiverServer
// 地址：0x4dd74
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004dd2c) */
/* WARNING: Removing unreachable block (ram,0x0004dd32) */
/* spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer() */

BlueToothDataReceiverServer * __thiscall
spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer(BlueToothDataReceiverServer *this)

{
  *(undefined4 *)this = 0x6acbc;
  *(undefined4 *)(this + 8) = 0x6ace0;
  android::sp<spbt::IBlueTooth>::~sp((sp<spbt::IBlueTooth> *)(this + 4));
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
