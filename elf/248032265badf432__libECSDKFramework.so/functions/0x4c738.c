// 功能：ECSDKAPPManagerImpl：处理 InputSelection。
// 名称：handleInputSelection
// 地址：0x4c738
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputSelection(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputSelection
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  AEvent *pAVar3;
  int local_50;
  int iStack_4c;
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputSelection");
  pAVar3 = *(AEvent **)param_1;
  local_50 = 0;
  iStack_4c = 0;
  local_48[0] = auStack_40;
  FUN_0004bf5c((string *)local_48,"start","");
  iVar1 = AEvent::findInt32(pAVar3,(string *)local_48,&local_50);
  if (iVar1 == 0) {
    if (local_48[0] != auStack_40) {
      operator_delete(local_48[0]);
    }
  }
  else {
    pAVar3 = *(AEvent **)param_1;
    local_30[0] = auStack_28;
    FUN_0004bf5c((string *)local_30,"stop","");
    iVar1 = AEvent::findInt32(pAVar3,(string *)local_30,&iStack_4c);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    if (local_48[0] != auStack_40) {
      operator_delete(local_48[0]);
    }
    if (iVar1 != 0) {
      piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
      iVar1 = (**(code **)(*piVar2 + 0x13c))(piVar2,local_50,iStack_4c);
      if (iVar1 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputSelection successfully");
        return 0;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputSelection failed, return value: %d",
            iVar1);
      return iVar1;
    }
  }
  ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleInputSelection int32 Variant failed");
  return -2;
}
