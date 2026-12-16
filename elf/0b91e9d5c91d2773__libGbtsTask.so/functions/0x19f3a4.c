// 功能：调用 CsrBtCmDmHciModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmDmBnepModeChangeMsgSend
// 地址：0x19f3a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmBnepModeChangeMsgSend(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_28;
  int local_24;

  iVar8 = param_1 + param_2 * 0x30;
  uVar4 = *(undefined4 *)(iVar8 + 0x634);
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(iVar8 + 0x630);
  *(undefined4 *)(param_1 + 0x194) = uVar4;
  local_24 = __stack_chk_guard;
  switch(*(undefined4 *)(iVar8 + 0x62c)) {
  case 0x1d:
  case 0x1e:
    puVar7 = (undefined4 *)(iVar8 + 0x630);
    iVar2 = CsrBtCmDmReturnActualMode(param_1,*puVar7,*(undefined4 *)(iVar8 + 0x634));
    *(char *)(param_2 * 0x30 + param_1 + 0x63a) = (char)iVar2;
    if (iVar2 == 0) {
      CsrBtCmDmWriteLpSettingsOnlyMssMsgSend(param_1,*puVar7,*(undefined4 *)(iVar8 + 0x634),2);
    }
    else {
      CsrBtCmDmHciModeChangeReqMsgSend(param_1,*puVar7,*(undefined4 *)(iVar8 + 0x634),0,iVar2);
    }
    goto LAB_0019f41c;
  default:
    CsrBtCmDmLocalQueueHandler();
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmDmBnepModeChangeMsgSend",0x85c);
    }
    break;
  case 0x22:
    iVar2 = param_2 * 0x30 + param_1;
    cVar1 = *(char *)(iVar2 + 0x63a);
    *(undefined1 *)(iVar2 + 0x63b) = 0;
    if (cVar1 == '\0') {
      CsrBtCmDmWriteLpSettingsOnlyMssMsgSend
                (param_1,*(undefined4 *)(iVar8 + 0x630),*(undefined4 *)(iVar8 + 0x634),2);
    }
    else {
      CsrBtCmDmHciModeChangeReqMsgSend
                (param_1,*(undefined4 *)(iVar8 + 0x630),*(undefined4 *)(iVar8 + 0x634),0,cVar1);
    }
    goto LAB_0019f41c;
  case 0x25:
    puVar7 = (undefined4 *)(iVar8 + 0x630);
    returnAclConnectionElement(param_1,*puVar7,*(undefined4 *)(iVar8 + 0x634),&local_28);
    iVar2 = FUN_0019d6e0(local_28,param_3);
    if (iVar2 == 0) {
      iVar2 = param_2 * 0x30 + param_1;
      FUN_0019db54(*(undefined2 *)(param_1 + 0x7ba),iVar8 + 0x638,0,*(undefined1 *)(iVar2 + 0x63a),9
                   ,0xc);
      if (local_28 != 0) {
        FUN_0019e5b4(param_1,*(undefined2 *)(local_28 + 0x3a),*puVar7,*(undefined4 *)(iVar8 + 0x634)
                     ,*(undefined1 *)(iVar2 + 0x63a));
        goto LAB_0019f41c;
      }
      CsrBtCmDmLocalQueueHandler();
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmDmBnepModeChangeMsgSend",0x842);
      }
    }
    else {
      iVar2 = param_2 * 0x30 + param_1;
      uVar4 = *puVar7;
      uVar6 = *(undefined4 *)(iVar8 + 0x634);
      *(char *)(iVar2 + 0x63b) = (char)param_3;
      uVar3 = CsrBtCmDmReturnRequestedMode(param_1,uVar4,uVar6);
      uVar5 = (uint)*(byte *)(iVar2 + 0x63a);
      if (uVar5 == uVar3) {
        FUN_0019db54(*(undefined2 *)(param_1 + 0x7ba),iVar8 + 0x638,0,uVar5,0,0xc);
        CsrBtCmDmLocalQueueHandler();
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "CsrBtCmDmBnepModeChangeMsgSend",0x833);
        }
      }
      else if (local_28 == 0) {
        FUN_0019db54(*(undefined2 *)(param_1 + 0x7ba),iVar8 + 0x638,0,uVar5,4,0xc);
        CsrBtCmDmLocalQueueHandler();
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "CsrBtCmDmBnepModeChangeMsgSend",0x829);
        }
      }
      else {
        if ((*(char *)(local_28 + 0x75) == '\0') || (*(char *)(local_28 + 0x77) == '\x03')) {
          CsrBtCmDmHciModeChangeReqMsgSend
                    (param_1,*puVar7,*(undefined4 *)(iVar8 + 0x634),uVar3,uVar5);
          goto LAB_0019f41c;
        }
        if (uVar3 == 0) {
          uVar4 = 0x14;
        }
        else {
          uVar4 = 0;
        }
        FUN_0019db54(*(undefined2 *)(param_1 + 0x7ba),iVar8 + 0x638,*(undefined2 *)(local_28 + 0x66)
                     ,uVar5,uVar4,0xc);
        CsrBtCmDmLocalQueueHandler();
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "CsrBtCmDmBnepModeChangeMsgSend",0x820);
        }
      }
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_0019f41c:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
