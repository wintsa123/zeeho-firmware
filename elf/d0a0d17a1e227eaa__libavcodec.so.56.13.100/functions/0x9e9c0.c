// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0009eaf2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009e9c0
// 地址：0x9e9c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0009e9c0(undefined1 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int aiStack_128 [8];
  int local_108 [8];
  int local_e8 [8];
  int local_c8 [8];
  int local_a8 [8];
  int local_88 [8];
  int local_68 [8];
  int local_48 [8];
  int iStack_28;

  piVar3 = param_3 + 8;
  piVar4 = aiStack_128;
  do {
    while( true ) {
      iVar1 = param_3[8];
      iVar13 = param_3[0x10];
      iVar7 = param_3[0x18];
      iVar11 = param_3[0x20];
      iVar6 = param_3[0x28];
      iVar9 = param_3[0x30];
      iVar14 = param_3[0x38];
      iVar10 = iVar9 + iVar13;
      iVar2 = iVar1 + iVar14 + iVar7 + iVar6;
      iVar12 = (iVar13 - iVar9) * 0xb50 >> 0xb;
      iVar5 = ((iVar6 - iVar7) + (iVar1 - iVar14)) * 0xec8 >> 0xb;
      iVar8 = (((iVar6 - iVar7) * -0x14e8 >> 0xb) - iVar2) + iVar5;
      iVar15 = (((iVar1 + iVar14) - (iVar7 + iVar6)) * 0xb50 >> 0xb) - iVar8;
      if ((((((iVar1 == 0 && iVar13 == 0) && iVar7 == 0) && iVar11 == 0) && iVar6 == 0) &&
          iVar9 == 0) && iVar14 == 0) break;
      iVar5 = (iVar15 + ((iVar1 - iVar14) * 0x8a9 >> 0xb)) - iVar5;
      iVar1 = *param_3 - iVar11;
      iVar11 = iVar11 + *param_3;
      iVar6 = (iVar1 + iVar12) - iVar10;
      iVar12 = (iVar1 - iVar12) + iVar10;
      iVar1 = iVar11 + iVar10;
      iVar11 = iVar11 - iVar10;
      piVar4[8] = iVar8 + iVar6;
      piVar4[0x28] = iVar12 - iVar15;
      piVar4[0x38] = iVar1 - iVar2;
      piVar4[0x18] = iVar11 - iVar5;
      param_3 = param_3 + 1;
      piVar4[0x30] = iVar6 - iVar8;
      piVar4[0x10] = iVar15 + iVar12;
      *piVar4 = iVar2 + iVar1;
      piVar4[0x20] = iVar5 + iVar11;
      piVar4 = piVar4 + 1;
      if (piVar3 == param_3) goto LAB_0009eaf2;
    }
    iVar12 = *param_3;
    param_3 = param_3 + 1;
    piVar4[0x38] = iVar12;
    piVar4[0x30] = iVar12;
    piVar4[0x28] = iVar12;
    piVar4[0x20] = iVar12;
    piVar4[0x18] = iVar12;
    piVar4[0x10] = iVar12;
    piVar4[8] = iVar12;
    *piVar4 = iVar12;
    piVar4 = piVar4 + 1;
  } while (piVar3 != param_3);
LAB_0009eaf2:
  piVar4 = aiStack_128;
  do {
    piVar3 = piVar4 + 8;
    iVar6 = piVar4[5] + piVar4[3];
    iVar2 = piVar4[5] - piVar4[3];
    iVar5 = piVar4[1] - piVar4[7];
    iVar1 = piVar4[1] + piVar4[7];
    iVar8 = iVar6 + iVar1;
    iVar12 = (iVar2 + iVar5) * 0xec8 >> 0xb;
    iVar7 = ((iVar2 * -0x14e8 >> 0xb) - iVar8) + iVar12;
    iVar9 = ((iVar1 - iVar6) * 0xb50 >> 0xb) - iVar7;
    iVar10 = piVar4[6] + piVar4[2];
    iVar2 = *piVar4 - piVar4[4];
    iVar6 = piVar4[4] + *piVar4;
    iVar1 = (piVar4[2] - piVar4[6]) * 0xb50 >> 0xb;
    iVar12 = (iVar9 + (iVar5 * 0x8a9 >> 0xb)) - iVar12;
    iVar11 = iVar6 - iVar10;
    iVar6 = iVar6 + iVar10;
    iVar5 = (iVar2 + iVar1) - iVar10;
    iVar10 = (iVar2 - iVar1) + iVar10;
    param_1[4] = (char)((uint)(iVar12 + iVar11 + 0x7f) >> 8);
    param_1[3] = (char)((uint)((iVar11 - iVar12) + 0x7f) >> 8);
    param_1[2] = (char)((uint)(iVar10 + iVar9 + 0x7f) >> 8);
    param_1[5] = (char)((uint)((iVar10 - iVar9) + 0x7f) >> 8);
    param_1[1] = (char)((uint)(iVar5 + iVar7 + 0x7f) >> 8);
    param_1[6] = (char)((uint)((iVar5 - iVar7) + 0x7f) >> 8);
    *param_1 = (char)((uint)(iVar6 + iVar8 + 0x7f) >> 8);
    param_1[7] = (char)((uint)((iVar6 - iVar8) + 0x7f) >> 8);
    param_1 = param_1 + param_2;
    piVar4 = piVar3;
  } while (&iStack_28 != piVar3);
  return;
}
