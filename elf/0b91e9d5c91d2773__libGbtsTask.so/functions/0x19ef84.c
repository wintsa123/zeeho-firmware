// 功能：调用 CsrBtCmDmHciModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmDmL2capModeChangeMsgSend
// 地址：0x19ef84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmL2capModeChangeMsgSend(int param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 local_29;
  int local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  local_29 = param_2;
  iVar2 = CsrCmnListSearch(param_1 + 0x5f8,CsrBtCmL2caFindL2caConnElementFromIndex,&local_29);
  if (iVar2 == 0) {
    CsrBtCmDmLocalQueueHandler();
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmDmL2capModeChangeMsgSend",0x7b1);
    }
    goto LAB_0019f0d6;
  }
  iVar8 = *(int *)(iVar2 + 0xc);
  puVar7 = (undefined4 *)(iVar8 + 0x38);
  uVar5 = *(undefined4 *)(iVar8 + 0x3c);
  *(undefined4 *)(param_1 + 400) = *puVar7;
  *(undefined4 *)(param_1 + 0x194) = uVar5;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s l2CaConnection state:%d requestedMode:%d",
                        "CsrBtCmDmL2capModeChangeMsgSend",*(undefined4 *)(iVar8 + 4),param_3);
  }
  switch(*(undefined4 *)(iVar8 + 4)) {
  case 0x10:
    uVar1 = CsrBtCmDmReturnActualMode(param_1,*puVar7,*(undefined4 *)(iVar8 + 0x3c));
    *(undefined1 *)(iVar8 + 0x4c) = uVar1;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"BtCmDmL2capModeChangeMsgSend actualMode:%d",
                          *(undefined1 *)(iVar8 + 0x4c));
    }
    if (*(char *)(iVar8 + 0x4c) != '\0') {
      CsrBtCmDmHciModeChangeReqMsgSend
                (param_1,*puVar7,*(undefined4 *)(iVar8 + 0x3c),0,*(char *)(iVar8 + 0x4c));
      goto LAB_0019f056;
    }
    break;
  default:
    CsrBtCmDmLocalQueueHandler();
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmDmL2capModeChangeMsgSend",0x7a9);
    }
    goto LAB_0019f0d6;
  case 0x14:
    *(undefined1 *)(iVar8 + 0x4d) = 0;
    if (*(char *)(iVar8 + 0x4c) != '\0') {
      CsrBtCmDmHciModeChangeReqMsgSend
                (param_1,*puVar7,*(undefined4 *)(iVar8 + 0x3c),0,*(char *)(iVar8 + 0x4c));
      goto LAB_0019f056;
    }
    break;
  case 0x15:
    CsrBtCmL2caFinalReleaseHandler
              (param_1,iVar2,1,*(undefined2 *)(param_1 + 0x1a0),*(undefined2 *)(param_1 + 0x1a2),0);
    CsrBtCmDmLocalQueueHandler();
    goto LAB_0019f056;
  case 0x19:
    returnAclConnectionElement(param_1,*puVar7,*(undefined4 *)(iVar8 + 0x3c),&local_28);
    if ((local_28 == 0) || (iVar2 = FUN_0019d6e0(local_28,param_3), iVar2 == 0)) {
      CsrBtCmL2caModeChangeIndMsgSend(iVar8,0,*(undefined1 *)(iVar8 + 0x4c),9,0xc);
      if (local_28 != 0) {
        FUN_0019e5b4(param_1,*(undefined2 *)(local_28 + 0x3a),*puVar7,*(undefined4 *)(iVar8 + 0x3c),
                     *(undefined1 *)(iVar8 + 0x4c));
        goto LAB_0019f056;
      }
      CsrBtCmDmLocalQueueHandler();
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmDmL2capModeChangeMsgSend",0x776);
      }
    }
    else {
      *(char *)(iVar8 + 0x4d) = (char)param_3;
      uVar4 = CsrBtCmDmReturnRequestedMode(param_1,*puVar7,*(undefined4 *)(iVar8 + 0x3c));
      uVar6 = (uint)*(byte *)(iVar8 + 0x4c);
      if (uVar6 == uVar4) {
        CsrBtCmL2caModeChangeIndMsgSend(iVar8,*(undefined2 *)(local_28 + 0x66),uVar6,0,0xc);
        CsrBtCmDmLocalQueueHandler();
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "CsrBtCmDmL2capModeChangeMsgSend",0x765);
        }
      }
      else {
        if ((*(char *)(local_28 + 0x75) == '\0') || (*(char *)(local_28 + 0x77) == '\x03')) {
          CsrBtCmDmHciModeChangeReqMsgSend
                    (param_1,*puVar7,*(undefined4 *)(iVar8 + 0x3c),uVar4,uVar6);
          goto LAB_0019f056;
        }
        if (uVar4 == 0) {
          uVar5 = 0x14;
        }
        else {
          uVar5 = 0;
        }
        CsrBtCmL2caModeChangeIndMsgSend(iVar8,*(undefined2 *)(local_28 + 0x66),uVar6,uVar5,0xc);
        CsrBtCmDmLocalQueueHandler();
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "CsrBtCmDmL2capModeChangeMsgSend",0x759);
        }
      }
    }
LAB_0019f0d6:
    BtCmServiceManagerLocalQueueHandler(param_1);
    goto LAB_0019f056;
  }
  CsrBtCmDmWriteLpSettingsOnlyMssMsgSend(param_1,*puVar7,*(undefined4 *)(iVar8 + 0x3c),1);
LAB_0019f056:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
