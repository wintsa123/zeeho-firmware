// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dcba，操作全局量 DAT_000c05b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003de5c
// 地址：0x3de5c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003de5c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int local_10;

  local_10 = param_2;
  if (param_2 < 0) {
    local_10 = 0;
  }
  if (param_3 < local_10) {
    local_10 = param_3;
  }
  do {
    if (local_10 == 0) {
      return 1;
    }
    iVar1 = FUN_0003dcba(param_1,&DAT_000c05b4);
    local_10 = local_10 + -1;
  } while (iVar1 == 1);
  return 0;
}
