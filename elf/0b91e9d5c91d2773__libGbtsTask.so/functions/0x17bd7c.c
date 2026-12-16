// 功能：实现 CsrBtHfSendConfirmMessage：输出日志或调试信息；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：CsrBtHfSendConfirmMessage
// 地址：0x17bd7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendConfirmMessage(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  iVar2 = __stack_chk_guard;
  *puVar3 = param_2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar3);
  return;
}
