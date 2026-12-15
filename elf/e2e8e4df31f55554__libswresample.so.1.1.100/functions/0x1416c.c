// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001416c
// 地址：0x1416c
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_0001416c(undefined8 *param_1,undefined8 *param_2,int param_3,int param_4,
                 undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;

  puVar8 = (undefined8 *)((int)param_5 + param_4 * -3);
  if (param_1 < puVar8) {
    do {
      puVar1 = (undefined8 *)((int)param_2 + param_3);
      puVar6 = (undefined8 *)(param_3 * 2 + (int)param_2);
      puVar5 = (undefined8 *)((int)param_1 + param_4 * 2);
      puVar9 = (undefined8 *)((int)param_1 + param_4);
      *param_1 = *param_2;
      puVar3 = (undefined4 *)(param_3 * 3 + (int)param_2);
      param_2 = (undefined8 *)((int)param_2 + param_3 * 4);
      puVar2 = (undefined4 *)(param_4 * 3 + (int)param_1);
      param_1 = (undefined8 *)((int)param_1 + param_4 * 4);
      *puVar9 = *puVar1;
      *puVar5 = *puVar6;
      uVar7 = puVar3[1];
      *puVar2 = *puVar3;
      puVar2[1] = uVar7;
    } while (param_1 < puVar8);
  }
  for (; param_1 < param_5; param_1 = (undefined8 *)((int)param_1 + param_4)) {
    uVar7 = *(undefined4 *)param_2;
    uVar4 = *(undefined4 *)((int)param_2 + 4);
    param_2 = (undefined8 *)((int)param_2 + param_3);
    *(undefined4 *)param_1 = uVar7;
    *(undefined4 *)((int)param_1 + 4) = uVar4;
  }
  return;
}
