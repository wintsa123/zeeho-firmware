// 功能：构造 BlueToothRfcommDataReceiver 对象。
// 名称：BlueToothRfcommDataReceiver
// 地址：0x4dc2c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver(SPCallbackBase*) */

BlueToothRfcommDataReceiver * __thiscall
spbt::BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver
          (BlueToothRfcommDataReceiver *this,SPCallbackBase *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x6ad04;
  *(SPCallbackBase **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x6ad34;
  return this;
}
