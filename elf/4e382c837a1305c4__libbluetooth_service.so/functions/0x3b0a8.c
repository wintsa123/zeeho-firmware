// 功能：实现 btSrv_isBtOffToTurnON：检查条件或比较数据并返回判断结果；调用 spbt::BlueTooth::btSrv_isBtOffToTurnON、__android_log_print、BlueToothCallBackHandle::getInstance、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost，使用字符串 "BlueToothI…
// 名称：btSrv_isBtOffToTurnON
// 地址：0x3b0a8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_isBtOffToTurnON(bool*) */

undefined4 __thiscall spbt::BlueTooth::btSrv_isBtOffToTurnON(BlueTooth *this,bool *param_1)

{
  BlueToothCallBackHandle *this_00;
  int iVar1;
  BlueToothSemWaitAndPost aBStack_14 [4];
  undefined4 local_10;

  local_10 = 0x21d;
  this_00 = (BlueToothCallBackHandle *)
            __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_isBtOffToTurnON");
  iVar1 = BlueToothCallBackHandle::getInstance(this_00);
  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_14,(sem_t *)(iVar1 + 0x20),
             "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp","btSrv_isBtOffToTurnON",
             0xa5);
  *param_1 = *(bool *)(iVar1 + 0x1d);
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_14);
  return 0;
}
