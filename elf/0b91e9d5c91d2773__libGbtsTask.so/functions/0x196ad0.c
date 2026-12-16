// 功能：调用 CsrBtCmBnepConnectIndMsgSend 发送指示消息。
// 名称：CsrBtCmBnepDisconnectIndHandler
// 地址：0x196ad0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepDisconnectIndHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 in_stack_ffffffa8;
  undefined2 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  int local_2c;

  uVar7 = (undefined2)((uint)in_stack_ffffffa8 >> 0x10);
  iVar6 = *param_1;
  local_2c = __stack_chk_guard;
  iVar2 = returnBnepIdIndex(param_1,*(undefined2 *)(iVar6 + 2));
  if (iVar2 == 0xff) {
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    uVar7 = *(undefined2 *)(iVar6 + 2);
    puVar3[1] = 0;
    puVar3[2] = uVar7;
    *puVar3 = 0x111;
    CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar3);
    goto LAB_00196b56;
  }
  piVar5 = param_1 + iVar2 * 0xc + 0x18b;
  param_1[iVar2 * 0xc + 0x196] = 0;
  switch(param_1[iVar2 * 0xc + 0x18b]) {
  case 0x1c:
  case 0x1e:
    if (*(char *)((int)param_1 + 0x7c3) == '\0') goto switchD_00196b1a_caseD_20;
    iVar6 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                      (param_1,param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d]);
    uVar1 = *(undefined2 *)((int)param_1 + 0x7ba);
    piVar4 = param_1 + iVar2 * 0xc + 0x18c;
    CsrBtBdAddrToEtherAddr(&local_34,piVar4);
    CsrBtCmBnepConnectIndMsgSend(param_1,uVar1,1,local_34,CONCAT22(uVar7,local_30),0,0,0,3,0xc);
    if (iVar6 == 0) {
      CsrBtCmBnepClearBnepTableIndex(piVar5);
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmBnepDisconnectIndHandler",0x9e);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
    }
    else {
      *(undefined2 *)(param_1 + 0x68) = 3;
      *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
      CsrBtCmDmWriteLpSettingsReqMsgSend
                (param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d],2);
    }
    break;
  default:
    goto switchD_00196b1a_caseD_1d;
  case 0x20:
switchD_00196b1a_caseD_20:
    piVar4 = param_1 + iVar2 * 0xc + 0x18c;
    param_1[iVar2 * 0xc + 0x18b] = 0x23;
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(iVar6 + 2),*(undefined2 *)((int)param_1 + 0x7ba),
               *(undefined2 *)(iVar6 + 4),0x1f);
    break;
  case 0x22:
    *(undefined1 *)(param_1 + 0x1f0) = 1;
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(iVar6 + 2),*(undefined2 *)((int)param_1 + 0x7ba),
               *(undefined2 *)(iVar6 + 4),0x1f);
switchD_00196b1a_caseD_1d:
    iVar6 = updateLogicalChannelTypeMaskAndNumber(param_1,param_1 + iVar2 * 0xc + 0x18c);
    if (iVar6 == 0) goto LAB_00196b56;
    goto LAB_00196b96;
  case 0x23:
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(iVar6 + 2),*(undefined2 *)((int)param_1 + 0x7ba),
               *(undefined2 *)(iVar6 + 4),0x1f);
    iVar6 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                      (param_1,param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d]);
    if (iVar6 == 0) {
      CsrBtCmBnepClearBnepTableIndex(piVar5);
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmBnepDisconnectIndHandler",0xc4);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
      piVar4 = param_1 + iVar2 * 0xc + 0x18c;
      CsrBtCmDmLocalQueueHandler();
    }
    else {
      CsrBtCmDmWriteLpSettingsAllMsgSend
                (param_1,param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d],2);
      piVar4 = param_1 + iVar2 * 0xc + 0x18c;
    }
    break;
  case 0x25:
    param_1[iVar2 * 0xc + 0x18b] = 0x24;
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(iVar6 + 2),*(undefined2 *)((int)param_1 + 0x7ba),
               *(undefined2 *)(iVar6 + 4),0x1f);
    iVar6 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                      (param_1,param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d]);
    if (iVar6 == 0) {
      CsrBtCmBnepClearBnepTableIndex(piVar5);
      piVar4 = param_1 + iVar2 * 0xc + 0x18c;
    }
    else {
      *(undefined1 *)(param_1 + 0x1ec) = 0;
      piVar4 = param_1 + iVar2 * 0xc + 0x18c;
      CsrBtCmDmWriteLpSettingsReqMsgSend
                (param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d],2);
    }
  }
  iVar6 = updateLogicalChannelTypeMaskAndNumber(param_1,piVar4);
  if (iVar6 != 0) {
LAB_00196b96:
    returnAclConnectionElement
              (param_1,param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d],&local_38);
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateLogicalChannelTypeEvents,0x40,0,local_38,0);
  }
LAB_00196b56:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
