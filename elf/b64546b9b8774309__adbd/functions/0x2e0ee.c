// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e05a，操作全局量 LAB_0002e1c6、LAB_0002e1d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e0ee
// 地址：0x2e0ee
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002e0ee(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;

  if (param_1 == param_2) {
    return param_1;
  }
  puVar1 = param_1;
  if ((int)param_1[2] < (int)param_2[1]) {
    puVar1 = (undefined4 *)FUN_0002e05a(param_1,param_2[1]);
  }
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  local_10 = (undefined4 *)*param_1;
  local_14 = (undefined4 *)*param_2;
  for (local_c = (int)param_2[1] >> 2; 0 < local_c; local_c = local_c + -1) {
    uVar2 = local_14[1];
    uVar3 = local_14[2];
    uVar4 = local_14[3];
    *local_10 = *local_14;
    local_10[1] = uVar2;
    local_10[2] = uVar3;
    local_10[3] = uVar4;
    local_10 = local_10 + 4;
    local_14 = local_14 + 4;
  }
  uVar5 = param_2[1] & 3;
  if (uVar5 == 3) {
    local_10[2] = local_14[2];
LAB_0002e1c6:
    local_10[1] = local_14[1];
  }
  else {
    if (3 < uVar5) goto LAB_0002e1d8;
    if (uVar5 != 1) {
      if (uVar5 != 2) goto LAB_0002e1d8;
      goto LAB_0002e1c6;
    }
  }
  *local_10 = *local_14;
LAB_0002e1d8:
  param_1[1] = param_2[1];
  param_1[3] = param_2[3];
  return param_1;
}
