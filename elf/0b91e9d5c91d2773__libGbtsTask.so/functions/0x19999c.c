// 功能：调用 CsrBtCmConnectAcceptCfmMsgSend 发送确认消息。
// 名称：CsrBtCmWriteScanEnableCompleteSwitch
// 地址：0x19999c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmWriteScanEnableCompleteSwitch(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 uStack_29;
  uint local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  switch(*(undefined1 *)(param_1 + 0x18c)) {
  case 0:
    iVar11 = *(int *)(param_1 + 0x5d0);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s %d","csrBtCmWriteScanEnableRfcCompleteHandler",0x8d);
    }
    if (iVar11 != 0) {
      iVar4 = *(int *)(iVar11 + 0xc);
      if (iVar4 != 0) {
        switch(*(undefined4 *)(iVar4 + 0x24)) {
        case 4:
          uVar3 = *(undefined1 *)(iVar11 + 8);
          if (param_2 != 0 || param_3 != 0xc) {
            CsrBtCmConnectAcceptCfmMsgSend(param_1,iVar11,param_2,param_3);
            goto LAB_00199ba4;
          }
          uVar7 = (uint)*(ushort *)(param_1 + 0x5c6);
          *(undefined4 *)(iVar4 + 0x24) = 0;
          if (uVar7 != 0) {
            if (1999 < uVar7) {
              uVar7 = 2000;
            }
            uVar5 = CsrSchedTimerSet(uVar7 * 1000000,&DAT_00199829,uVar3,param_1);
            *(undefined4 *)(iVar4 + 0x20) = uVar5;
            *(undefined1 *)(iVar4 + 0x1c) = 1;
          }
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "csrBtCmConnectableHandler",0x7d);
          }
          goto LAB_00199b9e;
        case 5:
        case 6:
          if (*(int *)(param_1 + 0x1a0) != 0xc0000) {
            *(undefined4 *)(param_1 + 0x5f4) = 0;
            CsrBtCmConnectAcceptCfmMsgSend
                      (param_1,iVar11,*(undefined2 *)(param_1 + 0x1a0),
                       *(undefined2 *)(param_1 + 0x1a2));
            CsrBtCmDmLocalQueueHandler();
            goto switchD_001999c0_caseD_3;
          }
          puVar10 = (undefined4 *)(iVar4 + 0x10);
          iVar6 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                            (param_1,*puVar10,*(undefined4 *)(iVar4 + 0x14));
          if (iVar6 != 0) {
            uVar3 = CsrBtCmDmReturnActualMode(param_1,*puVar10,*(undefined4 *)(iVar4 + 0x14));
            *(undefined1 *)(iVar4 + 0x28) = uVar3;
            CsrBtCmConnectAcceptCfmMsgSend(param_1,iVar11,0,0xc);
            CsrBtCmDmLocalQueueHandler();
            if ((*(char *)(iVar4 + 0x28) != '\0') &&
               (returnAclConnectionElement(param_1,*puVar10,*(undefined4 *)(iVar4 + 0x14),&local_28)
               , local_28 != 0)) {
              if (*(char *)(local_28 + 0x75) == '\0') {
                CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(iVar4 + 8),0);
                CsrBtCmPutMessageDownstream();
              }
              else {
                CsrBtCmRfcModeChangeIndMsgSend
                          (iVar4,*(undefined2 *)(local_28 + 0x66),*(undefined1 *)(local_28 + 0x77),0
                           ,0xc);
              }
            }
            goto switchD_001999c0_caseD_3;
          }
LAB_00199f12:
          CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*puVar10,puVar10[1],0xff);
          goto switchD_001999c0_caseD_3;
        case 7:
          if (*(char *)(iVar4 + 0x1c) != '\0') {
            CsrSchedTimerCancel(*(undefined4 *)(iVar4 + 0x20),0);
            *(undefined4 *)(iVar4 + 0x20) = 0;
            *(undefined1 *)(iVar4 + 0x1c) = 0;
          }
          iVar6 = CsrBtCmIncomingSecRegisterDeregisterRequired(param_1,*(undefined1 *)(iVar4 + 0xc))
          ;
          if (iVar6 != 0) {
            CsrBtScDeregisterReqSend(3,*(undefined1 *)(iVar4 + 0xc));
          }
          CsrBtCmDmSyncClearPcmSlotFromTable(param_1,iVar4 + 0xac);
          cleanUpConnectionTable(iVar11 + 0xc);
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "csrBtCmWriteScanEnableRfcCompleteHandler",0xaa);
          }
          break;
        default:
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "csrBtCmWriteScanEnableRfcCompleteHandler",0xfa);
          }
          break;
        case 0xb:
        case 0xd:
          CsrBtCmConnectAcceptCfmMsgSend(param_1,iVar11,0x17,0xc);
          CsrBtCmDmLocalQueueHandler();
          goto switchD_001999c0_caseD_3;
        }
LAB_00199a94:
        BtCmServiceManagerLocalQueueHandler(param_1);
        CsrBtCmDmLocalQueueHandler();
        goto switchD_001999c0_caseD_3;
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "csrBtCmWriteScanEnableRfcCompleteHandler",0x104);
      }
LAB_00199b9e:
      BtCmServiceManagerLocalQueueHandler(param_1);
    }
    break;
  case 1:
    iVar4 = *(int *)(param_1 + 0x610);
    if (iVar4 != 0) {
      iVar11 = *(int *)(iVar4 + 0xc);
      if (iVar11 != 0) {
        switch(*(undefined4 *)(iVar11 + 4)) {
        case 0x12:
          puVar10 = (undefined4 *)(iVar11 + 0x38);
          iVar6 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                            (param_1,*puVar10,*(undefined4 *)(iVar11 + 0x3c));
          if (iVar6 != 0) {
            uVar3 = CsrBtCmDmReturnActualMode(param_1,*puVar10,*(undefined4 *)(iVar11 + 0x3c));
            *(undefined1 *)(iVar11 + 0x4c) = uVar3;
            *(undefined4 *)(iVar11 + 4) = 0x19;
            CsrBtCmL2caConnectAcceptCfmHandler(param_1,iVar4,0,0xc);
            if ((*(char *)(iVar11 + 0x4c) != '\0') &&
               (returnAclConnectionElement
                          (param_1,*puVar10,*(undefined4 *)(iVar11 + 0x3c),&local_28), local_28 != 0
               )) {
              if (*(char *)(local_28 + 0x75) == '\0') {
                CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar11 + 0x10),0);
                CsrBtCmPutMessageDownstream();
              }
              else {
                CsrBtCmL2caModeChangeIndMsgSend
                          (iVar11,*(undefined2 *)(local_28 + 0x66),*(undefined1 *)(local_28 + 0x77),
                           0,0xc);
              }
            }
            break;
          }
          goto LAB_00199f12;
        case 0x13:
          CsrBtCmL2caConnectAcceptCfmHandler(param_1,iVar4,0,0xc);
          break;
        default:
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "csrBtCmWriteScanEnableL2capCompleteHandler",0x193);
          }
          goto LAB_00199a94;
        case 0x18:
          if (param_2 != 0 || param_3 != 0xc) {
            CsrBtCmL2caConnectAcceptCfmHandler(param_1,iVar4,param_2,param_3);
            goto LAB_00199ba4;
          }
          *(undefined4 *)(iVar11 + 4) = 0;
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "csrBtCmWriteScanEnableL2capCompleteHandler",0x135);
          }
          goto LAB_00199b9e;
        case 0x1a:
          numberOfSecurityRegister
                    (param_1,*(undefined2 *)(iVar11 + 10),*(undefined4 *)(iVar11 + 0x38),
                     *(undefined4 *)(iVar11 + 0x3c),&uStack_29,&local_28);
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "csrBtCmWriteScanEnableL2capCompleteHandler",0x183);
          }
          BtCmServiceManagerLocalQueueHandler(param_1);
          if ((local_28 & 0xff) == 1) {
            CsrBtScDeregisterReqSend(2,*(undefined2 *)(iVar11 + 10));
          }
          CsrBtCmL2capClearL2capTableIndex(param_1,iVar4 + 0xc);
          CsrBtCmDmLocalQueueHandler();
        }
        goto switchD_001999c0_caseD_3;
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "csrBtCmWriteScanEnableL2capCompleteHandler",0x19d);
      }
      goto LAB_00199b9e;
    }
    break;
  case 2:
    piVar9 = *(int **)(param_1 + 0x7ac);
    iVar4 = *piVar9;
    if (iVar4 == 0x20) {
      CsrBtCmBnepCancelConnectAcceptCfmMsgSend(*(undefined2 *)(param_1 + 0x7ba),0,0xc);
      CsrBtCmDmLocalQueueHandler();
      goto switchD_001999c0_caseD_3;
    }
    if (iVar4 == 0x21) {
      CsrBtCmBnepCancelConnectAcceptCfmMsgSend(*(undefined2 *)(param_1 + 0x7ba),0,0xc);
      CsrBtCmBnepClearBnepTableIndex(piVar9);
      CsrBtCmDmLocalQueueHandler();
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "csrBtCmWriteScanEnableBnepCompleteHandler",0x1cb);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
      goto switchD_001999c0_caseD_3;
    }
    if (iVar4 == 0x1f) {
      CsrBtCmBnepConnectAcceptCfmMsgSend(param_1,*(undefined2 *)(param_1 + 0x7ba),param_2,param_3);
      if (param_2 == 0 && param_3 == 0xc) {
        *piVar9 = 0;
      }
      else {
        CsrBtCmBnepClearBnepTableIndex(piVar9);
      }
      *(undefined1 *)(param_1 + 0x7b8) = 0;
      CsrBtCmDmLocalQueueHandler();
      goto switchD_001999c0_caseD_3;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "csrBtCmWriteScanEnableBnepCompleteHandler",0x1d0);
    }
    goto LAB_00199a94;
  default:
    goto switchD_001999c0_caseD_3;
  case 5:
    if (param_2 == 0 && param_3 == 0xc) {
      if (*(int *)(param_1 + 8) == 0xe) {
        RfcInitReqSend(CSR_BT_CM_IFACEQUEUE);
      }
      else {
        uVar1 = *(undefined2 *)(param_1 + 0x10);
        puVar8 = (undefined2 *)CsrPmemAlloc(6);
        *puVar8 = 0x850c;
        puVar8[1] = 0;
        puVar8[2] = 0xc;
        CsrSchedMessagePut(uVar1,0x104,puVar8);
        CsrBtCmDmLocalQueueHandler();
      }
      goto switchD_001999c0_caseD_3;
    }
    if ((*(int *)(param_1 + 8) == 0xe) ||
       (bVar2 = *(byte *)(param_1 + 0xf0), *(byte *)(param_1 + 0xf0) = bVar2 + 1, bVar2 < 10)) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"BtCmWriteScanEnableCmCompleteHandler write scan");
      }
      uVar5 = returnConnectAbleParameters(param_1);
      dm_hci_write_scan_enable(uVar5,0);
      goto switchD_001999c0_caseD_3;
    }
    uVar1 = *(undefined2 *)(param_1 + 0x10);
    puVar8 = (undefined2 *)CsrPmemAlloc(6);
    puVar8[1] = (short)param_2;
    puVar8[2] = (short)param_3;
    *puVar8 = 0x850c;
    CsrSchedMessagePut(uVar1,0x104);
  }
LAB_00199ba4:
  CsrBtCmDmLocalQueueHandler();
switchD_001999c0_caseD_3:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
