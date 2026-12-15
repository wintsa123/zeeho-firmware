// 功能：调用 CsrBtCmDmHciModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmDmModeChangeReqHandler
// 地址：0x19f6ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmModeChangeReqHandler(int *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int local_2c;
  int local_28;
  int local_24;
  int iStack_20;
  int local_1c;

  iVar5 = *param_1;
  local_1c = __stack_chk_guard;
  switch(*(undefined1 *)(iVar5 + 3)) {
  case 0:
    CsrBtCmDmRfcModeChangeMsgSend(param_1,*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 2));
    goto LAB_0019f72e;
  case 1:
    CsrBtCmDmL2capModeChangeMsgSend(param_1,*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 2));
    goto LAB_0019f72e;
  case 2:
    CsrBtCmDmBnepModeChangeMsgSend(param_1,*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 2));
    goto LAB_0019f72e;
  case 3:
    if ((param_1[0x55] != 0) && (param_1[0x5a] == 0x28)) {
      local_24 = *(int *)(param_1[0x56] + 4);
      iStack_20 = *(int *)(param_1[0x56] + 8);
      iVar5 = CsrBtCmDmReturnActualMode(param_1,local_24,iStack_20);
      if (iVar5 == 0) {
        CsrBtCmSdcStartHandler(param_1,local_24,iStack_20);
        CsrBtCmDmLocalQueueHandler();
      }
      else {
        param_1[100] = local_24;
        param_1[0x65] = iStack_20;
        CsrBtCmDmHciModeChangeReqMsgSend(param_1,local_24,iStack_20,0,iVar5);
      }
      goto LAB_0019f72e;
    }
    CsrBtCmDmLocalQueueHandler();
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "csrBtCmDmSdcModeChangeMsgSend",0x38c);
    }
    break;
  default:
    CsrBtCmDmLocalQueueHandler();
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmDmModeChangeReqHandler",0x8be);
    }
    break;
  case 6:
    uVar4 = (uint)*(byte *)(iVar5 + 4);
    piVar6 = param_1 + uVar4 * 0x1f + 0x77;
    iVar5 = CsrBtBdAddrEqZero(piVar6);
    if (iVar5 == 0) {
      iVar5 = CsrBtCmDmReturnActualMode
                        (param_1,param_1[uVar4 * 0x1f + 0x77],param_1[uVar4 * 0x1f + 0x78]);
      if (iVar5 == 2) {
        if ((*(ushort *)((int)param_1 + uVar4 * 0x7c + 0x1e6) & 4) == 0) {
          param_1[0x1e] = 2;
          iVar5 = param_1[uVar4 * 0x1f + 0x78];
          param_1[100] = *piVar6;
          param_1[0x65] = iVar5;
          *(undefined1 *)(param_1 + 0xc) = 0;
          dm_hci_exit_sniff_mode(piVar6,0);
          goto LAB_0019f72e;
        }
      }
      else if ((iVar5 == 3) && ((*(ushort *)((int)param_1 + uVar4 * 0x7c + 0x1e6) & 8) == 0)) {
        param_1[0x1e] = 2;
        iVar5 = param_1[uVar4 * 0x1f + 0x78];
        param_1[100] = param_1[uVar4 * 0x1f + 0x77];
        param_1[0x65] = iVar5;
        *(undefined1 *)(param_1 + 0xc) = 0;
        dm_hci_exit_park_mode(piVar6,0);
        goto LAB_0019f72e;
      }
      CsrBtCmDmWriteLpSettingsAllMsgSend
                (param_1,param_1[uVar4 * 0x1f + 0x77],param_1[uVar4 * 0x1f + 0x78],6);
      goto LAB_0019f72e;
    }
    CsrBtCmDmLocalQueueHandler();
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "csrBtCmDmLinkPolicyPlayerModeChangeMsgSend",0x3b2);
    }
    break;
  case 8:
    local_2c = *(int *)(iVar5 + 8);
    local_28 = *(int *)(iVar5 + 0xc);
    bVar1 = *(byte *)(iVar5 + 2);
    returnAclConnectionElement(param_1,local_2c,local_28,&local_24);
    if (local_24 == 0) {
      FUN_0019d804(param_1,0,0,4,0xc);
    }
    else {
      cVar2 = *(char *)(local_24 + 0x77);
      if ((bVar1 & 0xfd) == 0) {
        if (cVar2 == '\x02') {
          if ((bVar1 == 2) && (*(char *)((int)param_1 + 0x11d) == '\0')) {
            FUN_0019d804(param_1,*(undefined2 *)(local_24 + 0x66),2,0,0xc);
          }
          else {
            *(byte *)(param_1 + 0xc) = bVar1;
            param_1[0x1e] = 5;
            param_1[100] = local_2c;
            param_1[0x65] = local_28;
            dm_hci_exit_sniff_mode(&local_2c,0);
          }
        }
        else if (cVar2 == '\x03') {
          *(byte *)(param_1 + 0xc) = bVar1;
          param_1[0x1e] = 5;
          param_1[100] = local_2c;
          param_1[0x65] = local_28;
          dm_hci_exit_park_mode(&local_2c,bVar1 & 0xfd);
        }
        else if (cVar2 == '\0') {
          if (bVar1 == 2) {
            param_1[0x1e] = 5;
            *(undefined1 *)(param_1 + 0xc) = 2;
            param_1[100] = local_2c;
            param_1[0x65] = local_28;
            FUN_0019d72c(param_1,param_1[0x45],param_1[0x46],local_2c,local_28);
          }
          else {
            FUN_0019d804(param_1,*(undefined2 *)(local_24 + 0x66),0,0,0xc);
          }
        }
        else {
          FUN_0019d804(param_1,*(undefined2 *)(local_24 + 0x66),cVar2,2,0xc);
        }
      }
      else {
        FUN_0019d804(param_1,*(undefined2 *)(local_24 + 0x66),cVar2,7,0xc);
      }
    }
    goto LAB_0019f72e;
  case 10:
    local_24 = *(int *)(iVar5 + 8);
    iStack_20 = *(int *)(iVar5 + 0xc);
    local_2c = 0;
    iVar5 = returnAclConnectionElement(param_1,local_24,iStack_20,&local_2c);
    if (iVar5 != 0xff) {
      iVar5 = CsrBtCmDmReturnActualMode(param_1,local_24,iStack_20);
      iVar3 = CsrBtCmDmReturnRequestedMode(param_1,local_24,iStack_20);
      if (iVar5 != iVar3) {
        param_1[100] = local_24;
        param_1[0x65] = iStack_20;
        CsrBtCmDmHciModeChangeReqMsgSend(param_1,local_24,iStack_20,iVar3,iVar5);
        goto LAB_0019f72e;
      }
    }
    CsrBtCmDmLocalQueueHandler();
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "csrBtCmDmLeModeChangeMsgSend",0x87c);
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_0019f72e:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
