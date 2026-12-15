// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a94c、software_udf、SUB168、undefined1、VectorAdd，操作全局量 DAT_00050900、DAT_00050958，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003b7a0
// 地址：0x3b7a0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0003b7a0(int *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  ushort *puVar11;
  code *pcVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  ushort *puVar28;
  ushort *puVar29;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 uVar36;
  undefined8 uVar38;
  undefined1 auVar37 [16];
  undefined8 uVar39;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  int local_6c;

  iVar16 = param_1[0x73];
  pcVar12 = *(code **)param_1[1];
  iVar17 = *(int *)(iVar16 + 0x14);
  param_1[0x22] = *(int *)(iVar16 + 0x10);
  piVar6 = (int *)(*pcVar12)(param_1,1,iVar17 << 5);
  piVar6[4] = 0;
  piVar6[5] = 0x1f;
  piVar6[0] = 0;
  piVar6[1] = 0x1f;
  piVar6[2] = 0;
  piVar6[3] = 0x3f;
  auVar30._0_4_ = FUN_0003a94c(param_1[0xb],param_1[0x73],piVar6);
  auVar30._4_12_ = extraout_var;
  if (iVar17 < 2) {
    local_6c = 1;
  }
  else {
    local_6c = 1;
    piVar4 = piVar6;
    do {
      piVar26 = piVar4 + 8;
      piVar10 = (int *)0x0;
      if (iVar17 < local_6c * 2) {
        iVar18 = 0;
        iVar7 = 0;
        piVar15 = piVar6;
        do {
          iVar18 = iVar18 + 1;
          if (iVar7 < piVar15[6]) {
            iVar7 = piVar15[6];
            piVar10 = piVar15;
          }
          piVar15 = piVar15 + 8;
        } while (local_6c != iVar18);
      }
      else {
        iVar18 = 0;
        iVar7 = 0;
        piVar15 = piVar6;
        do {
          if (iVar7 < piVar15[7]) {
            if (0 < piVar15[6]) {
              iVar7 = piVar15[7];
              piVar10 = piVar15;
            }
          }
          iVar18 = iVar18 + 1;
          piVar15 = piVar15 + 8;
        } while (local_6c != iVar18);
      }
      if (piVar10 == (int *)0x0) break;
      iVar13 = piVar10[1];
      uVar38 = *(undefined8 *)(piVar10 + 2);
      uVar36 = *(undefined8 *)(piVar10 + 4);
      *(undefined8 *)piVar26 = *(undefined8 *)piVar10;
      *(undefined8 *)(piVar4 + 10) = uVar38;
      *(undefined8 *)(piVar4 + 0xc) = uVar36;
      iVar7 = param_1[0xb] * 4;
      iVar8 = *(int *)(&DAT_00050900 + *(int *)(&DAT_00050958 + iVar7) * 4) *
              (piVar10[3] - piVar10[2]) * 4;
      iVar18 = *(int *)(&DAT_00050900 + *(int *)(&DAT_00050910 + iVar7) * 4) *
               (iVar13 - *piVar10) * 8;
      iVar19 = *(int *)(&DAT_00050900 + *(int *)(&DAT_000509a0 + iVar7) * 4) *
               (piVar10[5] - piVar10[4]) * 8;
      if (*(int *)(&DAT_00050910 + iVar7) == 0) {
        if (iVar8 < iVar18) {
          if (iVar19 <= iVar18) goto LAB_0003bc7e;
        }
        else if (iVar19 <= iVar8) goto LAB_0003b8b8;
LAB_0003bc64:
        iVar7 = (piVar10[5] + piVar10[4]) / 2;
        piVar10[5] = iVar7;
        piVar4[0xc] = iVar7 + 1;
      }
      else {
        if (iVar8 < iVar19) {
          if (iVar18 <= iVar19) goto LAB_0003bc64;
        }
        else if (iVar18 <= iVar8) {
LAB_0003b8b8:
          iVar7 = (piVar10[3] + piVar10[2]) / 2;
          piVar10[3] = iVar7;
          piVar4[10] = iVar7 + 1;
          goto LAB_0003b8cc;
        }
LAB_0003bc7e:
        iVar7 = (iVar13 + *piVar10) / 2;
        piVar10[1] = iVar7;
        *piVar26 = iVar7 + 1;
      }
LAB_0003b8cc:
      local_6c = local_6c + 1;
      FUN_0003a94c(param_1[0xb],param_1[0x73]);
      auVar30._0_4_ = FUN_0003a94c(param_1[0xb],param_1[0x73],piVar26);
      auVar30._4_12_ = extraout_var_00;
      piVar4 = piVar26;
    } while (iVar17 != local_6c);
  }
  auVar35 = (undefined1  [16])0x0;
  iVar17 = 0;
  do {
    iVar13 = *piVar6;
    iVar8 = piVar6[2];
    iVar7 = piVar6[4];
    iVar18 = piVar6[5];
    if (piVar6[1] < iVar13) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)software_udf(0xff,0x3bcc8);
      (*pcVar12)();
    }
    uVar20 = (iVar18 - iVar7) + 1;
    iVar22 = 0;
    uVar23 = uVar20 & 0xfffffff8;
    iVar27 = 0;
    iVar19 = 0;
    iVar24 = 0;
    do {
      if (iVar8 <= piVar6[3]) {
        iVar21 = iVar13 * 8 + 4;
        auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
        auVar1._0_8_ = 0x400000004;
        auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
        auVar2._8_8_ = CONCAT44(iVar21,iVar21);
        auVar2._0_8_ = CONCAT44(iVar21,iVar21);
        puVar28 = (ushort *)
                  (iVar7 * 2 + iVar8 * 0x40 + *(int *)(*(int *)(param_1[0x73] + 0x18) + iVar13 * 4))
        ;
        iVar25 = iVar8 * 4 + 2;
        do {
          if (iVar7 <= iVar18) {
            if ((uint)(iVar18 - iVar7) < 7) {
              iVar9 = iVar7;
              puVar11 = puVar28;
            }
            else {
              auVar31 = (undefined1  [16])0x0;
              auVar37._8_8_ = CONCAT44(iVar7,iVar7);
              auVar37._0_8_ = CONCAT44(iVar7,iVar7);
              uVar14 = 0;
              auVar45._8_8_ = 0x300000002;
              auVar45._0_8_ = 0x100000000;
              auVar30 = VectorAdd(auVar37,auVar45,4);
              auVar3._8_8_ = CONCAT44(iVar25,iVar25);
              auVar3._0_8_ = CONCAT44(iVar25,iVar25);
              puVar11 = puVar28;
              auVar37 = auVar31;
              auVar45 = auVar31;
              auVar34 = auVar31;
              do {
                uVar36 = *(undefined8 *)puVar11;
                puVar29 = puVar11 + 4;
                puVar11 = puVar11 + 8;
                auVar33._8_8_ = SUB168((undefined1  [16])0x0,8);
                auVar33._0_8_ = 0x800000008;
                auVar46 = VectorCopyLong(uVar36,2,1);
                uVar14 = uVar14 + 1;
                auVar41 = VectorAdd(auVar30,auVar1,4);
                auVar42 = VectorShiftLeft(auVar30,3,0x20,0);
                auVar32 = VectorCompareEqual(auVar35,auVar46,4);
                auVar43 = VectorAdd(auVar42,auVar1,4);
                auVar42 = VectorMultiply(auVar46,auVar2,4);
                auVar44 = VectorMultiply(auVar43,auVar46,4);
                auVar46 = VectorMultiply(auVar46,auVar3,4);
                auVar30 = VectorAdd(auVar30,*(undefined1 (*) [16])(auVar33 << 0x40 | auVar33),4);
                auVar43 = VectorCopyLong(*(undefined8 *)puVar29,2,1);
                auVar41 = VectorShiftLeft(auVar41,3,0x20,0);
                auVar44 = VectorBitwiseInsertIfTrue(auVar44,auVar35,auVar32);
                auVar42 = VectorBitwiseInsertIfTrue(auVar42,auVar35,auVar32);
                auVar46 = VectorBitwiseInsertIfTrue(auVar46,auVar35,auVar32);
                auVar33 = VectorMultiply(auVar43,auVar2,4);
                auVar32 = VectorAdd(auVar41,auVar1,4);
                auVar44 = VectorAdd(auVar44,auVar37,4);
                auVar37 = VectorMultiply(auVar43,auVar3,4);
                auVar41 = VectorMultiply(auVar32,auVar43,4);
                auVar34 = VectorAdd(auVar42,auVar34,4);
                auVar32 = VectorCompareEqual(auVar35,auVar43,4);
                auVar31 = VectorAdd(auVar31,uVar36,2,1);
                auVar42 = VectorBitwiseInsertIfTrue(auVar41,auVar35,auVar32);
                auVar43 = VectorBitwiseInsertIfTrue(auVar33,auVar35,auVar32);
                auVar33 = VectorBitwiseSelect(auVar32,auVar35,auVar37);
                auVar45 = VectorAdd(auVar46,auVar45,4);
                auVar31 = VectorAdd(auVar31,*(undefined8 *)puVar29,2,1);
                auVar37 = VectorAdd(auVar42,auVar44,4);
                auVar34 = VectorAdd(auVar43,auVar34,4);
                auVar45 = VectorAdd(auVar33,auVar45,4);
              } while (uVar14 != uVar20 >> 3);
              uVar39 = VectorAdd(auVar45._0_8_,auVar45._8_8_,4);
              uVar38 = VectorAdd(auVar34._0_8_,auVar34._8_8_,4);
              uVar36 = VectorAdd(auVar37._0_8_,auVar37._8_8_,4);
              uVar40 = VectorPairwiseAdd(uVar39,uVar39,4);
              uVar39 = VectorPairwiseAdd(uVar38,uVar38,4);
              uVar38 = VectorAdd(auVar31._0_8_,auVar31._8_8_,4);
              uVar36 = VectorPairwiseAdd(uVar36,uVar36,4);
              uVar38 = VectorPairwiseAdd(uVar38,uVar38,4);
              iVar22 = iVar22 + (int)uVar36;
              iVar24 = iVar24 + (int)uVar38;
              iVar27 = iVar27 + (int)uVar40;
              iVar19 = iVar19 + (int)uVar39;
              if (uVar20 == uVar23) goto LAB_0003bba4;
              iVar9 = iVar7 + uVar23;
              puVar11 = puVar28 + uVar23;
            }
            uVar14 = (uint)*puVar11;
            if (uVar14 != 0) {
              iVar24 = iVar24 + uVar14;
              iVar19 = iVar21 * uVar14 + iVar19;
              iVar27 = iVar25 * uVar14 + iVar27;
              iVar22 = uVar14 * (iVar9 * 8 + 4) + iVar22;
            }
            if (iVar9 + 1 <= iVar18) {
              uVar14 = (uint)puVar11[1];
              if (uVar14 != 0) {
                iVar24 = iVar24 + uVar14;
                iVar19 = uVar14 * iVar21 + iVar19;
                iVar22 = uVar14 * ((iVar9 + 1) * 8 + 4) + iVar22;
                iVar27 = uVar14 * iVar25 + iVar27;
              }
              if (iVar9 + 2 <= iVar18) {
                uVar14 = (uint)puVar11[2];
                if (uVar14 != 0) {
                  iVar24 = iVar24 + uVar14;
                  iVar19 = uVar14 * iVar21 + iVar19;
                  iVar22 = uVar14 * ((iVar9 + 2) * 8 + 4) + iVar22;
                  iVar27 = uVar14 * iVar25 + iVar27;
                }
                if (iVar9 + 3 <= iVar18) {
                  uVar14 = (uint)puVar11[3];
                  if (uVar14 != 0) {
                    iVar24 = iVar24 + uVar14;
                    iVar19 = iVar21 * uVar14 + iVar19;
                    iVar22 = uVar14 * ((iVar9 + 3) * 8 + 4) + iVar22;
                    iVar27 = iVar25 * uVar14 + iVar27;
                  }
                  if (iVar9 + 4 <= iVar18) {
                    uVar14 = (uint)puVar11[4];
                    if (uVar14 != 0) {
                      iVar24 = iVar24 + uVar14;
                      iVar19 = uVar14 * iVar21 + iVar19;
                      iVar22 = uVar14 * ((iVar9 + 4) * 8 + 4) + iVar22;
                      iVar27 = uVar14 * iVar25 + iVar27;
                    }
                    if (iVar9 + 5 <= iVar18) {
                      uVar14 = (uint)puVar11[5];
                      if (uVar14 != 0) {
                        iVar24 = iVar24 + uVar14;
                        iVar19 = uVar14 * iVar21 + iVar19;
                        iVar22 = uVar14 * ((iVar9 + 5) * 8 + 4) + iVar22;
                        iVar27 = uVar14 * iVar25 + iVar27;
                      }
                      if ((iVar9 + 6 <= iVar18) && (uVar14 = (uint)puVar11[6], uVar14 != 0)) {
                        iVar24 = iVar24 + uVar14;
                        iVar19 = uVar14 * iVar21 + iVar19;
                        iVar22 = uVar14 * ((iVar9 + 6) * 8 + 4) + iVar22;
                        iVar27 = uVar14 * iVar25 + iVar27;
                      }
                    }
                  }
                }
              }
            }
          }
LAB_0003bba4:
          iVar25 = iVar25 + 4;
          puVar28 = puVar28 + 0x20;
        } while (iVar25 != piVar6[3] * 4 + 6);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != piVar6[1] + 1);
    iVar7 = iVar24 >> 1;
    iVar18 = *(int *)param_1[0x22];
    uVar5 = FUN_0004e700(auVar30._0_4_,iVar7 + iVar19,iVar24);
    piVar6 = piVar6 + 8;
    *(undefined1 *)(iVar18 + iVar17) = uVar5;
    iVar18 = *(int *)(param_1[0x22] + 4);
    uVar5 = FUN_0004e700(iVar7 + iVar27,iVar24);
    *(undefined1 *)(iVar18 + iVar17) = uVar5;
    iVar18 = *(int *)(param_1[0x22] + 8);
    uVar5 = FUN_0004e700(iVar7 + iVar22,iVar24);
    auVar30._4_12_ = extraout_var_01;
    auVar30._0_4_ = extraout_s0;
    *(undefined1 *)(iVar18 + iVar17) = uVar5;
    iVar17 = iVar17 + 1;
    if (iVar17 == local_6c) {
      iVar7 = *param_1;
      param_1[0x21] = iVar17;
      *(undefined4 *)(iVar7 + 0x14) = 0x60;
      *(int *)(iVar7 + 0x18) = iVar17;
      (**(code **)(iVar7 + 4))(param_1,1);
      *(undefined4 *)(iVar16 + 0x1c) = 1;
      return;
    }
  } while( true );
}
