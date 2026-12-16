// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、FUN_000ad8a4、VectorSub、VectorSignedToFloat、av_mallocz，操作全局量 LAB_0009f620，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009f444
// 地址：0x9f444
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f444(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  double *pdVar7;
  uint uVar8;
  uint *puVar9;
  bool bVar10;
  uint in_fpscr;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  longlong lVar19;
  int aiStack_63c [7];
  int aiStack_620 [358];
  double *local_88;
  uint *puStack_84;
  int local_7c [8];

  puVar9 = *(uint **)(param_2 + 0xc4);
  aiStack_620[0x162] = *puVar9;
  aiStack_620[0x163] = puVar9[1];
  aiStack_620[0x160] = param_3;
  aiStack_620[0x161] = param_4;
  if (aiStack_620[0x163] == 0x80000000 && aiStack_620[0x162] == 0 ||
      param_4 == 0x80000000 && param_3 == 0) {
    if (param_4 == 0x80000000 && param_3 == 0) {
      return 0;
    }
  }
  else if ((int)((aiStack_620[0x163] - param_4) - (uint)((uint)aiStack_620[0x162] < param_3)) < 0 !=
           (SBORROW4(aiStack_620[0x163],param_4) !=
           SBORROW4(aiStack_620[0x163] - param_4,(uint)((uint)aiStack_620[0x162] < param_3)))) {
    uVar8 = (param_4 - aiStack_620[0x163]) - (uint)(param_3 < (uint)aiStack_620[0x162]);
    bVar10 = uVar8 < 0x80000000;
    if (uVar8 == 0x7fffffff) {
      bVar10 = param_3 - aiStack_620[0x162] != -1;
    }
    if (bVar10) {
      if ((int)param_4 < 0x7ffe0000) {
        dVar13 = (double)FUN_000ad8a4(param_3,param_4);
      }
      else {
        dVar13 = (double)FUN_000ad8a4(param_3 + 1,
                                      param_4 + 0x80010000 + (uint)(0xfffffffe < param_3));
      }
      aiStack_620[0x165] = puVar9[8];
      uVar11 = VectorSub(CONCAT44(aiStack_620[0x161],aiStack_620[0x160]),
                         CONCAT44(aiStack_620[0x163],aiStack_620[0x162]),8);
      dVar18 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x28),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x2c),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (puVar9[8] == 0) {
        uVar8 = av_mallocz(0x2ea0);
        puVar9[8] = uVar8;
        puVar9 = *(uint **)(param_2 + 0xc4);
        aiStack_620[0x165] = puVar9[8];
        if (puVar9[8] == 0) {
          return 0xfffffff4;
        }
      }
      local_88 = (double *)(aiStack_620[0x165] + 0xba8U);
      puStack_84 = puVar9;
      iVar5 = 1;
      pdVar6 = (double *)(aiStack_620[0x165] + 0xba8U);
      do {
        while( true ) {
          dVar12 = *pdVar6;
          in_fpscr = in_fpscr & 0xfffffff;
          if (10000000000.0 <= dVar12) break;
          if (iVar5 - 1U < 0x168) {
            iVar4 = iVar5 * 0x3e9;
          }
          else if (iVar5 + -0x169 < 7) {
            local_7c[0] = 0x28;
            local_7c[1] = 0x30;
            local_7c[2] = 0x32;
            local_7c[3] = 0x3c;
            local_7c[4] = 0x50;
            local_7c[5] = 0x78;
            local_7c[6] = 0xf0;
            iVar4 = aiStack_620[iVar5] * 0x2eec;
          }
          else {
            local_7c[0] = 0x18;
            local_7c[1] = 0x1e;
            local_7c[2] = 0x3c;
            local_7c[3] = 0xc;
            local_7c[4] = 0xf;
            local_7c[5] = 0x30;
            iVar4 = aiStack_63c[iVar5] * 12000;
          }
          dVar14 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          iVar5 = iVar5 + 1;
          dVar14 = (dVar14 * (dVar18 / dVar17) * dVar13) / 12012.0;
          lVar19 = llrint(dVar14);
          dVar15 = (double)FUN_000ad8a4((int)lVar19,(int)((ulonglong)lVar19 >> 0x20));
          dVar15 = dVar14 - dVar15;
          pdVar6[-0x175] = pdVar6[-0x175] + dVar15;
          *pdVar6 = dVar12 + dVar15 * dVar15;
          lVar19 = llrint(dVar14 + 0.5);
          dVar12 = (double)FUN_000ad8a4((int)lVar19,(int)((ulonglong)lVar19 >> 0x20));
          dVar12 = (dVar14 - dVar12) + 0.5;
          pdVar6[0x175] = pdVar6[0x175] + dVar12;
          pdVar6[0x2ea] = pdVar6[0x2ea] + dVar12 * dVar12;
          pdVar6 = pdVar6 + 1;
          if (iVar5 == 0x176) goto LAB_0009f620;
        }
        iVar5 = iVar5 + 1;
        pdVar6 = pdVar6 + 1;
      } while (iVar5 != 0x176);
LAB_0009f620:
      puVar9 = puStack_84;
      uVar8 = puStack_84[4] + 1;
      uVar16 = VectorAdd(*(undefined8 *)(puStack_84 + 6),uVar11,8);
      puStack_84[4] = uVar8;
      *(undefined8 *)(puStack_84 + 6) = uVar16;
      if ((uVar8 * -0x33333333 + 0x19999998 >> 1 | uVar8 * -0x80000000) < 0x19999999) {
        pdVar6 = local_88;
        do {
          pdVar7 = pdVar6 + 1;
          uVar1 = in_fpscr & 0xfffffff;
          in_fpscr = uVar1;
          if (*pdVar6 < 10000000000.0) {
            dVar17 = (double)VectorSignedToFloat(uVar8,(byte)(uVar1 >> 0x16) & 3);
            dVar13 = *pdVar6 / dVar17 - (pdVar6[-0x175] / dVar17) * (pdVar6[-0x175] / dVar17);
            uVar2 = uVar1 | (uint)(dVar13 < 0.04) << 0x1f | (uint)(dVar13 == 0.04) << 0x1e;
            in_fpscr = uVar2 | (uint)NAN(dVar13) << 0x1c;
            bVar3 = (byte)(uVar2 >> 0x18);
            if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              dVar13 = pdVar6[0x2ea] / dVar17 - (pdVar6[0x175] / dVar17) * (pdVar6[0x175] / dVar17);
              uVar1 = uVar1 | (uint)(dVar13 < 0.04) << 0x1f | (uint)(dVar13 == 0.04) << 0x1e;
              in_fpscr = uVar1 | (uint)NAN(dVar13) << 0x1c;
              bVar3 = (byte)(uVar1 >> 0x18);
              if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                *(undefined4 *)pdVar6 = 0x20000000;
                *(undefined4 *)((int)pdVar6 + 4) = 0x4212a05f;
                *(undefined4 *)(pdVar6 + 0x2ea) = 0x20000000;
                *(undefined4 *)((int)pdVar6 + 0x1754) = 0x4212a05f;
              }
            }
          }
          pdVar6 = pdVar7;
        } while ((double *)(aiStack_620[0x165] + 0x1750U) != pdVar7);
      }
      if ((3 < (int)uVar8) && (0x7ffdffff < aiStack_620[0x161] == 0x7ffdffff < aiStack_620[0x163]))
      {
        uVar11 = av_gcd(puStack_84[2],puStack_84[3],(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        *(undefined8 *)(puVar9 + 2) = uVar11;
      }
    }
  }
  *puVar9 = aiStack_620[0x160];
  puVar9[1] = aiStack_620[0x161];
  return 0;
}
