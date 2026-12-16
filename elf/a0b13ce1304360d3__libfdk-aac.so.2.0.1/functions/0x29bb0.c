// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029b14，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029bb0
// 地址：0x29bb0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00029bb0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined2 *puVar5;
  int *piVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined4 *puVar10;
  int *piVar9;
  int aiStack_80 [8];
  int local_60 [8];
  int aiStack_40 [8];

  piVar9 = aiStack_80;
  piVar6 = (int *)(param_1 + -4);
  FUN_00029b14(param_1,aiStack_80);
  piVar2 = aiStack_40;
  piVar3 = piVar6;
  do {
    piVar3 = piVar3 + 1;
    *piVar2 = *piVar3 + -0x10000;
    piVar2 = piVar2 + 1;
  } while (piVar3 != (int *)(param_1 + 0x1c));
  FUN_00029b14(aiStack_40,local_60);
  piVar3 = local_60;
  do {
    piVar2 = piVar3 + 1;
    *piVar3 = *piVar3 + 1;
    piVar3 = piVar2;
  } while (piVar2 != aiStack_40);
  iVar8 = 0;
  piVar3 = local_60;
  piVar2 = aiStack_80;
  do {
    piVar6 = piVar6 + 1;
    iVar4 = *piVar6 + *piVar2 * -0x10000 << (param_3 & 0xff);
    iVar1 = *piVar6 + *piVar3 * -0x10000 << (param_3 & 0xff);
    iVar8 = ((int)((ulonglong)((longlong)iVar4 * (longlong)iVar4) >> 0x20) + iVar8) -
            (int)((ulonglong)((longlong)iVar1 * (longlong)iVar1) >> 0x20);
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (piVar6 != (int *)(param_1 + 0x1c));
  puVar5 = (undefined2 *)(param_2 + -2);
  puVar7 = (undefined2 *)(param_2 + 0xe);
  piVar3 = local_60;
  if (iVar8 < 0) {
    do {
      puVar10 = piVar9 + 1;
      puVar5[1] = (short)*piVar9;
      if (puVar7 == puVar5 + 1) {
        return;
      }
      piVar9 = piVar9 + 2;
      puVar5 = puVar5 + 2;
      *puVar5 = (short)*puVar10;
    } while (puVar7 != puVar5);
  }
  else {
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = (short)*piVar3;
      piVar3 = piVar3 + 1;
    } while (puVar5 != puVar7);
  }
  return;
}
