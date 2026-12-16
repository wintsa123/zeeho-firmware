// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d18e、FUN_0006f122、FUN_0003d1ec、FUN_000409b0，操作全局量 DAT_000e4cf0，根据条件分支处理，返回处理结果。
// 名称：FUN_00040a78
// 地址：0x40a78
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040a78(int param_1)

{
  int iVar1;
  int local_c;

  local_c = 0;
  if (param_1 != 0) {
    iVar1 = FUN_0003d18e(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    local_c = FUN_0006f122(param_1);
    if (local_c == 0) {
      FUN_0003d1ec(param_1);
      return 0;
    }
  }
  FUN_000409b0(local_c);
  DAT_000e4cf0 = param_1;
  return 1;
}
