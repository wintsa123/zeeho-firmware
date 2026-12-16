// 功能：调用 CsrBtCmBnepConnectIndMsgSend 发送指示消息。
// 名称：CsrBtCmWriteLpSettingsCompleteBnepHandler
// 地址：0x1a6300
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmWriteLpSettingsCompleteBnepHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 in_stack_ffffffa8;
  undefined2 uVar7;
  undefined4 local_40;
  undefined2 local_3c;
  undefined4 local_34;
  undefined2 local_30;
  int local_2c;

  uVar7 = (undefined2)((uint)in_stack_ffffffa8 >> 0x10);
  local_2c = __stack_chk_guard;
  iVar2 = returnIndexToThisBdAddr
                    (param_1,*(undefined4 *)(*param_1 + 8),*(undefined4 *)(*param_1 + 0xc));
  piVar5 = param_1 + iVar2 * 0xc + 0x18b;
  switch(param_1[iVar2 * 0xc + 0x18b]) {
  case 0x1d:
    param_1[iVar2 * 0xc + 0x18b] = 0x1c;
    param_1[0x1f1] = 1;
    if (*(char *)((int)param_1 + 0x7c3) != '\0') {
      piVar6 = param_1 + iVar2 * 0xc + 0x18c;
      iVar4 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                        (param_1,*piVar6,param_1[iVar2 * 0xc + 0x18d]);
      uVar1 = *(undefined2 *)((int)param_1 + 0x7ba);
      *(undefined2 *)(param_1 + 0x68) = 3;
      *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
      CsrBtBdAddrToEtherAddr(&local_34,param_1 + iVar2 * 0xc + 0x18c);
      CsrBtCmBnepConnectIndMsgSend
                (param_1,uVar1,1,local_34,CONCAT22(uVar7,local_30),0,0,0,(short)param_1[0x68],
                 *(undefined2 *)((int)param_1 + 0x1a2));
      if (iVar4 == 0) {
        CsrBtCmBnepClearBnepTableIndex(piVar5);
        CsrBtCmDmLocalQueueHandler();
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "CsrBtCmWriteLpSettingsCompleteBnepHandler",0x19a);
        }
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
      else {
        CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*piVar6,param_1[iVar2 * 0xc + 0x18d],0xff);
        param_1[iVar2 * 0xc + 0x18b] = 0x1e;
      }
      if (local_2c == __stack_chk_guard) {
        CsrBtCmDmUpdateAndClearCachedParamReqSend(*piVar6,param_1[iVar2 * 0xc + 0x18d]);
        return;
      }
      goto LAB_001a6434;
    }
    *(undefined1 *)((int)param_1 + iVar2 * 0x30 + 0x63a) = 0;
    if ((char)param_1[0x1ec] == '\0') {
      puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
      iVar4 = param_1[0x1ef];
      *puVar3 = 0x103;
      *(int *)(puVar3 + 2) = iVar4;
      CsrBtBdAddrToEtherAddr(&local_40,param_1 + iVar2 * 0xc + 0x18c);
      *(undefined4 *)(puVar3 + 4) = local_40;
      puVar3[6] = local_3c;
      CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar3);
    }
    goto LAB_001a637c;
  case 0x1e:
    if (param_1[0x68] == 0xc0000) {
      param_1[iVar2 * 0xc + 0x18b] = 0x25;
      *(undefined1 *)(param_1 + 0x1ec) = 0;
    }
    else {
      iVar4 = param_1[0x1eb];
      param_1[iVar2 * 0xc + 0x18b] = 0;
      CsrBtCmModeChangeReqMsgSend(param_1,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
      CsrBtCmBnepClearBnepTableIndex(param_1[0x1eb]);
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmWriteLpSettingsCompleteBnepHandler",0x1b8);
    }
    break;
  default:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmWriteLpSettingsCompleteBnepHandler",0x219);
    }
    break;
  case 0x20:
    param_1[iVar2 * 0xc + 0x18b] = 0x25;
    iVar4 = returnEmptyBnepIdIndex(param_1);
    if (iVar4 != 0xff) {
      CsrBtCmBnepConnectAcceptReqInitHandler(param_1,iVar4,param_1[0x1ed]);
    }
    iVar4 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                      (param_1,param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d]);
    if (iVar4 == 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmWriteLpSettingsCompleteBnepHandler",0x1dd);
      }
    }
    else {
      iVar4 = CsrBtCmDmReturnActualMode
                        (param_1,param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d]);
      *(char *)((int)param_1 + iVar2 * 0x30 + 0x63a) = (char)iVar4;
      if (iVar4 != 0) {
        CsrBtCmDmModeChangeReqMsgSend
                  (2,iVar2,0,param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d]);
        goto LAB_001a637c;
      }
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmWriteLpSettingsCompleteBnepHandler",0x1d8);
      }
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
    goto LAB_001a637c;
  case 0x22:
    param_1[iVar2 * 0xc + 0x18b] = 0x23;
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    iVar4 = param_1[iVar2 * 0xc + 0x18e];
    *puVar3 = 0x111;
    puVar3[2] = (short)iVar4;
    puVar3[1] = 0;
    CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar3);
    if ((char)param_1[0x1f0] == '\0') {
      if (local_2c == __stack_chk_guard) {
        return;
      }
      goto LAB_001a6434;
    }
    *(undefined1 *)(param_1 + 0x1f0) = 0;
    iVar4 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                      (param_1,param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d]);
    if (iVar4 != 0) {
      if (local_2c == __stack_chk_guard) {
        CsrBtCmDmWriteLpSettingsAllMsgSend
                  (param_1,param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d],2);
        return;
      }
      goto LAB_001a6434;
    }
    CsrBtCmBnepClearBnepTableIndex(piVar5);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmWriteLpSettingsCompleteBnepHandler",0x1f2);
    }
    break;
  case 0x23:
    iVar4 = param_1[0x1eb];
    *(undefined1 *)(param_1 + 0x1ec) = 0;
    param_1[iVar2 * 0xc + 0x18b] = 0;
    CsrBtCmModeChangeReqMsgSend(param_1,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
    CsrBtCmBnepClearBnepTableIndex(piVar5);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmWriteLpSettingsCompleteBnepHandler",0x209);
    }
    break;
  case 0x24:
    iVar4 = param_1[0x1eb];
    param_1[iVar2 * 0xc + 0x18b] = 0;
    CsrBtCmModeChangeReqMsgSend(param_1,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
    CsrBtCmBnepClearBnepTableIndex(param_1[0x1eb]);
LAB_001a637c:
    if (local_2c != __stack_chk_guard) goto LAB_001a6434;
    goto LAB_000dec8c;
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  if (local_2c != __stack_chk_guard) {
LAB_001a6434:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_000dec8c:
  CsrBtCmDmLocalQueueHandler();
  return;
}
