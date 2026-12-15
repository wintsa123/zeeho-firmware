// 功能：BlueToothCallBackHandle：设置 IsBtOffToTurnON。
// 名称：setIsBtOffToTurnON
// 地址：0x4740c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::setIsBtOffToTurnON(bool) */

void spbt::BlueToothCallBackHandle::setIsBtOffToTurnON(bool param_1)

{
  undefined1 in_r1;
  BlueToothSemWaitAndPost aBStack_14 [4];

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_14,(sem_t *)(param_1 + 0x20),
             "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp","setIsBtOffToTurnON",0x3f);
  *(undefined1 *)(param_1 + 0x1d) = in_r1;
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_14);
  return;
}
