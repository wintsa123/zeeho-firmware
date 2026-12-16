// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、SUB168、VectorMultiply、VectorAdd、VectorShiftRight，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002fb30
// 地址：0x2fb30
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002fb30(int param_1,int param_2,int param_3,int *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined1 (*pauVar12) [16];
  byte *pbVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  byte *pbVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  byte *pbVar21;
  longlong lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 *local_30;

  if (0 < *(int *)(param_1 + 0x138)) {
    auVar3._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar3._0_8_ = 0x303030303030303;
    auVar3 = *(undefined1 (*) [16])(auVar3 << 0x40 | auVar3);
    puVar18 = (undefined4 *)(param_3 + -4);
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x1000100010001;
    auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    iVar20 = 0;
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x2000200020002;
    auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
    local_30 = (undefined4 *)(*param_4 + -4);
    do {
      puVar18 = puVar18 + 1;
      pbVar11 = (byte *)*puVar18;
      local_30 = local_30 + 1;
      pbVar10 = (byte *)*local_30;
      pauVar15 = (undefined1 (*) [16])(pbVar11 + 1);
      bVar4 = *pbVar11;
      pbVar16 = pbVar10 + 2;
      *pbVar10 = bVar4;
      pbVar10[1] = (byte)((int)((short)(ushort)bVar4 * 3 + (uint)pbVar11[1] + 2) >> 2);
      iVar7 = *(int *)(param_2 + 0x28);
      iVar19 = iVar7 + -2;
      if (iVar19 != 0) {
        if (iVar7 - 3U < 0xf || pbVar16 < pbVar11 + iVar7 && pbVar11 < pbVar16 + iVar19 * 2) {
          pbVar10 = pbVar10 + 4;
          pbVar13 = pbVar11;
          do {
            pbVar21 = pbVar13 + 1;
            bVar4 = *pbVar21;
            pbVar10[-2] = (byte)((int)((uint)*pbVar13 + (uint)bVar4 * 3 + 1) >> 2);
            pbVar10[-1] = (byte)((int)((uint)pbVar13[2] + (uint)bVar4 * 3 + 2) >> 2);
            pbVar10 = pbVar10 + 2;
            pbVar13 = pbVar21;
          } while (pbVar11 + iVar19 != pbVar21);
        }
        else {
          uVar14 = 0;
          uVar8 = (iVar7 - 0x12U >> 4) + 1;
          pauVar12 = pauVar15;
          pbVar10 = pbVar16;
          do {
            auVar25 = VectorMultiply(SUB168(*pauVar12,0),auVar3._0_8_,1,1);
            auVar24 = VectorMultiply(SUB168(*pauVar12,8),auVar3._8_8_,1,1);
            uVar14 = uVar14 + 1;
            auVar23 = VectorAdd(auVar25,auVar1,2);
            auVar26 = VectorAdd(auVar24,auVar1,2);
            auVar25 = VectorAdd(auVar25,auVar2,2);
            auVar24 = VectorAdd(auVar24,auVar2,2);
            auVar23 = VectorAdd(auVar23,*(undefined8 *)(pauVar12[-1] + 0xf),1,1);
            auVar26 = VectorAdd(auVar26,*(undefined8 *)(*pauVar12 + 7),1,1);
            auVar25 = VectorAdd(auVar25,*(undefined8 *)(*pauVar12 + 1),1,1);
            auVar24 = VectorAdd(auVar24,*(undefined8 *)(*pauVar12 + 9),1,1);
            auVar23 = VectorShiftRight(auVar23,2);
            auVar26 = VectorShiftRight(auVar26,2);
            auVar25 = VectorShiftRight(auVar25,2);
            auVar24 = VectorShiftRight(auVar24,2);
            VectorCopyNarrow(auVar23,2);
            VectorCopyNarrow(auVar26,2);
            VectorCopyNarrow(auVar25,2);
            VectorCopyNarrow(auVar24,2);
            pbVar11 = (byte *)0x3c0;
            pbVar13 = (byte *)0x3d0;
            lVar22 = 8;
            pbVar21 = pbVar10;
            while( true ) {
              *pbVar21 = *pbVar11;
              pbVar21[1] = *pbVar13;
              pbVar21 = pbVar21 + 2;
              lVar22 = lVar22 + -1;
              if (lVar22 == 0) break;
              pbVar11 = pbVar11 + 1;
              pbVar13 = pbVar13 + 1;
            }
            pbVar11 = (byte *)0x3c8;
            pbVar13 = (byte *)0x3d8;
            lVar22 = 8;
            while( true ) {
              *pbVar21 = *pbVar11;
              pbVar21[1] = *pbVar13;
              pbVar21 = pbVar21 + 2;
              lVar22 = lVar22 + -1;
              if (lVar22 == 0) break;
              pbVar11 = pbVar11 + 1;
              pbVar13 = pbVar13 + 1;
            }
            pbVar10 = pbVar10 + 0x20;
            pauVar12 = pauVar12 + 1;
          } while (uVar14 < uVar8);
          iVar9 = uVar8 * 0x20;
          pauVar12 = pauVar15 + uVar8;
          if (iVar19 != uVar8 * 0x10) {
            iVar17 = (iVar7 - 3U) + uVar8 * -0x10;
            iVar6 = (uint)(byte)pauVar15[uVar8][0] * 3;
            pbVar16[iVar9] = (byte)((int)((uint)(byte)pauVar12[-1][0xf] + iVar6 + 1) >> 2);
            pbVar16[iVar9 + 1] = (byte)((int)(iVar6 + (uint)(byte)(*pauVar12)[1] + 2) >> 2);
            if (iVar17 != 0) {
              iVar6 = (uint)(byte)(*pauVar12)[1] * 3;
              pbVar16[iVar9 + 2] = (byte)((int)((uint)(byte)(*pauVar12)[0] + iVar6 + 1) >> 2);
              pbVar16[iVar9 + 3] = (byte)((int)((uint)(byte)(*pauVar12)[2] + iVar6 + 2) >> 2);
              if (iVar17 != 1) {
                iVar6 = (uint)(byte)(*pauVar12)[2] * 3;
                pbVar16[iVar9 + 4] = (byte)((int)((uint)(byte)(*pauVar12)[1] + iVar6 + 1) >> 2);
                pbVar16[iVar9 + 5] = (byte)((int)((uint)(byte)(*pauVar12)[3] + iVar6 + 2) >> 2);
                if (iVar17 != 2) {
                  iVar6 = (uint)(byte)(*pauVar12)[3] * 3;
                  pbVar16[iVar9 + 6] = (byte)((int)((uint)(byte)(*pauVar12)[2] + iVar6 + 1) >> 2);
                  pbVar16[iVar9 + 7] = (byte)((int)((uint)(byte)(*pauVar12)[4] + iVar6 + 2) >> 2);
                  if (iVar17 != 3) {
                    iVar6 = (uint)(byte)(*pauVar12)[4] * 3;
                    pbVar16[iVar9 + 8] = (byte)((int)((uint)(byte)(*pauVar12)[3] + iVar6 + 1) >> 2);
                    pbVar16[iVar9 + 9] = (byte)((int)((uint)(byte)(*pauVar12)[5] + iVar6 + 2) >> 2);
                    if (iVar17 != 4) {
                      iVar6 = (uint)(byte)(*pauVar12)[5] * 3;
                      pbVar16[iVar9 + 10] =
                           (byte)((int)((uint)(byte)(*pauVar12)[4] + iVar6 + 1) >> 2);
                      pbVar16[iVar9 + 0xb] =
                           (byte)((int)((uint)(byte)(*pauVar12)[6] + iVar6 + 2) >> 2);
                      if (iVar17 != 5) {
                        iVar6 = (uint)(byte)(*pauVar12)[6] * 3;
                        pbVar16[iVar9 + 0xc] =
                             (byte)((int)((uint)(byte)(*pauVar12)[5] + iVar6 + 1) >> 2);
                        pbVar16[iVar9 + 0xd] =
                             (byte)((int)((uint)(byte)(*pauVar12)[7] + iVar6 + 2) >> 2);
                        if (iVar17 != 6) {
                          iVar6 = (uint)(byte)(*pauVar12)[7] * 3;
                          pbVar16[iVar9 + 0xe] =
                               (byte)((int)((uint)(byte)(*pauVar12)[6] + iVar6 + 1) >> 2);
                          pbVar16[iVar9 + 0xf] =
                               (byte)((int)((uint)(byte)(*pauVar12)[8] + iVar6 + 2) >> 2);
                          if (iVar17 != 7) {
                            iVar6 = (uint)(byte)(*pauVar12)[8] * 3;
                            pbVar16[iVar9 + 0x10] =
                                 (byte)((int)((uint)(byte)(*pauVar12)[7] + iVar6 + 1) >> 2);
                            pbVar16[iVar9 + 0x11] =
                                 (byte)((int)((uint)(byte)(*pauVar12)[9] + iVar6 + 2) >> 2);
                            if (iVar17 != 8) {
                              iVar6 = (uint)(byte)(*pauVar12)[9] * 3;
                              pbVar16[iVar9 + 0x12] =
                                   (byte)((int)((uint)(byte)(*pauVar12)[8] + iVar6 + 1) >> 2);
                              pbVar16[iVar9 + 0x13] =
                                   (byte)((int)((uint)(byte)(*pauVar12)[10] + iVar6 + 2) >> 2);
                              if (iVar17 != 9) {
                                iVar6 = (uint)(byte)(*pauVar12)[10] * 3;
                                pbVar16[iVar9 + 0x14] =
                                     (byte)((int)((uint)(byte)(*pauVar12)[9] + iVar6 + 1) >> 2);
                                pbVar16[iVar9 + 0x15] =
                                     (byte)((int)((uint)(byte)(*pauVar12)[0xb] + iVar6 + 2) >> 2);
                                if (iVar17 != 10) {
                                  iVar6 = (uint)(byte)(*pauVar12)[0xb] * 3;
                                  pbVar16[iVar9 + 0x16] =
                                       (byte)((int)((uint)(byte)(*pauVar12)[10] + iVar6 + 1) >> 2);
                                  pbVar16[iVar9 + 0x17] =
                                       (byte)((int)((uint)(byte)(*pauVar12)[0xc] + iVar6 + 2) >> 2);
                                  if (iVar17 != 0xb) {
                                    iVar6 = (uint)(byte)(*pauVar12)[0xc] * 3;
                                    pbVar16[iVar9 + 0x18] =
                                         (byte)((int)((uint)(byte)(*pauVar12)[0xb] + iVar6 + 1) >> 2
                                               );
                                    pbVar16[iVar9 + 0x19] =
                                         (byte)((int)((uint)(byte)(*pauVar12)[0xd] + iVar6 + 2) >> 2
                                               );
                                    if (iVar17 != 0xc) {
                                      iVar6 = (uint)(byte)(*pauVar12)[0xd] * 3;
                                      pbVar16[iVar9 + 0x1a] =
                                           (byte)((int)((uint)(byte)(*pauVar12)[0xc] + iVar6 + 1) >>
                                                 2);
                                      pbVar16[iVar9 + 0x1b] =
                                           (byte)((int)((uint)(byte)(*pauVar12)[0xe] + iVar6 + 2) >>
                                                 2);
                                      if (iVar17 != 0xd) {
                                        iVar6 = (uint)(byte)(*pauVar12)[0xe] * 3;
                                        pbVar16[iVar9 + 0x1c] =
                                             (byte)((int)((uint)(byte)(*pauVar12)[0xd] + iVar6 + 1)
                                                   >> 2);
                                        pbVar16[iVar9 + 0x1d] =
                                             (byte)((int)((uint)(byte)(*pauVar12)[0xf] + iVar6 + 2)
                                                   >> 2);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        pauVar15 = (undefined1 (*) [16])(pauVar15[-1] + iVar7 + 0xe);
        pbVar16 = pbVar16 + iVar19 * 2;
      }
      bVar4 = (*pauVar15)[0];
      bVar5 = pauVar15[-1][0xf];
      iVar20 = iVar20 + 1;
      pbVar16[1] = bVar4;
      *pbVar16 = (byte)((int)((short)(ushort)bVar4 * 3 + (uint)bVar5 + 1) >> 2);
    } while (iVar20 < *(int *)(param_1 + 0x138));
  }
  return;
}
