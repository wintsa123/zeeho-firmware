// 功能：调用 CsrBtCmDmWriteLpSettingsReqMsgSend 发送请求消息。
// 名称：CsrBtCmBnepConnectIndHandler
// 地址：0x1964c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepConnectIndHandler(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 in_stack_ffffffa0;
  undefined4 in_stack_ffffffb0;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  int local_34;
  int iStack_30;
  int local_2c;

  uVar10 = (undefined2)((uint)in_stack_ffffffa0 >> 0x10);
  uVar9 = (undefined2)((uint)in_stack_ffffffb0 >> 0x10);
  iVar5 = *param_1;
  puVar6 = (undefined4 *)(iVar5 + 10);
  local_2c = __stack_chk_guard;
  CsrBtBdAddrFromEtherAddr(&local_34,puVar6);
  iVar1 = returnIndexToThisBdAddr(param_1,local_34,iStack_30);
  if (iVar1 == 0xff) {
    iVar1 = returnReserveBnepIdIndex(param_1);
    if (iVar1 == 0xff) {
      uVar2 = 0x16;
      uVar11 = 0;
    }
    else {
      if (*(int *)(iVar5 + 4) != 0xffff) goto LAB_00196552;
      *(undefined1 *)(param_1 + 0x1ec) = 1;
      uVar9 = *(undefined2 *)(iVar5 + 8);
      piVar7 = param_1 + iVar1 * 0xc + 0x18c;
      *piVar7 = local_34;
      param_1[iVar1 * 0xc + 0x18d] = iStack_30;
      *(undefined2 *)(param_1 + iVar1 * 0xc + 0x18e) = uVar9;
      param_1[iVar1 * 0xc + 0x196] = 1;
      iVar4 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                        (param_1,*piVar7,param_1[iVar1 * 0xc + 0x18d]);
      if (iVar4 == 0) {
        CsrMutexLock(param_1 + 0x5d);
        *(undefined1 *)((int)param_1 + 0x172) = 1;
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          uVar8 = (uint)*(byte *)((int)param_1 + 0x172);
          __android_log_print(6,&DAT_002fd634,":: %s smInProgress %d","CsrBtCmBnepConnectIndHandler"
                              ,uVar8);
          uVar10 = (undefined2)(uVar8 >> 0x10);
        }
        CsrMutexUnlock(param_1 + 0x5d);
        param_1[iVar1 * 0xc + 0x18b] = 0x20;
        CsrBtCmDmWriteLpSettingsReqMsgSend(local_34,iStack_30,2);
      }
      else {
        param_1[iVar1 * 0xc + 0x18b] = 0x25;
        iVar4 = CsrBtCmDmReturnActualMode(param_1,*piVar7,param_1[iVar1 * 0xc + 0x18d]);
        *(char *)((int)param_1 + iVar1 * 0x30 + 0x63a) = (char)iVar4;
        if (iVar4 != 0) {
          CsrMutexLock(param_1 + 0x5d);
          *(undefined1 *)((int)param_1 + 0x172) = 1;
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,":: %s smInProgress %d",
                                "CsrBtCmBnepConnectIndHandler",*(undefined1 *)((int)param_1 + 0x172)
                               );
          }
          CsrMutexUnlock(param_1 + 0x5d);
          iVar4 = param_1[iVar1 * 0xc + 0x18d];
          CsrBtCmDmModeChangeReqMsgSend(2,iVar1,0,param_1[iVar1 * 0xc + 0x18c],iVar4);
          uVar10 = (undefined2)((uint)iVar4 >> 0x10);
        }
      }
      uVar2 = 0;
      uVar11 = 0x5e0;
    }
    CsrBtCmBnepConnectIndMsgSend
              (param_1,*(undefined2 *)((int)param_1 + 0x7ba),*(undefined2 *)(iVar5 + 8),
               *(undefined4 *)(iVar5 + 10),CONCAT22(uVar10,*(undefined2 *)(iVar5 + 0xe)),
               *(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0x12),uVar11,uVar2,0xc);
  }
  else {
    iVar1 = param_1[0x1eb];
    CsrBtCmDmUpdateAndClearCachedParamReqSend(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8))
    ;
    if (*(int *)(iVar5 + 4) == 0) {
      uVar9 = *(undefined2 *)(iVar5 + 8);
      *(undefined4 *)(iVar1 + 0x2c) = 1;
      *(undefined2 *)(iVar1 + 0xc) = uVar9;
      param_1[0x1f1] = 0;
      CsrBtCmDmSmClearRebondData(param_1);
      if (*(char *)((int)param_1 + 0x7c3) != '\0') {
        puVar3 = (undefined2 *)CsrPmemAlloc(6);
        iVar1 = __stack_chk_guard;
        uVar10 = *(undefined2 *)(iVar5 + 8);
        puVar3[1] = 0;
        *puVar3 = 0x111;
        puVar3[2] = uVar10;
        if (local_2c == iVar1) {
          CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE);
          return;
        }
        goto LAB_001967a4;
      }
      *(undefined2 *)(param_1 + 0x68) = 0;
      *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
      *(undefined1 *)(param_1 + 0x1ec) = 1;
      CsrBtCmDmWriteLpSettingsReqMsgSend(local_34,iStack_30,2);
      CsrBtCmBnepConnectIndMsgSend
                (param_1,*(undefined2 *)((int)param_1 + 0x7ba),*(undefined2 *)(iVar5 + 8),
                 *(undefined4 *)(iVar5 + 10),CONCAT22(uVar10,*(undefined2 *)(iVar5 + 0xe)),
                 *(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0x12),0x5e0,
                 (short)param_1[0x68],*(undefined2 *)((int)param_1 + 0x1a2));
      *(undefined1 *)(iVar1 + 0x11) = 1;
    }
    else {
      if (*(int *)(iVar5 + 4) == 3) {
        if (*(char *)((int)param_1 + 0x7c3) == '\0') {
          iVar4 = CsrBtCmDmSmRebondNeeded(param_1);
          if (iVar4 != 0) {
            param_1[0x1f1] = 2;
            CsrBtCmSmSppRepairIndSend(param_1,local_34,iStack_30);
            goto LAB_00196552;
          }
          goto LAB_0019651a;
        }
LAB_0019662a:
        uVar11 = 0xc;
        uVar10 = 3;
        uVar2 = *puVar6;
      }
      else {
LAB_0019651a:
        if (*(char *)((int)param_1 + 0x7c3) != '\0') goto LAB_0019662a;
        uVar11 = 0x20;
        uVar10 = *(undefined2 *)(iVar5 + 4);
        uVar2 = *puVar6;
      }
      CsrBtCmBnepConnectErrorIndHandler
                (param_1,local_34,iStack_30,iVar1,*(undefined2 *)(iVar5 + 8),
                 *(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0x12),uVar2,
                 CONCAT22(uVar9,*(undefined2 *)(iVar5 + 0xe)),uVar10,uVar11);
    }
  }
LAB_00196552:
  if (local_2c == __stack_chk_guard) {
    return;
  }
LAB_001967a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
