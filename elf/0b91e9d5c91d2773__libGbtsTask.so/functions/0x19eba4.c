// 功能：调用 CsrBtCmDmHciModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmDmRfcModeChangeMsgSend
// 地址：0x19eba4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmRfcModeChangeMsgSend(int param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 local_31;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_31 = param_2;
  iVar1 = CsrCmnListSearch(param_1 + 0x5d8,CsrBtCmRfcFindRfcConnElementFromIndex,&local_31);
  if ((iVar1 == 0) ||
     (iVar2 = returnAclConnectionElement
                        (param_1,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10),
                         *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x14),&local_30), iVar3 = local_30,
     iVar2 == 0xff)) {
    CsrBtCmDmLocalQueueHandler();
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmDmRfcModeChangeMsgSend",0x70a);
    }
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
    puVar7 = (undefined4 *)(iVar1 + 0x10);
    uVar5 = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(param_1 + 400) = *puVar7;
    *(undefined4 *)(param_1 + 0x194) = uVar5;
    iVar2 = *(int *)(iVar1 + 0x24);
    if (iVar2 == 8) {
      *(undefined1 *)(iVar1 + 0x29) = 0;
      if (*(char *)(iVar1 + 0x28) == '\0') {
        CsrBtCmDmWriteLpSettingsOnlyMssMsgSend(param_1,*puVar7,*(undefined4 *)(iVar1 + 0x14));
      }
      else {
        CsrBtCmDmHciModeChangeReqMsgSend
                  (param_1,*puVar7,*(undefined4 *)(iVar1 + 0x14),0,*(char *)(iVar1 + 0x28));
      }
      goto LAB_0019ec1e;
    }
    if (iVar2 == 0xc) {
      if (*(short *)(iVar1 + 0xae) == -1 || param_3 != 3) {
        iVar2 = FUN_0019d6e0(local_30,param_3);
        if (iVar2 == 0) {
          CsrBtCmRfcModeChangeIndMsgSend
                    (iVar1,*(undefined2 *)(iVar3 + 0x66),*(undefined1 *)(iVar1 + 0x28),9,0xc);
          FUN_0019e5b4(param_1,*(undefined2 *)(local_30 + 0x3a),*puVar7,
                       *(undefined4 *)(iVar1 + 0x14),*(undefined1 *)(iVar1 + 0x28));
          goto LAB_0019ec1e;
        }
        *(char *)(iVar1 + 0x29) = (char)param_3;
        uVar4 = CsrBtCmDmReturnRequestedMode(param_1,*puVar7,*(undefined4 *)(iVar1 + 0x14));
        uVar6 = (uint)*(byte *)(iVar1 + 0x28);
        if (uVar6 == uVar4) {
          CsrBtCmRfcModeChangeIndMsgSend(iVar1,*(undefined2 *)(local_30 + 0x66),uVar6,0,0xc);
          CsrBtCmDmLocalQueueHandler();
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "CsrBtCmDmRfcModeChangeMsgSend",0x6ca);
          }
        }
        else {
          if ((*(char *)(local_30 + 0x75) == '\0') || (*(char *)(local_30 + 0x77) == '\x03')) {
            CsrBtCmDmHciModeChangeReqMsgSend
                      (param_1,*puVar7,*(undefined4 *)(iVar1 + 0x14),uVar4,uVar6);
            goto LAB_0019ec1e;
          }
          if (uVar4 == 0) {
            uVar5 = 0x14;
          }
          else {
            uVar5 = 0;
          }
          CsrBtCmRfcModeChangeIndMsgSend(iVar1,*(undefined2 *)(local_30 + 0x66),uVar6,uVar5,0xc);
          CsrBtCmDmLocalQueueHandler();
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "CsrBtCmDmRfcModeChangeMsgSend",0x6bf);
          }
        }
      }
      else {
        CsrBtCmRfcModeChangeIndMsgSend(iVar1,0,*(undefined1 *)(iVar1 + 0x28),1,0xc);
        CsrBtCmDmLocalQueueHandler();
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "CsrBtCmDmRfcModeChangeMsgSend",0x6a2);
        }
      }
    }
    else {
      if (iVar2 == 1) {
        iVar3 = CsrBtCmDmReturnActualMode(param_1,*puVar7,*(undefined4 *)(iVar1 + 0x14));
        *(char *)(iVar1 + 0x28) = (char)iVar3;
        if (iVar3 == 0) {
          CsrBtCmDmWriteLpSettingsOnlyMssMsgSend(param_1,*puVar7,*(undefined4 *)(iVar1 + 0x14),0);
        }
        else {
          CsrBtCmDmHciModeChangeReqMsgSend(param_1,*puVar7,*(undefined4 *)(iVar1 + 0x14),0,iVar3);
        }
        goto LAB_0019ec1e;
      }
      CsrBtCmDmLocalQueueHandler();
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmDmRfcModeChangeMsgSend",0x702);
      }
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_0019ec1e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
