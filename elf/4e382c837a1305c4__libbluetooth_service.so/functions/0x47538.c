// 功能：实现 btSrv_isBtOffToTurnON：检查条件或比较数据并返回判断结果；调用 spbt::BlueToothCallBackHandle::btSrv_isBtOffToTurnON、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost，使用字符串 "BluetoothCallBackEventHandler/BlueToothCallba…"，读写参数对…
// 名称：btSrv_isBtOffToTurnON
// 地址：0x47538
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::btSrv_isBtOffToTurnON(bool*) */

undefined4 spbt::BlueToothCallBackHandle::btSrv_isBtOffToTurnON(bool *param_1)

{
  undefined1 *in_r1;
  BlueToothSemWaitAndPost aBStack_14 [4];

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_14,(sem_t *)(param_1 + 0x20),
             "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp","btSrv_isBtOffToTurnON",
             0xa5);
  *in_r1 = param_1[0x1d];
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_14);
  return 0;
}
