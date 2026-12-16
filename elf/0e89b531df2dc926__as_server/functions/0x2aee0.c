// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00058498、DAT_0005849c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0002aee0
// 地址：0x2aee0
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_0002aee0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_30 [8];

  local_30[0] = DAT_00058498;
  local_30[1] = DAT_0005849c;
  local_30[2] = DAT_000584a0;
  local_30[3] = DAT_000584a4;
  local_30[4] = DAT_000584a8;
  local_30[5] = DAT_000584ac;
  local_30[6] = DAT_000584b0;
  local_30[7] = DAT_000584b4;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    if (local_30[iVar1 * 2 + 1] == param_1) {
      return local_30[iVar1 * 2];
    }
    iVar1 = iVar2;
  } while (iVar2 != 4);
  return 0;
}
