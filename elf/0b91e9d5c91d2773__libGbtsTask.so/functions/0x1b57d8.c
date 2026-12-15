// 功能：调用 CsrBtCmSdcCloseIndMsgSend 发送指示消息。
// 名称：CsrBtCmSdcCancelSearchReqHandler
// 地址：0x1b57d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcCancelSearchReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 local_1f;
  undefined1 auStack_1e [2];
  int local_1c;

  piVar5 = param_1 + 0x5d;
  iVar4 = *param_1;
  local_1c = __stack_chk_guard;
  CsrMutexLock(piVar5);
  if ((param_1[0x55] == 0) || (*(char *)((int)param_1 + 0x172) == '\0')) {
LAB_001b5804:
    CsrMutexUnlock(piVar5);
    sVar3 = *(short *)(iVar4 + 2);
    uVar1 = *(undefined2 *)(iVar4 + 0xc);
  }
  else {
    if ((short)param_1[0x67] != *(short *)(iVar4 + 0xc)) goto LAB_001b5804;
    CsrMutexUnlock(piVar5);
    if (param_1[0x5a] == 0) goto LAB_001b5832;
    sVar3 = *(short *)(iVar4 + 2);
    if (*(short *)param_1[0x56] == sVar3) {
      puVar6 = (undefined4 *)(iVar4 + 4);
      iVar2 = CsrBtBdAddrEq((short *)param_1[0x56] + 2,puVar6);
      if (iVar2 != 0) {
        *(undefined1 *)((int)param_1 + 0x16e) = 1;
        CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,*puVar6,*(undefined4 *)(iVar4 + 8));
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s state:%d sdcMsgPending:%d",
                              "CsrBtCmSdcCancelSearchReqHandler",param_1[0x5a],
                              *(undefined1 *)((int)param_1 + 0x16d));
        }
        if (param_1[0x5a] == 0x29) {
          if (*(char *)((int)param_1 + 0x16d) != '\0') {
            CsrBtCmDmCancelPageOrDetach(param_1,*puVar6,*(undefined4 *)(iVar4 + 8));
          }
        }
        else if ((param_1[0x5a] == 0x2a) && (*(char *)((int)param_1 + 0x16d) == '\0')) {
          sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
        }
        goto LAB_001b5832;
      }
      sVar3 = *(short *)(iVar4 + 2);
    }
    uVar1 = *(undefined2 *)(iVar4 + 0xc);
  }
  iVar2 = cancelServiceManagerMsg
                    (param_1,uVar1,sVar3,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),0xff,
                     0xffff,&local_1f,auStack_1e);
  if (iVar2 != 0) {
    CsrBtCmSdcCloseIndMsgSend
              (*(undefined2 *)(iVar4 + 2),local_1f,*(undefined4 *)(iVar4 + 4),
               *(undefined4 *)(iVar4 + 8),3,0xc);
  }
LAB_001b5832:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
