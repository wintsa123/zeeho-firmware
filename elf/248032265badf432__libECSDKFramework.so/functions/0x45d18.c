// 功能：ECCallback：处理 InputStart 事件。
// 名称：onInputStart
// 地址：0x45d18
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onInputStart(CarbitECSDK::ECInputInfo const&) */

void __thiscall ECSDKFrameWork::ECCallback::onInputStart(ECCallback *this,ECInputInfo *param_1)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  code *pcVar4;
  ECMutex *this_00;
  char *__s;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined1 *local_3c [2];
  undefined1 auStack_34 [16];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  ecLog(0x10,1,"DEBUG",
        "[ECCallback]:onInputStart type:%d, option:%d, rawText:%s, minLines:%d, maxLines:%d, maxLenght:%d"
        ,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
        *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
        *(undefined4 *)(param_1 + 0x14));
  local_44 = *(undefined4 *)param_1;
  uStack_40 = *(undefined4 *)(param_1 + 4);
  __s = *(char **)(param_1 + 8);
  pcVar3 = (char *)0xffffffff;
  local_3c[0] = auStack_34;
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    pcVar3 = __s + sVar1;
  }
  FUN_00043104(local_3c,__s,pcVar3);
  local_24 = *(undefined4 *)(param_1 + 0xc);
  uStack_20 = *(undefined4 *)(param_1 + 0x10);
  local_1c = *(undefined4 *)(param_1 + 0x14);
  iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar2 + 0x104);
  ECMutex::shareLock(this_00);
  iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar2 + 0x100) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onInputStart");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar4 = *(code **)(**(int **)(iVar2 + 0x100) + 0x24);
    if (pcVar4 != IECAPPManagerListener::onInputStart) {
      (*pcVar4)(*(int **)(iVar2 + 0x100),&local_44);
    }
    ECMutex::shareUnlock(this_00);
  }
  if (local_3c[0] != auStack_34) {
    operator_delete(local_3c[0]);
  }
  return;
}
