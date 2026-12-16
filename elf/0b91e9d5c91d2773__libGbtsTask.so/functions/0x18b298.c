// 功能：实现 CsrBtScReplaceLastPendingMessage：输出日志或调试信息；调用 CsrBtScRemoveLastPendingMessage、__stack_chk_fail、CsrBtScAddPendingMessage，根据条件分支处理。
// 名称：CsrBtScReplaceLastPendingMessage
// 地址：0x18b298
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScReplaceLastPendingMessage(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtScRemoveLastPendingMessage();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScAddPendingMessage(param_1,param_2,param_3);
  return;
}
