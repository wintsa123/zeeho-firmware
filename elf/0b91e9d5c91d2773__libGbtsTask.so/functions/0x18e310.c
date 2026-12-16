// 功能：实现 CsrBtSdCmSetEventFilterCodCfm：设置、写入或发送数据；调用 CsrBtSdSearchClearCodFilter、CsrBtSdSearchInquiryStartFirst、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "Changing mainInst->processState state from %d…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdCmSetEventFilterCodCfm
// 地址：0x18e310
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdCmSetEventFilterCodCfm(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((*(short *)(*param_1 + 2) != 0) || (*(short *)(*param_1 + 4) != 0xc)) {
    CsrBtSdSearchClearCodFilter(param_1);
  }
  if (*(char *)((int)param_1 + 6) == '\n') {
    if (iVar1 == __stack_chk_guard) {
      CsrBtSdSearchInquiryStartFirst(param_1);
      return;
    }
  }
  else if (*(char *)((int)param_1 + 6) == '\v') {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)((int)param_1 + 6),0);
    }
    iVar2 = __stack_chk_guard;
    *(undefined1 *)((int)param_1 + 6) = 0;
    if (iVar1 == iVar2) {
      CsrBtSdUtilGo2Idle(param_1);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
