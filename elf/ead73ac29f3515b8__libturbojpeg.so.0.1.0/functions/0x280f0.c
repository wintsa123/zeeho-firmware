// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FUN_0004a7fc、FUN_0004a820、FUN_0004a880、FUN_0004a8a4，操作全局量 LAB_0003985c_1、LAB_0004a844_1，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000280f0
// 地址：0x280f0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000280f0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  ushort *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  double *pdVar18;
  short *psVar20;
  short *psVar19;
  uint in_fpscr;
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined8 uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined1 in_q9 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  double dVar30;
  double dVar33;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];

  iVar14 = param_1[0x36];
  if (0 < param_1[9]) {
    pcVar4 = (code *)0x0;
    iVar16 = 0;
    iVar8 = 0;
    puVar15 = (undefined4 *)param_1[0x70];
    do {
      uVar5 = *(undefined4 *)(iVar14 + 0x24);
      switch(uVar5) {
      case 1:
        iVar17 = 0;
        pcVar4 = (code *)&LAB_0003985c_1;
        break;
      case 2:
        iVar8 = FUN_0004a7fc();
        if (iVar8 == 0) {
          pcVar4 = FUN_0003966c + 1;
          iVar17 = 0;
        }
        else {
          iVar17 = 0;
          pcVar4 = (code *)&LAB_0004a844_1;
        }
        break;
      case 3:
        iVar17 = 0;
        pcVar4 = (code *)&LAB_0003337c_1;
        break;
      case 4:
        iVar8 = FUN_0004a820();
        if (iVar8 == 0) {
          pcVar4 = (code *)&LAB_00039374_1;
          iVar17 = 0;
        }
        else {
          iVar17 = 0;
          pcVar4 = (code *)&LAB_0004a850_1;
        }
        break;
      case 5:
        iVar17 = 0;
        pcVar4 = FUN_00032e38 + 1;
        break;
      case 6:
        iVar17 = 0;
        pcVar4 = FUN_000329f8 + 1;
        break;
      case 7:
        iVar17 = 0;
        pcVar4 = (code *)&LAB_000321b0_1;
        break;
      case 8:
        iVar17 = param_1[0x12];
        if (iVar17 == 1) {
          iVar8 = FUN_0004a880();
          if (iVar8 == 0) {
            pcVar4 = (code *)&LAB_00031904_1;
          }
          else {
            pcVar4 = (code *)&LAB_0004a8cc_1;
          }
        }
        else if (iVar17 == 2) {
          iVar8 = FUN_0004a8a4();
          if (iVar8 == 0) {
            pcVar4 = FUN_00031544 + 1;
          }
          else {
            pcVar4 = (code *)&DAT_0004a8d9;
          }
        }
        else if (iVar17 == 0) {
          iVar8 = FUN_0004a85c();
          if (iVar8 == 0) {
            pcVar4 = FUN_00031d00 + 1;
            iVar17 = 0;
          }
          else {
            pcVar4 = (code *)&LAB_0004a8c0_1;
          }
        }
        else {
          puVar13 = (undefined4 *)*param_1;
          puVar13[5] = 0x30;
          (*(code *)*puVar13)(param_1);
          iVar17 = iVar8;
        }
        break;
      case 9:
        pcVar4 = (code *)&LAB_00033560_1;
        iVar17 = 0;
        break;
      case 10:
        pcVar4 = (code *)&LAB_00033c34_1;
        iVar17 = 0;
        break;
      case 0xb:
        pcVar4 = (code *)&LAB_00034504_1;
        iVar17 = 0;
        break;
      case 0xc:
        pcVar4 = (code *)&LAB_000351f0_1;
        iVar17 = 0;
        break;
      case 0xd:
        pcVar4 = (code *)&LAB_00035ae0_1;
        iVar17 = 0;
        break;
      case 0xe:
        pcVar4 = FUN_0003695c + 1;
        iVar17 = 0;
        break;
      case 0xf:
        pcVar4 = (code *)&LAB_00037594_1;
        iVar17 = 0;
        break;
      case 0x10:
        pcVar4 = FUN_000382ec + 1;
        iVar17 = 0;
        break;
      default:
        puVar13 = (undefined4 *)*param_1;
        puVar13[5] = 7;
        puVar13[6] = uVar5;
        (*(code *)*puVar13)(param_1);
        iVar17 = iVar8;
      }
      iVar8 = *(int *)(iVar14 + 0x30);
      puVar15[1] = pcVar4;
      if (((iVar8 != 0) && (puVar15[0xb] != iVar17)) &&
         (pauVar9 = *(undefined1 (**) [16])(iVar14 + 0x4c), pauVar9 != (undefined1 (*) [16])0x0)) {
        puVar15[0xb] = iVar17;
        if (iVar17 == 1) {
          puVar6 = *(undefined8 **)(iVar14 + 0x50);
          if ((uint)((int)pauVar9 + (0xf - (int)puVar6)) < 0x1f) {
            puVar12 = (ushort *)(pauVar9[-1] + 0xe);
            puVar7 = (undefined2 *)((int)puVar6 + -2);
            psVar19 = (short *)&DAT_0004f160;
            do {
              psVar20 = psVar19 + 1;
              puVar12 = puVar12 + 1;
              puVar7 = puVar7 + 1;
              *puVar7 = (short)((int)((int)*psVar19 * (uint)*puVar12 + 0x800) >> 0xc);
              psVar19 = psVar20;
            } while (psVar20 != (short *)&DAT_0004f1e0);
          }
          else {
            auVar29 = VectorCopyLong(SUB168(*pauVar9,0),2,1);
            auVar31 = VectorCopyLong(0x4b42539f58c54000,2,0);
            auVar28 = VectorCopyLong(0x11a822a332494000,2,0);
            auVar27 = VectorCopyLong(SUB168(*pauVar9,8),2,1);
            auVar29 = VectorMultiplyAccumulate(auVar31,auVar29,4,0);
            auVar31 = VectorCopyLong(0x686273fc7b2158c5,2,0);
            auVar34 = VectorCopyLong(0x187e300b45bf58c5,2,0);
            auVar28 = VectorMultiplyAccumulate(auVar28,auVar27,4,0);
            auVar29 = VectorSignedFixedToFloat(auVar29,0xc);
            auVar21 = VectorCopyLong(0x62546d4173fc539f,2,0);
            auVar36 = VectorCopyLong(0x17122d4141b3539f,2,0);
            auVar27 = VectorCopyLong(0x587e625468624b42,2,0);
            auVar35 = VectorCopyLong(0x14c328ba3b214b42,2,0);
            auVar28 = VectorSignedFixedToFloat(auVar28,0xc);
            uVar22 = VectorCopyNarrow(auVar29,4);
            uVar23 = VectorCopyNarrow(auVar28,4);
            *puVar6 = uVar22;
            puVar6[1] = uVar23;
            auVar29 = VectorCopyLong(SUB168(pauVar9[1],0),2,1);
            auVar28 = VectorCopyLong(SUB168(pauVar9[1],8),2,1);
            auVar29 = VectorMultiplyAccumulate(auVar31,auVar29,4,0);
            auVar31 = VectorMultiplyAccumulate(auVar34,auVar28,4,0);
            auVar29 = VectorSignedFixedToFloat(auVar29,0xc);
            auVar28 = VectorCopyLong(0x4b42539f58c54000,2,0);
            auVar32 = VectorCopyLong(0x11a822a332494000,2,0);
            auVar31 = VectorSignedFixedToFloat(auVar31,0xc);
            uVar22 = VectorCopyNarrow(auVar29,4);
            uVar23 = VectorCopyNarrow(auVar31,4);
            puVar6[2] = uVar22;
            puVar6[3] = uVar23;
            auVar29 = VectorCopyLong(SUB168(pauVar9[2],0),2,1);
            auVar31 = VectorCopyLong(SUB168(pauVar9[2],8),2,1);
            auVar29 = VectorMultiplyAccumulate(auVar21,auVar29,4,0);
            auVar31 = VectorMultiplyAccumulate(auVar36,auVar31,4,0);
            auVar29 = VectorSignedFixedToFloat(auVar29,0xc);
            auVar37 = VectorCopyLong(0x28ba2d41300b22a3,2,0);
            auVar34 = VectorCopyLong(0x98e12bf1b3722a3,2,0);
            auVar21 = VectorCopyLong(0x3b2141b345bf3249,2,0);
            auVar36 = VectorCopyLong(0xde01b3727823249,2,0);
            auVar31 = VectorSignedFixedToFloat(auVar31,0xc);
            uVar22 = VectorCopyNarrow(auVar29,4);
            uVar23 = VectorCopyNarrow(auVar31,4);
            puVar6[4] = uVar22;
            puVar6[5] = uVar23;
            auVar29 = VectorCopyLong(SUB168(pauVar9[3],0),2,1);
            auVar31 = VectorCopyLong(SUB168(pauVar9[3],8),2,1);
            auVar27 = VectorMultiplyAccumulate(auVar27,auVar29,4,0);
            auVar29 = VectorMultiplyAccumulate(auVar35,auVar31,4,0);
            auVar27 = VectorSignedFixedToFloat(auVar27,0xc);
            auVar35 = VectorCopyLong(0x14c31712187e11a8,2,0);
            auVar31 = VectorCopyLong(0x4df098e0de011a8,2,0);
            auVar29 = VectorSignedFixedToFloat(auVar29,0xc);
            uVar22 = VectorCopyNarrow(auVar27,4);
            uVar23 = VectorCopyNarrow(auVar29,4);
            puVar6[6] = uVar22;
            puVar6[7] = uVar23;
            auVar29 = VectorCopyLong(SUB168(pauVar9[4],0),2,1);
            auVar27 = VectorCopyLong(SUB168(pauVar9[4],8),2,1);
            auVar29 = VectorMultiplyAccumulate(auVar29,auVar28,4,0);
            auVar27 = VectorMultiplyAccumulate(auVar27,auVar32,4,0);
            auVar28 = VectorSignedFixedToFloat(auVar29,0xc);
            auVar29 = VectorSignedFixedToFloat(auVar27,0xc);
            uVar22 = VectorCopyNarrow(auVar28,4);
            uVar23 = VectorCopyNarrow(auVar29,4);
            puVar6[8] = uVar22;
            puVar6[9] = uVar23;
            auVar29 = VectorCopyLong(SUB168(pauVar9[5],0),2,1);
            auVar27 = VectorCopyLong(SUB168(pauVar9[5],8),2,1);
            auVar29 = VectorMultiplyAccumulate(auVar29,auVar21,4,0);
            auVar27 = VectorMultiplyAccumulate(auVar27,auVar36,4,0);
            auVar28 = VectorSignedFixedToFloat(auVar29,0xc);
            auVar29 = VectorSignedFixedToFloat(auVar27,0xc);
            uVar22 = VectorCopyNarrow(auVar28,4);
            uVar23 = VectorCopyNarrow(auVar29,4);
            puVar6[10] = uVar22;
            puVar6[0xb] = uVar23;
            auVar27 = VectorCopyLong(SUB168(pauVar9[6],0),2,1);
            auVar29 = VectorCopyLong(SUB168(pauVar9[6],8),2,1);
            auVar27 = VectorMultiplyAccumulate(auVar27,auVar37,4,0);
            auVar29 = VectorMultiplyAccumulate(auVar29,auVar34,4,0);
            auVar27 = VectorSignedFixedToFloat(auVar27,0xc);
            auVar29 = VectorSignedFixedToFloat(auVar29,0xc);
            uVar22 = VectorCopyNarrow(auVar27,4);
            uVar23 = VectorCopyNarrow(auVar29,4);
            puVar6[0xc] = uVar22;
            puVar6[0xd] = uVar23;
            auVar29 = VectorCopyLong(SUB168(pauVar9[7],0),2,1);
            in_q9 = VectorCopyLong(SUB168(pauVar9[7],8),2,1);
            auVar27 = VectorMultiplyAccumulate(auVar35,auVar29,4,0);
            auVar29 = VectorMultiplyAccumulate(auVar31,in_q9,4,0);
            auVar27 = VectorSignedFixedToFloat(auVar27,0xc);
            auVar29 = VectorSignedFixedToFloat(auVar29,0xc);
            uVar22 = VectorCopyNarrow(auVar27,4);
            uVar23 = VectorCopyNarrow(auVar29,4);
            puVar6[0xe] = uVar22;
            puVar6[0xf] = uVar23;
          }
        }
        else if (iVar17 == 2) {
          pdVar18 = (double *)&DAT_0004f1e0;
          in_q9._8_8_ = 1.175875602;
          puVar6 = *(undefined8 **)(iVar14 + 0x50);
          pauVar10 = pauVar9;
          do {
            pauVar11 = pauVar10 + 1;
            dVar30 = *pdVar18;
            pdVar18 = pdVar18 + 1;
            dVar26 = (double)VectorUnsignedToFloat
                                       ((uint)*(ushort *)(*pauVar10 + 10),
                                        (byte)(in_fpscr >> 0x16) & 3);
            dVar25 = (double)VectorUnsignedToFloat
                                       ((uint)*(ushort *)(*pauVar10 + 0xc),
                                        (byte)(in_fpscr >> 0x16) & 3);
            dVar24 = (double)VectorUnsignedToFloat
                                       ((uint)*(ushort *)(*pauVar10 + 0xe),
                                        (byte)(in_fpscr >> 0x16) & 3);
            dVar33 = (double)VectorUnsignedToFloat
                                       ((uint)*(ushort *)(*pauVar10 + 8),
                                        (byte)(in_fpscr >> 0x16) & 3);
            uVar23 = CONCAT44((float)(dVar26 * dVar30 * 0.785694958),(float)(dVar33 * dVar30));
            auVar27._8_4_ = (float)(dVar25 * dVar30 * 0.5411961);
            auVar27._0_8_ = uVar23;
            auVar27._12_4_ = (float)(dVar24 * dVar30 * 0.275899379);
            dVar26 = (double)VectorUnsignedToFloat
                                       ((uint)*(ushort *)(*pauVar10 + 2),
                                        (byte)(in_fpscr >> 0x16) & 3);
            dVar25 = (double)VectorUnsignedToFloat
                                       ((uint)*(ushort *)(*pauVar10 + 4),
                                        (byte)(in_fpscr >> 0x16) & 3);
            dVar24 = (double)VectorUnsignedToFloat
                                       ((uint)*(ushort *)(*pauVar10 + 6),
                                        (byte)(in_fpscr >> 0x16) & 3);
            dVar33 = (double)VectorUnsignedToFloat
                                       ((uint)*(ushort *)*pauVar10,(byte)(in_fpscr >> 0x16) & 3);
            in_q9._0_8_ = dVar26 * dVar30 * 1.387039845;
            uVar22 = CONCAT44((float)in_q9._0_8_,(float)(dVar33 * dVar30));
            auVar29._8_4_ = (float)(dVar25 * dVar30 * 1.306562965);
            auVar29._0_8_ = uVar22;
            auVar29._12_4_ = (float)(dVar24 * dVar30 * in_q9._8_8_);
            *puVar6 = uVar22;
            puVar6[1] = auVar29._8_8_;
            puVar6[2] = uVar23;
            puVar6[3] = auVar27._8_8_;
            puVar6 = puVar6 + 4;
            pauVar10 = pauVar11;
          } while (pauVar11 != pauVar9 + 8);
        }
        else if (iVar17 == 0) {
          puVar13 = *(undefined4 **)(iVar14 + 0x50);
          if ((uint)((int)pauVar9 + (0xf - (int)puVar13)) < 0x1f) {
            puVar7 = (undefined2 *)(pauVar9[-1] + 0xe);
            puVar3 = (undefined2 *)((int)puVar13 + -2);
            do {
              puVar7 = puVar7 + 1;
              puVar3 = puVar3 + 1;
              *puVar3 = *puVar7;
            } while (puVar7 != (undefined2 *)(pauVar9[7] + 0xe));
          }
          else {
            uVar5 = *(undefined4 *)(*pauVar9 + 4);
            uVar1 = *(undefined4 *)(*pauVar9 + 8);
            uVar2 = *(undefined4 *)(*pauVar9 + 0xc);
            *puVar13 = *(undefined4 *)*pauVar9;
            puVar13[1] = uVar5;
            puVar13[2] = uVar1;
            puVar13[3] = uVar2;
            uVar5 = *(undefined4 *)(pauVar9[1] + 4);
            uVar1 = *(undefined4 *)(pauVar9[1] + 8);
            uVar2 = *(undefined4 *)(pauVar9[1] + 0xc);
            puVar13[4] = *(undefined4 *)pauVar9[1];
            puVar13[5] = uVar5;
            puVar13[6] = uVar1;
            puVar13[7] = uVar2;
            uVar5 = *(undefined4 *)(pauVar9[2] + 4);
            uVar1 = *(undefined4 *)(pauVar9[2] + 8);
            uVar2 = *(undefined4 *)(pauVar9[2] + 0xc);
            puVar13[8] = *(undefined4 *)pauVar9[2];
            puVar13[9] = uVar5;
            puVar13[10] = uVar1;
            puVar13[0xb] = uVar2;
            uVar5 = *(undefined4 *)(pauVar9[3] + 4);
            uVar1 = *(undefined4 *)(pauVar9[3] + 8);
            uVar2 = *(undefined4 *)(pauVar9[3] + 0xc);
            puVar13[0xc] = *(undefined4 *)pauVar9[3];
            puVar13[0xd] = uVar5;
            puVar13[0xe] = uVar1;
            puVar13[0xf] = uVar2;
            uVar5 = *(undefined4 *)(pauVar9[4] + 4);
            uVar1 = *(undefined4 *)(pauVar9[4] + 8);
            uVar2 = *(undefined4 *)(pauVar9[4] + 0xc);
            puVar13[0x10] = *(undefined4 *)pauVar9[4];
            puVar13[0x11] = uVar5;
            puVar13[0x12] = uVar1;
            puVar13[0x13] = uVar2;
            uVar5 = *(undefined4 *)(pauVar9[5] + 4);
            uVar1 = *(undefined4 *)(pauVar9[5] + 8);
            uVar2 = *(undefined4 *)(pauVar9[5] + 0xc);
            puVar13[0x14] = *(undefined4 *)pauVar9[5];
            puVar13[0x15] = uVar5;
            puVar13[0x16] = uVar1;
            puVar13[0x17] = uVar2;
            uVar5 = *(undefined4 *)(pauVar9[6] + 4);
            uVar1 = *(undefined4 *)(pauVar9[6] + 8);
            uVar2 = *(undefined4 *)(pauVar9[6] + 0xc);
            puVar13[0x18] = *(undefined4 *)pauVar9[6];
            puVar13[0x19] = uVar5;
            puVar13[0x1a] = uVar1;
            puVar13[0x1b] = uVar2;
            auVar29 = pauVar9[7];
            *(longlong *)(puVar13 + 0x1c) = auVar29._0_8_;
            *(longlong *)(puVar13 + 0x1e) = auVar29._8_8_;
          }
        }
        else {
          puVar13 = (undefined4 *)*param_1;
          puVar13[5] = 0x30;
          (*(code *)*puVar13)(param_1);
        }
      }
      iVar16 = iVar16 + 1;
      iVar14 = iVar14 + 0x54;
      iVar8 = iVar17;
      puVar15 = puVar15 + 1;
    } while (iVar16 < param_1[9]);
  }
  return;
}
