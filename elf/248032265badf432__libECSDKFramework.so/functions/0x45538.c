// 功能：ECCallback：处理 CallAction 事件。
// 名称：onCallAction
// 地址：0x45538
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onCallAction(CarbitECSDK::ECCallType, char const*, char const*) */

void __thiscall
ECSDKFrameWork::ECCallback::onCallAction
          (undefined4 param_1,undefined4 param_2,char *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  int *piVar4;
  code *pcVar5;
  ECMutex *this;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  pcVar3 = param_4;
  ecLog(0x10,1,"DEBUG","[ECCallback]onCallAction: type=%d, name=%s, number=%s",param_2,param_3,
        param_4);
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this = (ECMutex *)(iVar1 + 0x104);
  ECMutex::shareLock(this);
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar1 + 0x100) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onCallAction",pcVar3);
    ECMutex::shareUnlock(this);
    return;
  }
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  piVar4 = *(int **)(iVar1 + 0x100);
  pcVar3 = (char *)0xffffffff;
  pcVar5 = *(code **)(*piVar4 + 0x1c);
  local_58[0] = auStack_50;
  if (param_3 != (char *)0x0) {
    sVar2 = strlen(param_3);
    pcVar3 = param_3 + sVar2;
  }
  FUN_00043104(local_58,param_3,pcVar3);
  pcVar3 = (char *)0xffffffff;
  local_40[0] = auStack_38;
  if (param_4 != (char *)0x0) {
    sVar2 = strlen(param_4);
    pcVar3 = param_4 + sVar2;
  }
  FUN_00043104(local_40,param_4,pcVar3);
  if (pcVar5 != IECAPPManagerListener::onCallAction) {
    (*pcVar5)(piVar4,param_2,local_58,local_40);
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  ECMutex::shareUnlock(this);
  return;
}
