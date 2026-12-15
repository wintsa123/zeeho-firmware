// 功能：实现 CsrBtScRemoveLastPendingMessage：输出日志或调试信息；调用 CsrMessageQueuePop、CsrPmemFree、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtScRemoveLastPendingMessage
// 地址：0x18b260
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScRemoveLastPendingMessage(undefined4 param_1)

{
  undefined1 auStack_12 [2];
  undefined4 local_10;
  int local_c;

  local_c = __stack_chk_guard;
  CsrMessageQueuePop(param_1,auStack_12,&local_10);
  CsrPmemFree(local_10);
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
