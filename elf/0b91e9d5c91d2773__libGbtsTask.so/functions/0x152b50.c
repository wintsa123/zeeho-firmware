// 功能：实现 CsrBtPacAbortCfmSend：处理异常、断言或终止执行流程；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：CsrBtPacAbortCfmSend
// 地址：0x152b50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacAbortCfmSend(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x800b;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x122,puVar3);
  return;
}
