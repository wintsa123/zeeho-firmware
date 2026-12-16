// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ddd4
// 地址：0x2ddd4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002ddd4(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((*param_1 != 0) && ((param_1[4] & 2U) == 0)) {
      FUN_0002a054(*param_1);
    }
    if ((param_1[4] & 1U) == 0) {
      param_1[4] = param_1[4] | 0x8000;
      *param_1 = 0;
    }
    else {
      FUN_0002a054(param_1);
    }
  }
  return;
}
