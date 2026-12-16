// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013c1c
// 地址：0x13c1c
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00013c1c(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)((int)param_5 + param_4 * -3);
  if (param_1 < puVar4) {
    if (param_4 == 1 && param_3 == 1) {
      puVar3 = param_2;
      puVar1 = (undefined4 *)((int)param_2 + 2);
      do {
        param_2 = puVar3 + 1;
        *param_1 = *puVar3;
        *(undefined4 *)((int)param_1 + 1) = *(undefined4 *)((int)puVar3 + 1);
        *(undefined4 *)((int)param_1 + 2) = *puVar1;
        *(undefined4 *)((int)param_1 + param_4 * 3) = *(undefined4 *)((int)puVar1 + 1);
        param_1 = param_1 + 1;
        puVar3 = param_2;
        puVar1 = puVar1 + 1;
      } while (param_1 < puVar4);
    }
    else {
      puVar3 = (undefined4 *)((int)param_2 + param_3 * 2);
      do {
        *param_1 = *param_2;
        puVar1 = (undefined4 *)((int)param_2 + param_3);
        param_2 = param_2 + param_3;
        *(undefined4 *)((int)param_1 + param_4) = *puVar1;
        *(undefined4 *)((int)param_1 + param_4 * 2) = *puVar3;
        puVar1 = (undefined4 *)((int)puVar3 + param_3);
        puVar3 = puVar3 + param_3;
        *(undefined4 *)((int)param_1 + param_4 * 3) = *puVar1;
        param_1 = param_1 + param_4;
      } while (param_1 < puVar4);
    }
  }
  for (; param_1 < param_5; param_1 = (undefined4 *)((int)param_1 + param_4)) {
    uVar2 = *param_2;
    param_2 = (undefined4 *)((int)param_2 + param_3);
    *param_1 = uVar2;
  }
  return;
}
