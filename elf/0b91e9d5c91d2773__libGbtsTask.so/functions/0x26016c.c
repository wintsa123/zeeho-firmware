// 功能：实现 DM_SendMessage：输出日志或调试信息；调用 block、CsrPanic、CsrSchedMessagePut，使用字符串 "BLUESTACK_PANIC"，根据条件分支处理，读写参数对象字段。
// 名称：DM_SendMessage
// 地址：0x26016c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002601aa) */

void DM_SendMessage(int param_1)

{
  if (*(short *)(param_1 + 2) == -1) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0,"BLUESTACK_PANIC");
  }
  CsrSchedMessagePut(*(short *)(param_1 + 2),4,param_1);
  return;
}
