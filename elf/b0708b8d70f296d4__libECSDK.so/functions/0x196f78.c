// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x10a、0xea8、0x12a。
// 名称：FUN_00196f78
// 地址：0x196f78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00196f78(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;

  puVar6 = (undefined4 *)((int)param_1 + 0x10a);
  puVar2 = (undefined4 *)(*param_1 + 0xea8);
  do {
    puVar8 = puVar2;
    puVar5 = puVar6;
    puVar6 = puVar5 + 4;
    uVar14 = puVar5[1];
    uVar12 = puVar5[2];
    uVar10 = puVar5[3];
    *puVar8 = *puVar5;
    puVar8[1] = uVar14;
    puVar8[2] = uVar12;
    puVar8[3] = uVar10;
    puVar2 = puVar8 + 4;
  } while (puVar6 != (undefined4 *)((int)param_1 + 0x12a));
  uVar12 = puVar5[5];
  uVar10 = puVar5[6];
  puVar8[4] = *puVar6;
  puVar8[5] = uVar12;
  puVar8[6] = uVar10;
  *(undefined2 *)(puVar8 + 7) = *(undefined2 *)(puVar5 + 7);
  piVar4 = param_1 + 0x4f;
  piVar1 = (int *)(*param_1 + 0xedc);
  do {
    piVar9 = piVar1;
    piVar3 = piVar4;
    piVar4 = piVar3 + 4;
    iVar13 = piVar3[1];
    iVar11 = piVar3[2];
    iVar7 = piVar3[3];
    *piVar9 = *piVar3;
    piVar9[1] = iVar13;
    piVar9[2] = iVar11;
    piVar9[3] = iVar7;
    piVar1 = piVar9 + 4;
  } while (piVar4 != param_1 + 0x57);
  iVar11 = piVar3[5];
  iVar7 = piVar3[6];
  piVar9[4] = *piVar4;
  piVar9[5] = iVar11;
  piVar9[6] = iVar7;
  *(short *)(piVar9 + 7) = (short)piVar3[7];
  iVar13 = *param_1;
  iVar7 = param_1[0x4e];
  uVar10 = ((undefined4 *)param_1[0x9c])[0x10];
  iVar11 = param_1[0x5b];
  *(undefined4 *)(iVar13 + 0xf10) = *(undefined4 *)param_1[0x9c];
  *(undefined4 *)(iVar13 + 0xf14) = uVar10;
  *(int *)(iVar13 + 0xed8) = iVar7;
  *(int *)(iVar13 + 0xf0c) = iVar11;
  return;
}
