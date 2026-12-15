// 功能：ECSDKToolKitImpl：处理 SendBulkDataToPhone。
// 名称：handleSendBulkDataToPhone
// 地址：0x66fcc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006705e) */
/* WARNING: Removing unreachable block (ram,0x0006706a) */
/* ECSDKFrameWork::ECSDKToolKitImpl::handleSendBulkDataToPhone(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleSendBulkDataToPhone
          (ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  AEvent *this_00;
  undefined4 *local_38;
  int *local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  this_00 = *(AEvent **)param_1;
  local_38 = (undefined4 *)0x0;
  local_34 = (int *)0x0;
  local_30[0] = auStack_28;
  FUN_00065b24((string *)local_30,&DAT_0007f498,&DAT_0007f49c);
  iVar2 = AEvent::findABuffer(this_00,(string *)local_30,(shared_ptr *)&local_38);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  if (iVar2 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleSendBulkDataToPhone find buffer error");
    uVar5 = 0xfffffffe;
  }
  else {
    piVar3 = (int *)CarbitECSDK::ECSDK::getInstance();
    uVar5 = (**(code **)(*piVar3 + 0xc0))(piVar3,local_38[1],*local_38);
  }
  piVar3 = local_34;
  if (local_34 != (int *)0x0) {
    piVar4 = local_34 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*local_34 + 8))(local_34);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar3 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar3 + 0xc))(piVar3);
      }
    }
  }
  return uVar5;
}
