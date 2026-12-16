// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000301e0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00015f24
// 地址：0x15f24
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_00015f24(uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  piVar2 = DAT_000301e0;
  if (DAT_000301e0 == (int *)0x0) {
    return 0;
  }
  while ((puVar3 = (uint *)*piVar2, param_1 < *puVar3 ||
         (puVar3[(piVar2[1] + 0x1fffffffU) * 2] < param_1))) {
    piVar1 = piVar2 + 2;
    piVar2 = (int *)*piVar1;
    if ((int *)*piVar1 == (int *)0x0) {
      return 0;
    }
  }
  uVar6 = 0;
  uVar5 = piVar2[1];
  while( true ) {
    do {
      uVar4 = uVar5;
      uVar5 = uVar6 + uVar4 >> 1;
      if (uVar4 <= uVar6) {
        return 0;
      }
    } while (param_1 < puVar3[uVar5 * 2]);
    if (param_1 <= puVar3[uVar5 * 2]) break;
    uVar6 = uVar5 + 1;
    uVar5 = uVar4;
  }
  return puVar3[uVar5 * 2 + 1];
}
