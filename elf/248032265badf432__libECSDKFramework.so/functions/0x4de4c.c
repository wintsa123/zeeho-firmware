// 功能：ECSDKAPPManagerImpl：发送 CarStatus。
// 名称：sendCarStatus
// 地址：0x4de4c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004df30) */
/* WARNING: Removing unreachable block (ram,0x0004df3c) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::sendCarStatus(ECSDKFrameWork::ECCarStatusType,
   ECSDKFrameWork::ECCarStatusValue) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::sendCarStatus
          (ECSDKAPPManagerImpl *this,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  AEvent *pAVar3;
  int iVar4;
  int *piVar5;
  AEvent *local_40;
  int *local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAPPManagerImpl]:sendCarStatus");
  local_40 = (AEvent *)0x0;
  local_3c = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0x400,0);
  local_3c = piVar2;
  pAVar3 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_40 = pAVar3;
  local_38[0] = auStack_30;
  FUN_0004bf5c((string *)local_38,"carStatus","");
  AEvent::setInt32(pAVar3,(string *)local_38,param_2);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  pAVar3 = local_40;
  local_38[0] = auStack_30;
  FUN_0004bf5c((string *)local_38,"value","");
  AEvent::setInt32(pAVar3,(string *)local_38,param_3);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_40);
  piVar2 = local_3c;
  if (local_3c != (int *)0x0) {
    piVar5 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*local_3c + 8))(local_3c);
      DataMemoryBarrier(0x1b);
      piVar5 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return 0;
}
