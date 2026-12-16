// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000400e2、FUN_0004008a、FUN_0004397c、FUN_0009a2e2、FUN_0002a054，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084506
// 地址：0x84506
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00084506(undefined4 *param_1)

{
  int local_10;
  int *local_c;

  if (param_1 != (undefined4 *)0x0) {
    FUN_000400e2(param_1[3]);
    FUN_0004008a(param_1[4],0x844db);
    local_10 = 0;
    local_c = (int *)*param_1;
    for (; local_10 < (int)param_1[1]; local_10 = local_10 + 1) {
      if (*local_c != 0) {
        FUN_0004397c(*local_c);
      }
      if (local_c[1] != 0) {
        FUN_0004008a(local_c[1],0x9a2e3);
      }
      if (local_c[2] != 0) {
        FUN_0009a2e2(local_c[2]);
      }
      local_c = local_c + 4;
    }
    if (param_1[2] != 0) {
      FUN_0004008a(param_1[2],0x4e4e5);
    }
    FUN_0002a054(*param_1);
    FUN_0002a054(param_1);
  }
  return;
}
