// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013ee0
// 地址：0x13ee0
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00013ee0(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  puVar4 = (undefined4 *)((int)param_5 + param_4 * -3);
  if (param_1 < puVar4) {
    if (param_4 == 1 && param_3 == 1) {
      puVar1 = param_1;
      puVar2 = (undefined4 *)((int)param_1 + 2);
      puVar6 = (undefined4 *)((int)param_2 + 2);
      do {
        puVar3 = (undefined4 *)((int)param_2 + 1);
        uVar5 = *param_2;
        param_1 = puVar1 + 1;
        param_2 = param_2 + 1;
        *puVar1 = uVar5;
        *(undefined4 *)((int)puVar1 + 1) = *puVar3;
        *puVar2 = *puVar6;
        *(undefined4 *)((int)puVar2 + 1) = *(undefined4 *)((int)puVar6 + 1);
        puVar1 = param_1;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      } while (param_1 < puVar4);
    }
    else {
      puVar1 = (undefined4 *)(param_4 * 2 + (int)param_1);
      puVar2 = (undefined4 *)((int)param_2 + param_3 * 2);
      do {
        uVar5 = *param_2;
        puVar3 = (undefined4 *)((int)param_2 + param_3);
        puVar6 = (undefined4 *)((int)param_1 + param_4);
        puVar8 = (undefined4 *)((int)puVar2 + param_3);
        param_2 = param_2 + param_3;
        *param_1 = uVar5;
        param_1 = param_1 + param_4;
        puVar7 = (undefined4 *)((int)puVar1 + param_4);
        *puVar6 = *puVar3;
        uVar5 = *puVar2;
        puVar2 = puVar2 + param_3;
        *puVar1 = uVar5;
        puVar1 = puVar1 + param_4;
        *puVar7 = *puVar8;
      } while (param_1 < puVar4);
    }
  }
  for (; param_1 < param_5; param_1 = (undefined4 *)((int)param_1 + param_4)) {
    uVar5 = *param_2;
    param_2 = (undefined4 *)((int)param_2 + param_3);
    *param_1 = uVar5;
  }
  return;
}
