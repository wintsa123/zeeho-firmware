// 功能：ECSDKAPPManagerImpl：处理 SendCarStatus。
// 名称：handleSendCarStatus
// 地址：0x4c420
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleSendCarStatus(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleSendCarStatus
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  AEvent *pAVar3;
  int local_38;
  int local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleSendCarStatus");
  pAVar3 = *(AEvent **)param_1;
  local_38 = 0;
  local_34 = 0;
  local_30[0] = auStack_28;
  FUN_0004bf5c((string *)local_30,"carStatus","");
  iVar1 = AEvent::findInt32(pAVar3,(string *)local_30,&local_38);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  if (iVar1 == 0) {
    iVar1 = -2;
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleSendCarStatus_find carStatus failed");
  }
  else {
    pAVar3 = *(AEvent **)param_1;
    local_30[0] = auStack_28;
    FUN_0004bf5c((string *)local_30,"value","");
    iVar1 = AEvent::findInt32(pAVar3,(string *)local_30,&local_34);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    if (iVar1 == 0) {
      iVar1 = -2;
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleSendCarStatus_find value failed");
    }
    else {
      piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
      iVar1 = (**(code **)(*piVar2 + 0x108))(piVar2,local_38,local_34);
      if (iVar1 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleSendCarStatus successfully");
        return 0;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleSendCarStatus failed, return value: %d",
            iVar1);
    }
  }
  return iVar1;
}
