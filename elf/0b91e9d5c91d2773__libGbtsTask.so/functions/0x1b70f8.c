// 功能：调用 CsrBtCmL2caCancelConnectAcceptCfmMsgSend 发送确认消息。
// 名称：CsrBtCmServiceManagerL2caCancelConnectAcceptProvider
// 地址：0x1b70f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmServiceManagerL2caCancelConnectAcceptProvider(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;

  iVar4 = *param_1;
  local_1e = *(undefined2 *)(iVar4 + 6);
  local_1c = __stack_chk_guard;
  local_20 = *(undefined2 *)(iVar4 + 4);
  iVar1 = CsrCmnListSearch(param_1 + 0x17e,
                           CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsmContext,&local_20);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x3185dc,
                        "CsrBtCmServiceManagerL2caCancelConnectAcceptProvider");
  }
  if (iVar1 == 0) {
    piVar5 = param_1 + 0x5d;
    CsrMutexLock(piVar5);
    if ((*(char *)((int)param_1 + 0x172) == '\0') ||
       (iVar1 = CsrBtCmRemoveSavedOutgoingConnectMessage
                          (param_1,0x10a,*(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 6)),
       iVar1 == 0)) {
      CsrMutexUnlock(piVar5);
      uVar3 = 0xb;
    }
    else {
      CsrMutexUnlock(piVar5);
      uVar3 = 0;
    }
  }
  else {
    *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10) = 0x80000000;
    CsrBtCmServiceManagerProvider(param_1);
    uVar3 = 0;
  }
  CsrBtCmL2caCancelConnectAcceptCfmMsgSend
            (param_1,*(undefined2 *)(iVar4 + 2),*(undefined2 *)(iVar4 + 4),uVar3,0xc,
             *(undefined2 *)(iVar4 + 6));
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
