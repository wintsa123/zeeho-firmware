// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00013e88
// 地址：0x13e88
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_00013e88(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;

  local_14 = 0;
  local_18 = *(int *)(param_1 + 0x34);
  for (local_1c = 0; local_1c < param_3; local_1c = local_1c + 1) {
    if (*(char *)(local_1c + param_2) < '\0') {
      if (local_18 == 0) {
        local_14 = local_1c;
      }
      local_18 = 2;
    }
    else if ((local_18 != 0) && (local_18 = local_18 + -1, local_18 == 0)) {
      for (local_20 = 0; local_20 < 7; local_20 = local_20 + 1) {
        if ((*(char *)(local_20 + param_1 + 0x24) == '\x01') &&
           (iVar1 = (**(code **)(**(int **)(param_1 + (local_20 + 2) * 4) + 0xc))
                              (*(undefined4 *)(param_1 + (local_20 + 2) * 4),param_2 + local_14,
                               (local_1c - local_14) + 1), iVar1 == 1)) {
          *(uint *)(param_1 + 0x2c) = local_20;
          *(undefined4 *)(param_1 + 4) = 1;
          return *(undefined4 *)(param_1 + 4);
        }
      }
    }
  }
  if (local_18 != 0) {
    for (local_24 = 0; local_24 < 7; local_24 = local_24 + 1) {
      if ((*(char *)(local_24 + param_1 + 0x24) == '\x01') &&
         (iVar1 = (**(code **)(**(int **)(param_1 + (local_24 + 2) * 4) + 0xc))
                            (*(undefined4 *)(param_1 + (local_24 + 2) * 4),param_2 + local_14,
                             param_3 - local_14), iVar1 == 1)) {
        *(uint *)(param_1 + 0x2c) = local_24;
        *(undefined4 *)(param_1 + 4) = 1;
        return *(undefined4 *)(param_1 + 4);
      }
    }
  }
  *(int *)(param_1 + 0x34) = local_18;
  return *(undefined4 *)(param_1 + 4);
}
