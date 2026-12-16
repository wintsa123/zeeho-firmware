// 功能：实现 CID_FsmConfigInd：处理相关业务逻辑；调用 CID_ConfigTimerStart、FUN_0027249c、FUN_002724dc、FUN_00272258、FLOW_FixConfig，操作全局量 LAB_002732ae、LAB_002732bc，根据条件分支处理，包含循环遍历。
// 名称：CID_FsmConfigInd
// 地址：0x273288
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConfigInd(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined2 local_46;
  undefined4 local_44;
  undefined1 auStack_40 [12];
  ushort local_34;
  int local_1c;

  *(undefined1 *)(param_1 + 0x2c) = 0;
  local_1c = __stack_chk_guard;
  CID_ConfigTimerStart();
  iVar8 = *(int *)(param_1 + 0x14);
  if (iVar8 == 0) {
    iVar8 = FUN_0027249c(param_1 + 0x14);
    if (iVar8 != 0) {
      iVar8 = *(int *)(param_1 + 0x14);
      goto LAB_002732ae;
    }
LAB_002732bc:
    uVar6 = 0;
    uVar9 = 0xffff;
    uVar5 = 0;
    iVar2 = 0;
    uVar3 = 3;
  }
  else {
LAB_002732ae:
    iVar2 = FUN_002724dc(iVar8 + 0x10,*(undefined4 *)(param_2 + 8),*(undefined2 *)(param_2 + 0xc));
    if (iVar2 == 0) goto LAB_002732bc;
    uVar5 = *(ushort *)(param_2 + 4) & 1;
    if ((*(ushort *)(param_2 + 4) & 1) == 0) {
      uVar4 = (uint)*(ushort *)(iVar8 + 0x1e);
      uVar11 = (uint)*(ushort *)(iVar8 + 0x1c);
      if (uVar4 == uVar11) {
        local_44 = *(undefined4 *)(iVar8 + 0x10);
        local_46 = *(undefined2 *)(iVar8 + 0x14);
        FUN_00272258(&local_44,&local_46,auStack_40);
        FLOW_FixConfig(param_1,auStack_40,1);
        uVar1 = 0xfff0;
        if (local_34 < 0xfff1) {
          uVar1 = local_34;
        }
        local_34 = uVar1;
        L2CA_ConfigInd(param_1,*param_2,auStack_40);
        uVar9 = 0xffff;
        goto LAB_002732e8;
      }
      iVar2 = *(int *)(iVar8 + 0x18) + uVar4;
      if (uVar4 < uVar11) {
        uVar7 = (uint)(byte)(*(char *)(iVar2 + 1) + 2);
        uVar10 = uVar7;
        while (uVar10 < 0x29) {
          uVar4 = uVar4 + uVar7 & 0xffff;
          uVar5 = uVar7 + uVar5 & 0xffff;
          if (uVar11 <= uVar4) goto LAB_00273346;
          uVar7 = (uint)(byte)(*(char *)(*(int *)(iVar8 + 0x18) + uVar4 + 1) + 2);
          uVar10 = uVar5 + uVar7;
        }
        *(short *)(iVar8 + 0x1e) = (short)uVar4;
        uVar6 = 1;
        uVar9 = 0xffff;
        uVar3 = 0;
      }
      else {
LAB_00273346:
        *(short *)(iVar8 + 0x1e) = (short)uVar4;
        *(undefined1 *)(param_1 + 0x2c) = 1;
        uVar9 = CID_ConfigComplete(param_1);
        uVar6 = 0;
        uVar3 = 0;
      }
    }
    else {
      uVar5 = 0;
      uVar6 = 1;
      iVar2 = 0;
      uVar3 = 0;
      uVar9 = 0xffff;
    }
  }
  uVar3 = SIG_SignalCreateConfigSignal(param_1,uVar5,iVar2,uVar6,*param_2,uVar3);
  SIGH_DuplicateSetResponse(*(undefined4 *)(param_1 + 4),uVar3);
  SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar3);
LAB_002732e8:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
