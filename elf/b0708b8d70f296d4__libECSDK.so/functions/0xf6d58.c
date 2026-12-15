// 功能：Mirror：发送 TouchEvent。
// 名称：sendTouchEvent
// 地址：0xf6d58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::sendTouchEvent(CarbitECSDK::ECTouchEventData, CarbitECSDK::ECTouchEventType)
    */

undefined4
CarbitECSDK::Mirror::sendTouchEvent
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10,undefined2 param_11,undefined4 param_12)

{
  undefined4 uVar1;

  if (((char)param_1[1] == '\0') || ((CtrlService *)param_1[3] == (CtrlService *)0x0)) {
    uVar1 = (**(code **)(*param_1 + 0x24))();
    ecLog(1,4,"ERROR","[%s]sendTouchEvent: mirror not started",uVar1);
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = CtrlService::sendTouchEvent
                      ((CtrlService *)param_1[3],param_2,param_3,param_4,param_5,param_6,param_7,
                       param_8,param_9,param_10,param_11,param_12);
  }
  return uVar1;
}
