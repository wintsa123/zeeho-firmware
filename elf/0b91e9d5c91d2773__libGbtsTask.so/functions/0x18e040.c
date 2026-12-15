// 功能：实现 CsrBtSdCmServiceSearchContinue：查询、读取或获取所需数据；调用 CsrBtSdSendReadServicesCfm、CsrBtSdSendReadAvailableServicesCfm、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "Changing mainInst->processState state from %d…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdCmServiceSearchContinue
// 地址：0x18e040
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdCmServiceSearchContinue(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 6) != '\x05') {
    if (*(short *)(param_1 + 0x94) == 0xe) {
      CsrBtSdSendReadServicesCfm(param_1,*(undefined4 *)(param_1 + 0x10),0,0xf);
    }
    else {
      CsrBtSdSendReadAvailableServicesCfm();
    }
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                        *(undefined1 *)(param_1 + 6),0);
  }
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 6) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSdUtilGo2Idle(param_1);
  return;
}
