// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理。
// 名称：FUN_000828cc
// 地址：0x828cc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000828cc(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (param_1[1] != 0) {
      FUN_0002a054(param_1[1]);
    }
    if (param_1[2] != 0) {
      FUN_0002a054(param_1[2]);
    }
    if (*param_1 != 0) {
      FUN_0002a054(*param_1);
    }
    FUN_0002a054(param_1);
  }
  return;
}
