// 功能：实现 sleepUs：执行同步、等待或加解锁操作；调用 XOSAL::Sleep::sleepUs、usleep，根据条件分支处理，返回处理结果。
// 名称：sleepUs
// 地址：0x16ef0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Sleep::sleepUs(int) */

void XOSAL::Sleep::sleepUs(int param_1)

{
  if (param_1 < 1) {
    return;
  }
  usleep(param_1);
  return;
}
