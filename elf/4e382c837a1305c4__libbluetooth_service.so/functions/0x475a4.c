// 功能：BlueToothCallBackHandle：读取 MicMuteStatus。
// 名称：getMicMuteStatus
// 地址：0x475a4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::getMicMuteStatus(bool*) */

undefined4 spbt::BlueToothCallBackHandle::getMicMuteStatus(bool *param_1)

{
  undefined1 *in_r1;
  BlueToothSemWaitAndPost aBStack_14 [4];

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_14,(sem_t *)(param_1 + 0x20),
             "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp","getMicMuteStatus",0xb3);
  *in_r1 = param_1[0x1e];
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_14);
  return 0;
}
