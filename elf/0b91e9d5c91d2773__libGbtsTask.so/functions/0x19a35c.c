// 功能：调用 CsrBtCmConnectAcceptCfmMsgSend 发送确认消息。
// 名称：CsrBtCmDmHciWriteClassOfDeviceCompleteHandler
// 地址：0x19a35c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00199e28) */
/* WARNING: Removing unreachable block (ram,0x00199f20) */
/* WARNING: Removing unreachable block (ram,0x00199f2c) */
/* WARNING: Removing unreachable block (ram,0x00199a46) */
/* WARNING: Removing unreachable block (ram,0x00199a4a) */
/* WARNING: Removing unreachable block (ram,0x00199ef0) */
/* WARNING: Removing unreachable block (ram,0x00199a5c) */
/* WARNING: Removing unreachable block (ram,0x00199cc4) */
/* WARNING: Removing unreachable block (ram,0x00199cce) */
/* WARNING: Removing unreachable block (ram,0x00199a66) */

void CsrBtCmDmHciWriteClassOfDeviceCompleteHandler(int *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  int *piVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 uStack_29;
  uint uStack_28;
  int iStack_24;
  int local_1c;

  bVar1 = *(byte *)(*param_1 + 4);
  local_1c = __stack_chk_guard;
  if (bVar1 == 0) {
    iVar7 = param_1[0x14];
    uVar9 = 0xc;
    param_1[0x34] = param_1[0x13];
  }
  else {
    iVar7 = param_1[0x14];
    uVar9 = 0;
  }
  if (iVar7 == 1) {
    iVar7 = param_1[4];
    param_1[0x14] = 0;
    puVar6 = (undefined2 *)CsrPmemAlloc(6);
    *puVar6 = 0x8507;
    puVar6[1] = (ushort)bVar1;
    puVar6[2] = uVar9;
    CsrSchedMessagePut((short)iVar7,0x104,puVar6);
    if (local_1c == __stack_chk_guard) {
      CsrBtCmDmLocalQueueHandler();
      return;
    }
LAB_0019a428:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar5 = returnConnectAbleParameters(param_1);
  if (*(byte *)(param_1 + 0x35) != uVar5) {
    *(char *)((int)param_1 + 0xd5) = (char)uVar5;
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BtCmDmHciWriteClassOfDeviceCompleteHandler write scan");
    }
    if (local_1c == __stack_chk_guard) {
      dm_hci_write_scan_enable(uVar5,0);
      return;
    }
    goto LAB_0019a428;
  }
  if (local_1c != __stack_chk_guard) goto LAB_0019a428;
  iStack_24 = __stack_chk_guard;
  switch((char)param_1[99]) {
  case '\0':
    iVar11 = param_1[0x174];
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"%s %d","csrBtCmWriteScanEnableRfcCompleteHandler",0x8d);
    }
    if (iVar11 != 0) {
      iVar7 = *(int *)(iVar11 + 0xc);
      if (iVar7 != 0) {
        switch(*(undefined4 *)(iVar7 + 0x24)) {
        case 4:
          uVar2 = *(undefined1 *)(iVar11 + 8);
          uVar5 = (uint)*(ushort *)((int)param_1 + 0x5c6);
          *(undefined4 *)(iVar7 + 0x24) = 0;
          if (uVar5 != 0) {
            if (1999 < uVar5) {
              uVar5 = 2000;
            }
            uVar4 = CsrSchedTimerSet(uVar5 * 1000000,&DAT_00199829,uVar2,param_1);
            *(undefined4 *)(iVar7 + 0x20) = uVar4;
            *(undefined1 *)(iVar7 + 0x1c) = 1;
          }
          iVar7 = ap_is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "csrBtCmConnectableHandler",0x7d);
          }
          goto LAB_00199b9e;
        case 5:
        case 6:
          if (param_1[0x68] != 0xc0000) {
            param_1[0x17d] = 0;
            CsrBtCmConnectAcceptCfmMsgSend
                      (param_1,iVar11,(short)param_1[0x68],*(undefined2 *)((int)param_1 + 0x1a2));
            CsrBtCmDmLocalQueueHandler();
            goto switchD_001999c0_caseD_3;
          }
          puVar10 = (undefined4 *)(iVar7 + 0x10);
          iVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                            (param_1,*puVar10,*(undefined4 *)(iVar7 + 0x14));
          if (iVar3 != 0) {
            uVar2 = CsrBtCmDmReturnActualMode(param_1,*puVar10,*(undefined4 *)(iVar7 + 0x14));
            *(undefined1 *)(iVar7 + 0x28) = uVar2;
            CsrBtCmConnectAcceptCfmMsgSend(param_1,iVar11,0,0xc);
            CsrBtCmDmLocalQueueHandler();
            if ((*(char *)(iVar7 + 0x28) != '\0') &&
               (returnAclConnectionElement
                          (param_1,*puVar10,*(undefined4 *)(iVar7 + 0x14),&uStack_28),
               uStack_28 != 0)) {
              if (*(char *)(uStack_28 + 0x75) == '\0') {
                CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(iVar7 + 8),0);
                CsrBtCmPutMessageDownstream();
              }
              else {
                CsrBtCmRfcModeChangeIndMsgSend
                          (iVar7,*(undefined2 *)(uStack_28 + 0x66),*(undefined1 *)(uStack_28 + 0x77)
                           ,0,0xc);
              }
            }
            goto switchD_001999c0_caseD_3;
          }
LAB_00199f12:
          CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*puVar10,puVar10[1],0xff);
          goto switchD_001999c0_caseD_3;
        case 7:
          if (*(char *)(iVar7 + 0x1c) != '\0') {
            CsrSchedTimerCancel(*(undefined4 *)(iVar7 + 0x20),0);
            *(undefined4 *)(iVar7 + 0x20) = 0;
            *(undefined1 *)(iVar7 + 0x1c) = 0;
          }
          iVar3 = CsrBtCmIncomingSecRegisterDeregisterRequired(param_1,*(undefined1 *)(iVar7 + 0xc))
          ;
          if (iVar3 != 0) {
            CsrBtScDeregisterReqSend(3,*(undefined1 *)(iVar7 + 0xc));
          }
          CsrBtCmDmSyncClearPcmSlotFromTable(param_1,iVar7 + 0xac);
          cleanUpConnectionTable(iVar11 + 0xc);
          iVar7 = ap_is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "csrBtCmWriteScanEnableRfcCompleteHandler",0xaa);
          }
          break;
        default:
          iVar7 = ap_is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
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
        break;
      }
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "csrBtCmWriteScanEnableRfcCompleteHandler",0x104);
      }
LAB_00199b9e:
      BtCmServiceManagerLocalQueueHandler(param_1);
    }
LAB_00199ba4:
    CsrBtCmDmLocalQueueHandler();
    break;
  case '\x01':
    iVar7 = param_1[0x184];
    if (iVar7 == 0) goto LAB_00199ba4;
    iVar11 = *(int *)(iVar7 + 0xc);
    if (iVar11 != 0) {
      switch(*(undefined4 *)(iVar11 + 4)) {
      case 0x12:
        puVar10 = (undefined4 *)(iVar11 + 0x38);
        iVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                          (param_1,*puVar10,*(undefined4 *)(iVar11 + 0x3c));
        if (iVar3 != 0) {
          uVar2 = CsrBtCmDmReturnActualMode(param_1,*puVar10,*(undefined4 *)(iVar11 + 0x3c));
          *(undefined1 *)(iVar11 + 0x4c) = uVar2;
          *(undefined4 *)(iVar11 + 4) = 0x19;
          CsrBtCmL2caConnectAcceptCfmHandler(param_1,iVar7,0,0xc);
          if ((*(char *)(iVar11 + 0x4c) != '\0') &&
             (returnAclConnectionElement(param_1,*puVar10,*(undefined4 *)(iVar11 + 0x3c),&uStack_28)
             , uStack_28 != 0)) {
            if (*(char *)(uStack_28 + 0x75) == '\0') {
              CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar11 + 0x10),0);
              CsrBtCmPutMessageDownstream();
            }
            else {
              CsrBtCmL2caModeChangeIndMsgSend
                        (iVar11,*(undefined2 *)(uStack_28 + 0x66),*(undefined1 *)(uStack_28 + 0x77),
                         0,0xc);
            }
          }
          break;
        }
        goto LAB_00199f12;
      case 0x13:
        CsrBtCmL2caConnectAcceptCfmHandler(param_1,iVar7,0,0xc);
        break;
      default:
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "csrBtCmWriteScanEnableL2capCompleteHandler",0x193);
        }
        goto LAB_00199a94;
      case 0x18:
        *(undefined4 *)(iVar11 + 4) = 0;
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "csrBtCmWriteScanEnableL2capCompleteHandler",0x135);
        }
        goto LAB_00199b9e;
      case 0x1a:
        numberOfSecurityRegister
                  (param_1,*(undefined2 *)(iVar11 + 10),*(undefined4 *)(iVar11 + 0x38),
                   *(undefined4 *)(iVar11 + 0x3c),&uStack_29,&uStack_28);
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "csrBtCmWriteScanEnableL2capCompleteHandler",0x183);
        }
        BtCmServiceManagerLocalQueueHandler(param_1);
        if ((uStack_28 & 0xff) == 1) {
          CsrBtScDeregisterReqSend(2,*(undefined2 *)(iVar11 + 10));
        }
        CsrBtCmL2capClearL2capTableIndex(param_1,iVar7 + 0xc);
        CsrBtCmDmLocalQueueHandler();
      }
      break;
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "csrBtCmWriteScanEnableL2capCompleteHandler",0x19d);
    }
    goto LAB_00199b9e;
  case '\x02':
    piVar8 = (int *)param_1[0x1eb];
    iVar7 = *piVar8;
    if (iVar7 == 0x20) {
      CsrBtCmBnepCancelConnectAcceptCfmMsgSend(*(undefined2 *)((int)param_1 + 0x7ba),0,0xc);
      CsrBtCmDmLocalQueueHandler();
      break;
    }
    if (iVar7 == 0x21) {
      CsrBtCmBnepCancelConnectAcceptCfmMsgSend(*(undefined2 *)((int)param_1 + 0x7ba),0,0xc);
      CsrBtCmBnepClearBnepTableIndex(piVar8);
      CsrBtCmDmLocalQueueHandler();
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "csrBtCmWriteScanEnableBnepCompleteHandler",0x1cb);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
      break;
    }
    if (iVar7 == 0x1f) {
      CsrBtCmBnepConnectAcceptCfmMsgSend(param_1,*(undefined2 *)((int)param_1 + 0x7ba),0,0xc);
      *piVar8 = 0;
      *(undefined1 *)(param_1 + 0x1ee) = 0;
      CsrBtCmDmLocalQueueHandler();
      break;
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "csrBtCmWriteScanEnableBnepCompleteHandler",0x1d0);
    }
    goto LAB_00199a94;
  case '\x05':
    if (param_1[2] == 0xe) {
      RfcInitReqSend(CSR_BT_CM_IFACEQUEUE);
    }
    else {
      iVar7 = param_1[4];
      puVar6 = (undefined2 *)CsrPmemAlloc(6);
      *puVar6 = 0x850c;
      puVar6[1] = 0;
      puVar6[2] = 0xc;
      CsrSchedMessagePut((short)iVar7,0x104,puVar6);
      CsrBtCmDmLocalQueueHandler();
    }
  }
switchD_001999c0_caseD_3:
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
