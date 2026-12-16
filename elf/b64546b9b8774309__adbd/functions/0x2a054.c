// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000e4c3c、DAT_000e26a0，根据条件分支处理。
// 名称：FUN_0002a054
// 地址：0x2a054
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002a054(undefined4 param_1)

{
  if (DAT_000e4c3c != (code *)0x0) {
    (*DAT_000e4c3c)(param_1,0);
  }
  (*DAT_000e26a0)(param_1);
  if (DAT_000e4c3c != (code *)0x0) {
    (*DAT_000e4c3c)(0,1);
  }
  return;
}
