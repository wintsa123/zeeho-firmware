// 功能：ECSDKAPPManagerImpl：处理 RequestPhoneNotification。
// 名称：handleRequestPhoneNotification
// 地址：0x4ccd0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleRequestPhoneNotification(std::shared_ptr<AEvent>
   const&) */

int __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleRequestPhoneNotification
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  AEvent *this_00;
  int local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  this_00 = *(AEvent **)param_1;
  local_34 = 0;
  local_30[0] = auStack_28;
  FUN_0004bf5c((string *)local_30,"enable","");
  iVar1 = AEvent::findInt32(this_00,(string *)local_30,&local_34);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  if (iVar1 == 0) {
    iVar1 = -2;
    ecLog(0x10,4,"ERROR",
          "[ECSDKAPPManagerImpl]:handleRequestPhoneNotification find ECvariant failed");
  }
  else {
    piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
    iVar1 = (**(code **)(*piVar2 + 0x188))(piVar2,local_34 == 1);
    if (iVar1 == 0) {
      ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleRequestPhoneNotification successfully");
      return 0;
    }
    ecLog(0x10,1,"DEBUG",
          "[ECSDKAPPManagerImpl]:handleRequestPhoneNotification failed, return value: %d",iVar1);
  }
  return iVar1;
}
