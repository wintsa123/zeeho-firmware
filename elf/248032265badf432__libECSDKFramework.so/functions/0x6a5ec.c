// 功能：ECSDKTouchKeyManagerImpl：发送 TouchEvent。
// 名称：sendTouchEvent
// 地址：0x6a5ec
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006a704) */
/* WARNING: Removing unreachable block (ram,0x0006a710) */
/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::sendTouchEvent(ECSDKFrameWork::ECTouchEventData const&,
   ECSDKFrameWork::ECTouchEventType) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::sendTouchEvent
          (ECSDKTouchKeyManagerImpl *this,undefined2 *param_1,int param_3)

{
  undefined2 uVar1;
  bool bVar2;
  int *piVar3;
  AEvent *pAVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *local_4c;
  AEvent *local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  local_48 = (AEvent *)0x0;
  local_44 = (int *)0x0;
  piVar3 = operator_new(0x2c);
  piVar3[1] = 1;
  piVar3[2] = 1;
  *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar3 + 3),0x200,0);
  local_44 = piVar3;
  pAVar4 = (AEvent *)(**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
  local_48 = pAVar4;
  local_40[0] = auStack_38;
  FUN_00069f4c((string *)local_40,"touch","");
  piVar3 = operator_new(0x24);
  uVar1 = *param_1;
  iVar5 = *(int *)(param_1 + 4);
  piVar3[3] = (int)(piVar3 + 5);
  *(undefined2 *)(piVar3 + 1) = uVar1;
  iVar6 = *(int *)(param_1 + 6);
  *piVar3 = (int)&PTR__Content_000a27c8;
  uVar1 = param_1[2];
  *(undefined2 *)((int)piVar3 + 6) = param_1[1];
  *(undefined2 *)(piVar3 + 2) = uVar1;
  FUN_00069f4c(piVar3 + 3,iVar5,iVar5 + iVar6);
  local_4c = piVar3;
  AEvent::setVariant(pAVar4,(string *)local_40,(ECVariant *)&local_4c);
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 4))();
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pAVar4 = local_48;
  local_40[0] = auStack_38;
  FUN_00069f4c((string *)local_40,&DAT_000802c4,&DAT_000802c8);
  AEvent::setInt32(pAVar4,(string *)local_40,param_3);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_48);
  piVar3 = local_44;
  if (local_44 != (int *)0x0) {
    piVar7 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      (**(code **)(*local_44 + 8))(local_44);
      DataMemoryBarrier(0x1b);
      piVar7 = piVar3 + 2;
      do {
        ExclusiveAccess(piVar7);
        iVar5 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        (**(code **)(*piVar3 + 0xc))(piVar3);
      }
    }
  }
  return 0;
}
