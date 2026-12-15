// 功能：实现 CsrBtHfXStateDTMFReqHandler：处理相关业务逻辑；调用 CsrBtHfAtVtsSend、CsrBtHfSendHfGeneralCfmMsg、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfXStateDTMFReqHandler
// 地址：0x17aa3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateDTMFReqHandler(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(_FUN_0017aaa8 + 0x17aa4a + FUN_0017aaa8);
  if (((*(char *)(param_1 + 0xc) == '\x01') &&
      (iVar1 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8,
      *(char *)(iVar1 + 0xf) == '\x01')) && (*(byte *)(iVar1 + 4) - 2 < 2)) {
    if (*piVar2 == *piVar2) {
      CsrBtHfAtVtsSend(param_1,*(undefined1 *)(*(int *)(param_1 + 0x10) + 8));
      return;
    }
  }
  else if (*piVar2 == *piVar2) {
    CsrBtHfSendHfGeneralCfmMsg(param_1,3,0x801e);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
