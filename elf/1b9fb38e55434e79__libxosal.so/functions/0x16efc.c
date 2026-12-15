// 功能：实现 sleep：执行同步、等待或加解锁操作；调用 XOSAL::Sleep::sleep、usleep，根据条件分支处理，返回处理结果。
// 名称：sleep
// 地址：0x16efc
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Sleep::sleep(int) */

void XOSAL::Sleep::sleep(int param_1)

{
  __useconds_t __useconds;

  __useconds = (param_1 % 1000) * 1000;
  if (999 < param_1) {
    ::sleep(param_1 / 1000);
  }
  if ((int)__useconds < 1) {
    return;
  }
  usleep(__useconds);
  return;
}
