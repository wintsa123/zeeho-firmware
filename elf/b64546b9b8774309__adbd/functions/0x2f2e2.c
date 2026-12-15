// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e05a，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0002f2e2
// 地址：0x2f2e2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f2e2(int *param_1,int *param_2)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int local_1c;

  if (param_1 == param_2) {
    piVar1 = param_1;
    if (param_1[2] <= param_2[1]) {
      piVar1 = (int *)FUN_0002e05a(param_1,param_2[1] + 1);
    }
    if (piVar1 == (int *)0x0) {
      return 0;
    }
  }
  else {
    param_1[3] = param_2[3];
    piVar1 = param_1;
    if (param_1[2] <= param_2[1]) {
      piVar1 = (int *)FUN_0002e05a(param_1,param_2[1] + 1);
    }
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    param_1[1] = param_2[1];
  }
  uVar3 = 0;
  puVar2 = (uint *)*param_2;
  puVar4 = (uint *)*param_1;
  for (local_1c = 0; local_1c < param_2[1]; local_1c = local_1c + 1) {
    uVar5 = *puVar2;
    *puVar4 = uVar5 << 1 | uVar3;
    uVar3 = uVar5 >> 0x1f;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  if (uVar3 != 0) {
    *puVar4 = 1;
    param_1[1] = param_1[1] + 1;
  }
  return 1;
}
