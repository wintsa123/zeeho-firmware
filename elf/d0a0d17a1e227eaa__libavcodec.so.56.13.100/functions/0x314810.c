// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00314a12，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00314810
// 地址：0x314810
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00314810(int *param_1,int param_2)

{
  ushort *puVar1;
  short *psVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_60;
  int local_5c;
  int local_58;

  psVar2 = (short *)(param_2 + -2);
  puVar3 = (ushort *)((int)param_1 + -2);
  do {
    puVar3 = puVar3 + 1;
    psVar2 = psVar2 + 1;
    *puVar3 = *puVar3 * *psVar2;
  } while ((ushort *)((int)param_1 + 0x7e) != puVar3);
  piVar13 = param_1;
  do {
    while( true ) {
      iVar4 = (int)*(short *)((int)piVar13 + 2);
      if ((piVar13[3] != 0 || (piVar13[1] != 0 || piVar13[2] != 0)) || iVar4 != 0) break;
      iVar4 = (((int)(short)*piVar13 + 1U & 0x1ffff) >> 1) * 0x10001;
      piVar13[2] = iVar4;
      piVar13[3] = iVar4;
      *piVar13 = iVar4;
      piVar13[1] = iVar4;
      piVar13 = piVar13 + 4;
      if (param_1 + 0x20 == piVar13) goto LAB_00314a12;
    }
    iVar14 = (int)(short)piVar13[1];
    iVar9 = (int)*(short *)((int)piVar13 + 6);
    local_5c = iVar14 * 0x14e7c + ((short)*piVar13 + 1) * 0x10000;
    local_58 = local_5c + iVar14 * -0xc3f0;
    iVar6 = local_58 + iVar14 * -0x11518;
    iVar5 = iVar4 * 0x12d04 + *(short *)((int)piVar13 + 6) * -0x46a0;
    iVar15 = iVar6 + iVar14 * -0xc3f0;
    iVar14 = iVar4 * 0x16314 + iVar9 * 0x12d04;
    iVar7 = iVar4 * 0xc924 + iVar9 * -0x16314;
    iVar4 = *(short *)((int)piVar13 + 2) * 0x46a0 + iVar9 * -0xc924;
    if (piVar13[2] != 0 || piVar13[3] != 0) {
      iVar9 = (int)*(short *)((int)piVar13 + 10);
      iVar10 = (int)(short)piVar13[3];
      iVar8 = (int)*(short *)((int)piVar13 + 0xe);
      iVar16 = iVar10 * 0x8a8c + (short)piVar13[2] * 0x10000;
      local_5c = local_5c + iVar16;
      iVar11 = iVar10 * -0x14e7c + (short)piVar13[2] * -0x10000;
      local_58 = local_58 + iVar11;
      iVar15 = iVar15 + iVar16 + iVar10 * -0x11518;
      iVar7 = iVar8 * 0x12d04 + *(short *)((int)piVar13 + 10) * 0x46a0 + iVar7;
      iVar5 = iVar8 * -0xc924 + iVar9 * -0x16314 + iVar5;
      iVar6 = iVar6 + iVar10 * 0x29cf8 + iVar11;
      iVar14 = *(short *)((int)piVar13 + 0xe) * 0x46a0 + iVar9 * 0xc924 + iVar14;
      iVar4 = iVar8 * -0x16314 + iVar9 * 0x12d04 + iVar4;
    }
    *(short *)(piVar13 + 2) = (short)(iVar15 - iVar4 >> 0x11);
    *(short *)piVar13 = (short)(local_5c + iVar14 >> 0x11);
    *(short *)((int)piVar13 + 0xe) = (short)(local_5c - iVar14 >> 0x11);
    *(short *)((int)piVar13 + 2) = (short)(local_58 + iVar5 >> 0x11);
    *(short *)(piVar13 + 3) = (short)(local_58 - iVar5 >> 0x11);
    *(short *)(piVar13 + 1) = (short)(iVar6 + iVar7 >> 0x11);
    *(short *)((int)piVar13 + 10) = (short)(iVar6 - iVar7 >> 0x11);
    piVar12 = piVar13 + 4;
    *(short *)((int)piVar13 + 6) = (short)(iVar15 + iVar4 >> 0x11);
    piVar13 = piVar12;
  } while (param_1 + 0x20 != piVar12);
LAB_00314a12:
  puVar3 = (ushort *)((int)param_1 + -2);
  do {
    puVar1 = puVar3 + 1;
    iVar4 = (int)(short)puVar3[0x11];
    iVar15 = (int)(short)puVar3[0x19];
    iVar14 = (int)(short)puVar3[9];
    local_5c = iVar4 * 0x14e7c + (uint)*puVar1 * 0x10000 + 0x20080000;
    local_60 = local_5c + iVar4 * -0xc3f0;
    iVar9 = iVar14 * 0xc924 + iVar15 * -0x16314;
    iVar5 = local_60 + iVar4 * -0x11518;
    iVar6 = iVar14 * 0x16314 + iVar15 * 0x12d04;
    iVar7 = iVar5 + iVar4 * -0xc3f0;
    iVar4 = (short)puVar3[9] * 0x46a0 + iVar15 * -0xc924;
    iVar15 = (int)(short)puVar3[0x21];
    iVar14 = iVar14 * 0x12d04 + (short)puVar3[0x19] * -0x46a0;
    if (iVar15 != 0) {
      iVar5 = iVar5 + iVar15 * -0x10000;
      local_5c = local_5c + iVar15 * 0x10000;
      iVar7 = iVar7 + iVar15 * 0x10000;
      local_60 = local_60 + iVar15 * -0x10000;
    }
    iVar15 = (int)(short)puVar3[0x29];
    if (iVar15 != 0) {
      iVar6 = iVar15 * 0xc924 + iVar6;
      iVar9 = (short)puVar3[0x29] * 0x46a0 + iVar9;
      iVar14 = iVar15 * -0x16314 + iVar14;
      iVar4 = iVar15 * 0x12d04 + iVar4;
    }
    iVar15 = (int)(short)puVar3[0x31];
    if (iVar15 != 0) {
      local_5c = iVar15 * 0x8a8c + local_5c;
      local_60 = iVar15 * -0x14e7c + local_60;
      iVar5 = iVar15 * 0x14e7c + iVar5;
      iVar7 = iVar15 * -0x8a8c + iVar7;
    }
    iVar15 = (int)(short)puVar3[0x39];
    if (iVar15 != 0) {
      iVar6 = (short)puVar3[0x39] * 0x46a0 + iVar6;
      iVar9 = iVar15 * 0x12d04 + iVar9;
      iVar14 = iVar15 * -0xc924 + iVar14;
      iVar4 = iVar15 * -0x16314 + iVar4;
    }
    puVar3[0x29] = (ushort)(iVar5 - iVar9 >> 0x14);
    *puVar1 = (ushort)(local_5c + iVar6 >> 0x14);
    puVar3[0x39] = (ushort)(local_5c - iVar6 >> 0x14);
    puVar3[9] = (ushort)(local_60 + iVar14 >> 0x14);
    puVar3[0x31] = (ushort)(local_60 - iVar14 >> 0x14);
    puVar3[0x11] = (ushort)(iVar5 + iVar9 >> 0x14);
    puVar3[0x19] = (ushort)(iVar7 + iVar4 >> 0x14);
    puVar3[0x21] = (ushort)(iVar7 - iVar4 >> 0x14);
    puVar3 = puVar1;
  } while ((ushort *)((int)param_1 + 0xe) != puVar1);
  return;
}
