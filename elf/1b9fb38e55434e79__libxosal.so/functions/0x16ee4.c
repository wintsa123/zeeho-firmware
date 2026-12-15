// 功能：实现 sleepSecond：执行同步、等待或加解锁操作；调用 XOSAL::Sleep::sleepSecond、sleep，根据条件分支处理，返回处理结果。
// 名称：sleepSecond
// 地址：0x16ee4
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Sleep::sleepSecond(int) */

void XOSAL::Sleep::sleepSecond(int param_1)

{
  if (param_1 < 1) {
    return;
  }
  ::sleep(param_1);
  return;
}
