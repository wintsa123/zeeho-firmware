// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013b8c
// 地址：0x13b8c
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00013b8c(undefined2 *param_1,int param_2,int param_3,int param_4,undefined2 *param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 *puVar8;

  puVar8 = (undefined2 *)((int)param_5 + param_4 * -3);
  if (param_1 < puVar8) {
    if (param_3 == 1) {
      iVar5 = param_2 + 2;
      do {
        puVar1 = (undefined2 *)(param_2 + 2);
        uVar2 = *(undefined2 *)(param_2 + 3);
        param_2 = param_2 + 4;
        uVar3 = *(undefined2 *)(iVar5 + 2);
        uVar4 = *(undefined2 *)(iVar5 + 3);
        *param_1 = *puVar1;
        *(undefined2 *)((int)param_1 + param_4) = uVar2;
        param_1[param_4] = uVar3;
        *(undefined2 *)((int)param_1 + param_4 * 3) = uVar4;
        param_1 = param_1 + param_4 * 2;
        iVar5 = iVar5 + 4;
      } while (param_1 < puVar8);
    }
    else {
      iVar5 = param_2 + param_3 * 2;
      do {
        puVar1 = (undefined2 *)(param_2 + 2);
        uVar7 = *(undefined4 *)(param_2 + param_3);
        param_2 = param_2 + param_3 * 4;
        uVar2 = *(undefined2 *)(iVar5 + 2);
        *param_1 = *puVar1;
        uVar6 = *(undefined4 *)(iVar5 + param_3);
        *(short *)((int)param_1 + param_4) = (short)((uint)uVar7 >> 0x10);
        iVar5 = iVar5 + param_3 * 4;
        param_1[param_4] = uVar2;
        *(short *)((int)param_1 + param_4 * 3) = (short)((uint)uVar6 >> 0x10);
        param_1 = param_1 + param_4 * 2;
      } while (param_1 < puVar8);
    }
  }
  for (; param_1 < param_5; param_1 = (undefined2 *)((int)param_1 + param_4)) {
    puVar8 = (undefined2 *)(param_2 + 2);
    param_2 = param_2 + param_3;
    *param_1 = *puVar8;
  }
  return;
}
