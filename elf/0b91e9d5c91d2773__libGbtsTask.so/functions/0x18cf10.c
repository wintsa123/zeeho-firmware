// 功能：实现 CsrBtSdUnregisterServiceRecordReqIdleState：清理、释放相关资源或注销对象；调用 CsrBtSdGetServiceRecordHandleIndex、CsrBtSdSendUnregisterServiceRecordCfm、CsrBtSdUtilGo2Idle、CsrBtCmSdsUnRegisterExtReqSend、ap_is_log_enable，使用字符串 "Changing mainInst->appState state from %d to ……
// 名称：CsrBtSdUnregisterServiceRecordReqIdleState
// 地址：0x18cf10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUnregisterServiceRecordReqIdleState(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 auStack_1e [2];
  int local_1c;

  puVar3 = (undefined2 *)*param_1;
  local_1c = __stack_chk_guard;
  iVar2 = CsrBtSdGetServiceRecordHandleIndex(param_1,*(undefined4 *)(puVar3 + 4),auStack_1e);
  if (iVar2 == 0) {
    CsrBtSdSendUnregisterServiceRecordCfm(puVar3[1],*(undefined4 *)(puVar3 + 4),3,0xf);
    CsrBtSdUtilGo2Idle(param_1);
  }
  else {
    uVar1 = *puVar3;
    *(undefined2 *)(param_1 + 1) = puVar3[1];
    *(undefined2 *)(param_1 + 0x25) = uVar1;
    *(undefined1 *)(param_1 + 0x27) = 0;
    CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_SD_IFACEQUEUE,*(undefined4 *)(puVar3 + 4),0);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                          *(undefined1 *)(param_1 + 2),2);
    }
    *(undefined1 *)(param_1 + 2) = 2;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)((int)param_1 + 6),9);
    }
    *(undefined1 *)((int)param_1 + 6) = 9;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
