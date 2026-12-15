// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、VectorSignedToFloat，操作全局量 LAB_00243198、LAB_0024323c，根据条件分支处理，包含循环遍历。
// 名称：FUN_002430d8
// 地址：0x2430d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002430d8(float param_1,int *param_2,int param_3,int param_4,int param_5,float *param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  int local_54;
  float afStack_3c [4];

  iVar10 = param_2[0x32] + param_7 * 0x20;
  uVar7 = (uint)*(byte *)(iVar10 + 0x10);
  afStack_3c[2] = 0.28;
  afStack_3c[1] = 0.35;
  afStack_3c[0] = 0.4;
  fVar17 = afStack_3c[param_7];
  iVar2 = FUN_003e7d00(*(undefined1 *)(iVar10 + 8),uVar7);
  iVar13 = *(int *)(*param_2 + 0x1a0);
  if (iVar13 == 1) {
    fVar17 = 0.5;
  }
  if ((iVar2 != 0) && (uVar7 != 0)) {
    iVar14 = 0;
    iVar8 = 0;
    local_54 = 0;
    iVar4 = *(int *)(iVar10 + 4);
    iVar10 = *(int *)(iVar10 + 0xc);
    do {
      pfVar3 = (float *)(param_2 + param_7 * 0x50 + param_5 * 0x28 + local_54 + 0x5c);
      iVar1 = iVar8;
      puVar11 = (ushort *)(iVar4 + local_54 * 2);
      pbVar12 = (byte *)(param_3 + -1);
LAB_00243198:
      do {
        iVar9 = iVar1;
        pbVar12 = pbVar12 + 1;
        dVar18 = (double)VectorSignedToFloat((int)*(short *)(iVar10 + (iVar2 * (uint)*pbVar12 +
                                                                      iVar14) * 2),
                                             (byte)(in_fpscr >> 0x16) & 3);
        fVar15 = (float)(dVar18 * 0.00048828125);
        if (iVar13 == 1) {
          if (param_4 == 0) goto LAB_0024323c;
          fVar16 = fVar15 + fVar17 * *pfVar3 + 1.0;
        }
        else if (param_4 == 0) {
LAB_0024323c:
          fVar16 = fVar15 + 1.0;
        }
        else {
          fVar16 = fVar17 * *pfVar3 + (1.0 - fVar17) * fVar15 + 1.0;
        }
        uVar5 = (uint)*puVar11;
        *pfVar3 = fVar15;
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar16 < 0.1) {
          fVar16 = 0.1;
        }
        if (uVar5 == 0) {
          pfVar3 = pfVar3 + 1;
          iVar1 = iVar9 + 1;
          puVar11 = puVar11 + 1;
          if (iVar9 + 1 == iVar8 + uVar7) break;
          goto LAB_00243198;
        }
        pfVar6 = param_6;
        do {
          *pfVar6 = fVar16 * param_1;
          pfVar6 = pfVar6 + 1;
        } while (pfVar6 != param_6 + uVar5);
        param_6 = param_6 + uVar5;
        pfVar3 = pfVar3 + 1;
        iVar1 = iVar9 + 1;
        puVar11 = puVar11 + 1;
      } while (iVar9 + 1 != iVar8 + uVar7);
      iVar8 = iVar9 + 1;
      iVar14 = iVar14 + 1;
      local_54 = local_54 + uVar7;
    } while (iVar2 != iVar14);
  }
  return;
}
