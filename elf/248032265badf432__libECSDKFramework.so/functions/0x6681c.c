// 功能：ECSDKToolKitImpl：处理 SendHardwareAuthState。
// 名称：handleSendHardwareAuthState
// 地址：0x6681c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::handleSendHardwareAuthState(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleSendHardwareAuthState
          (ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  int *piVar1;
  AEvent *this_00;
  int local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  this_00 = *(AEvent **)param_1;
  local_34 = 0;
  local_30[0] = auStack_28;
  FUN_00065b24((string *)local_30,"state","");
  AEvent::findInt32(this_00,(string *)local_30,&local_34);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:handleSendHardwareAuthState:%d",local_34);
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar1 + 0x194))(piVar1,local_34);
  return 0;
}
