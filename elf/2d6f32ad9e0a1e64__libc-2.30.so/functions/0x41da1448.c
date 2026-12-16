// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41da1510、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41da1448
// 地址：0x41da1448
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41da1448(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;

  if (param_5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_41da1510(param_1,param_2,param_4,param_5);
  }
  if (param_5 == param_3) {
    return uVar6;
  }
  param_3 = param_3 - param_5;
  puVar5 = (uint *)(param_2 + param_5 * 4);
  piVar2 = (int *)(param_1 + param_5 * 4);
  puVar3 = puVar5 + 1;
  uVar7 = *puVar5;
  puVar5 = (uint *)(piVar2 + 1);
  *piVar2 = uVar7 + uVar6;
  puVar1 = puVar5;
  puVar4 = puVar3;
  if (CARRY4(uVar7,uVar6)) {
    do {
      param_3 = param_3 + -1;
      if (param_3 == 0) {
        return 1;
      }
      puVar3 = puVar4 + 1;
      uVar6 = *puVar4;
      puVar5 = puVar1 + 1;
      *puVar1 = uVar6 + 1;
      puVar1 = puVar5;
      puVar4 = puVar3;
    } while (uVar6 + 1 == 0);
  }
  if ((puVar5 != puVar3) && (1 < param_3)) {
    puVar5 = puVar5 + -1;
    puVar1 = puVar3 + -1;
    do {
      puVar1 = puVar1 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar1;
    } while (puVar1 != puVar3 + param_3 + -2);
  }
  return 0;
}
