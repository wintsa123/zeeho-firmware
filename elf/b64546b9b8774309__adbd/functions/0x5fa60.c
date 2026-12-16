// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dd6e、FUN_0002a054，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005fa60
// 地址：0x5fa60
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0005fa60(int *param_1)

{
  int *local_10;
  uint local_c;

  while (*param_1 != 0) {
    local_c = 0;
    local_10 = (int *)*param_1;
    while( true ) {
      if (0xf < local_c) break;
      if (*local_10 != 0) {
        FUN_0002dd6e(local_10);
      }
      local_10 = local_10 + 5;
      local_c = local_c + 1;
    }
    param_1[1] = *(int *)(*param_1 + 0x144);
    FUN_0002a054(*param_1);
    *param_1 = param_1[1];
  }
  return;
}
