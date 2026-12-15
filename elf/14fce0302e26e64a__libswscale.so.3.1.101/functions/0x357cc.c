// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff、0xfffffffe。
// 名称：FUN_000357cc
// 地址：0x357cc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000357cc(ushort *param_1,int param_2,undefined4 *param_3,uint *param_4,int param_5,
                 int param_6,int param_7,uint param_8,int param_9)

{
  bool bVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined2 *puVar13;
  ushort *puVar14;
  undefined2 *puVar15;
  ushort *puVar16;
  undefined2 *puVar17;
  ushort *puVar18;
  ushort *puVar19;
  ushort *puVar20;
  ushort *puVar21;
  ushort *local_4c;
  int local_48;

  iVar5 = param_3[3];
  if (0 < param_5) {
    uVar11 = param_4[2];
    bVar1 = param_6 != 0 && iVar5 != 0;
    uVar9 = param_4[1];
    uVar7 = *param_4;
    puVar6 = (ushort *)*param_3;
    iVar10 = param_3[1];
    puVar2 = puVar6 + param_9;
    iVar8 = param_3[2];
    uVar3 = param_4[3];
    local_48 = 0;
    iVar12 = iVar5;
    local_4c = param_1;
    do {
      if (param_7 == 2) {
        if (bVar1) {
          if (0 < param_9) {
            puVar18 = (ushort *)(iVar10 + -2);
            puVar14 = (ushort *)(iVar8 + -2);
            puVar16 = (ushort *)(iVar12 + -2);
            puVar21 = puVar6;
            puVar20 = local_4c;
            do {
              uVar4 = (int)(uint)*puVar20 >> (param_8 & 0xff);
              puVar19 = puVar21 + 1;
              *puVar21 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              uVar4 = (int)(uint)puVar20[1] >> (param_8 & 0xff);
              puVar18 = puVar18 + 1;
              *puVar18 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              uVar4 = (int)(uint)puVar20[2] >> (param_8 & 0xff);
              puVar14 = puVar14 + 1;
              *puVar14 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              uVar4 = (int)(uint)puVar20[3] >> (param_8 & 0xff);
              puVar16 = puVar16 + 1;
              *puVar16 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              puVar21 = puVar19;
              puVar20 = puVar20 + 4;
            } while (puVar19 != puVar2);
          }
        }
        else if (iVar5 == 0) {
          if (param_6 == 0) {
            if (0 < param_9) {
              puVar18 = (ushort *)(iVar10 + -2);
              puVar14 = (ushort *)(iVar8 + -2);
              puVar21 = puVar6;
              puVar16 = local_4c;
              do {
                uVar4 = (int)(uint)*puVar16 >> (param_8 & 0xff);
                puVar20 = puVar21 + 1;
                *puVar21 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
                uVar4 = (int)(uint)puVar16[1] >> (param_8 & 0xff);
                puVar18 = puVar18 + 1;
                *puVar18 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
                uVar4 = (int)(uint)puVar16[2] >> (param_8 & 0xff);
                puVar14 = puVar14 + 1;
                *puVar14 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
                puVar21 = puVar20;
                puVar16 = puVar16 + 3;
              } while (puVar20 != puVar2);
            }
          }
          else if (0 < param_9) {
            puVar18 = (ushort *)(iVar10 + -2);
            puVar14 = (ushort *)(iVar8 + -2);
            puVar21 = puVar6;
            puVar16 = local_4c;
            do {
              uVar4 = (int)(uint)*puVar16 >> (param_8 & 0xff);
              puVar20 = puVar21 + 1;
              *puVar21 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              uVar4 = (int)(uint)puVar16[1] >> (param_8 & 0xff);
              puVar18 = puVar18 + 1;
              *puVar18 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              uVar4 = (int)(uint)puVar16[2] >> (param_8 & 0xff);
              puVar14 = puVar14 + 1;
              *puVar14 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              puVar21 = puVar20;
              puVar16 = puVar16 + 4;
            } while (puVar20 != puVar2);
          }
        }
        else if (0 < param_9) {
          puVar18 = (ushort *)(iVar10 + -2);
          puVar14 = (ushort *)(iVar8 + -2);
          puVar17 = (undefined2 *)(iVar12 + -2);
          puVar21 = puVar6;
          puVar16 = local_4c;
          do {
            uVar4 = (int)(uint)*puVar16 >> (param_8 & 0xff);
            puVar20 = puVar21 + 1;
            *puVar21 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
            uVar4 = (int)(uint)puVar16[1] >> (param_8 & 0xff);
            puVar18 = puVar18 + 1;
            *puVar18 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
            uVar4 = (int)(uint)puVar16[2] >> (param_8 & 0xff);
            puVar14 = puVar14 + 1;
            *puVar14 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
            puVar17 = puVar17 + 1;
            *puVar17 = 0xffff;
            puVar21 = puVar20;
            puVar16 = puVar16 + 3;
          } while (puVar20 != puVar2);
        }
      }
      else if (param_7 == 3) {
        if (bVar1) {
          if (0 < param_9) {
            puVar18 = (ushort *)(iVar10 + -2);
            puVar14 = (ushort *)(iVar8 + -2);
            puVar16 = (ushort *)(iVar12 + -2);
            puVar20 = puVar6;
            puVar21 = local_4c;
            do {
              uVar4 = (int)((*puVar21 & 0xff) << 8 | (uint)(*puVar21 >> 8)) >> (param_8 & 0xff);
              puVar19 = puVar20 + 1;
              *puVar20 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              uVar4 = (int)((puVar21[1] & 0xff) << 8 | (uint)(puVar21[1] >> 8)) >> (param_8 & 0xff);
              puVar18 = puVar18 + 1;
              *puVar18 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              uVar4 = (int)((puVar21[2] & 0xff) << 8 | (uint)(puVar21[2] >> 8)) >> (param_8 & 0xff);
              puVar14 = puVar14 + 1;
              *puVar14 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              uVar4 = (int)((puVar21[3] & 0xff) << 8 | (uint)(puVar21[3] >> 8)) >> (param_8 & 0xff);
              puVar16 = puVar16 + 1;
              *puVar16 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              puVar20 = puVar19;
              puVar21 = puVar21 + 4;
            } while (puVar19 != puVar2);
          }
        }
        else if (iVar5 == 0) {
          if (param_6 == 0) {
            if (0 < param_9) {
              puVar18 = (ushort *)(iVar10 + -2);
              puVar14 = (ushort *)(iVar8 + -2);
              puVar21 = puVar6;
              puVar16 = local_4c;
              do {
                uVar4 = (int)((*puVar16 & 0xff) << 8 | (uint)(*puVar16 >> 8)) >> (param_8 & 0xff);
                puVar20 = puVar21 + 1;
                *puVar21 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
                uVar4 = (int)((puVar16[1] & 0xff) << 8 | (uint)(puVar16[1] >> 8)) >>
                        (param_8 & 0xff);
                puVar18 = puVar18 + 1;
                *puVar18 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
                uVar4 = (int)((puVar16[2] & 0xff) << 8 | (uint)(puVar16[2] >> 8)) >>
                        (param_8 & 0xff);
                puVar14 = puVar14 + 1;
                *puVar14 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
                puVar21 = puVar20;
                puVar16 = puVar16 + 3;
              } while (puVar2 != puVar20);
            }
          }
          else if (0 < param_9) {
            puVar18 = (ushort *)(iVar10 + -2);
            puVar14 = (ushort *)(iVar8 + -2);
            puVar21 = puVar6;
            puVar16 = local_4c;
            do {
              uVar4 = (int)((*puVar16 & 0xff) << 8 | (uint)(*puVar16 >> 8)) >> (param_8 & 0xff);
              puVar20 = puVar21 + 1;
              *puVar21 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              uVar4 = (int)((puVar16[1] & 0xff) << 8 | (uint)(puVar16[1] >> 8)) >> (param_8 & 0xff);
              puVar18 = puVar18 + 1;
              *puVar18 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              uVar4 = (int)((puVar16[2] & 0xff) << 8 | (uint)(puVar16[2] >> 8)) >> (param_8 & 0xff);
              puVar14 = puVar14 + 1;
              *puVar14 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
              puVar21 = puVar20;
              puVar16 = puVar16 + 4;
            } while (puVar2 != puVar20);
          }
        }
        else if (0 < param_9) {
          puVar18 = (ushort *)(iVar10 + -2);
          puVar14 = (ushort *)(iVar8 + -2);
          puVar17 = (undefined2 *)(iVar12 + -2);
          puVar21 = puVar6;
          puVar16 = local_4c;
          do {
            uVar4 = (int)((*puVar16 & 0xff) << 8 | (uint)(*puVar16 >> 8)) >> (param_8 & 0xff);
            puVar20 = puVar21 + 1;
            *puVar21 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
            uVar4 = (int)((puVar16[1] & 0xff) << 8 | (uint)(puVar16[1] >> 8)) >> (param_8 & 0xff);
            puVar18 = puVar18 + 1;
            *puVar18 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
            uVar4 = (int)((puVar16[2] & 0xff) << 8 | (uint)(puVar16[2] >> 8)) >> (param_8 & 0xff);
            puVar14 = puVar14 + 1;
            *puVar14 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
            puVar17 = puVar17 + 1;
            *puVar17 = 0xffff;
            puVar21 = puVar20;
            puVar16 = puVar16 + 3;
          } while (puVar2 != puVar20);
        }
      }
      else if (param_7 == 1) {
        if (bVar1) {
          if (0 < param_9) {
            puVar17 = (undefined2 *)(iVar10 + -2);
            puVar13 = (undefined2 *)(iVar8 + -2);
            puVar15 = (undefined2 *)(iVar12 + -2);
            puVar14 = puVar6;
            puVar18 = local_4c;
            do {
              puVar16 = puVar14 + 1;
              *puVar14 = (ushort)((int)((*puVar18 & 0xff) << 8 | (uint)(*puVar18 >> 8)) >>
                                 (param_8 & 0xff));
              puVar17 = puVar17 + 1;
              *puVar17 = (short)((int)((puVar18[1] & 0xff) << 8 | (uint)(puVar18[1] >> 8)) >>
                                (param_8 & 0xff));
              puVar13 = puVar13 + 1;
              *puVar13 = (short)((int)((puVar18[2] & 0xff) << 8 | (uint)(puVar18[2] >> 8)) >>
                                (param_8 & 0xff));
              puVar15 = puVar15 + 1;
              *puVar15 = (short)((int)((puVar18[3] & 0xff) << 8 | (uint)(puVar18[3] >> 8)) >>
                                (param_8 & 0xff));
              puVar14 = puVar16;
              puVar18 = puVar18 + 4;
            } while (puVar16 != puVar2);
          }
        }
        else if (iVar5 == 0) {
          if (param_6 == 0) {
            if (0 < param_9) {
              puVar17 = (undefined2 *)(iVar10 + -2);
              puVar13 = (undefined2 *)(iVar8 + -2);
              puVar14 = puVar6;
              puVar18 = local_4c;
              do {
                puVar16 = puVar14 + 1;
                *puVar14 = (ushort)((int)((*puVar18 & 0xff) << 8 | (uint)(*puVar18 >> 8)) >>
                                   (param_8 & 0xff));
                puVar17 = puVar17 + 1;
                *puVar17 = (short)((int)((puVar18[1] & 0xff) << 8 | (uint)(puVar18[1] >> 8)) >>
                                  (param_8 & 0xff));
                puVar13 = puVar13 + 1;
                *puVar13 = (short)((int)((puVar18[2] & 0xff) << 8 | (uint)(puVar18[2] >> 8)) >>
                                  (param_8 & 0xff));
                puVar14 = puVar16;
                puVar18 = puVar18 + 3;
              } while (puVar16 != puVar2);
            }
          }
          else if (0 < param_9) {
            puVar17 = (undefined2 *)(iVar10 + -2);
            puVar13 = (undefined2 *)(iVar8 + -2);
            puVar14 = puVar6;
            puVar18 = local_4c;
            do {
              puVar16 = puVar14 + 1;
              *puVar14 = (ushort)((int)((*puVar18 & 0xff) << 8 | (uint)(*puVar18 >> 8)) >>
                                 (param_8 & 0xff));
              puVar17 = puVar17 + 1;
              *puVar17 = (short)((int)((puVar18[1] & 0xff) << 8 | (uint)(puVar18[1] >> 8)) >>
                                (param_8 & 0xff));
              puVar13 = puVar13 + 1;
              *puVar13 = (short)((int)((puVar18[2] & 0xff) << 8 | (uint)(puVar18[2] >> 8)) >>
                                (param_8 & 0xff));
              puVar14 = puVar16;
              puVar18 = puVar18 + 4;
            } while (puVar16 != puVar2);
          }
        }
        else if (0 < param_9) {
          puVar17 = (undefined2 *)(iVar10 + -2);
          puVar13 = (undefined2 *)(iVar8 + -2);
          puVar15 = (undefined2 *)(iVar12 + -2);
          puVar14 = puVar6;
          puVar18 = local_4c;
          do {
            puVar16 = puVar14 + 1;
            *puVar14 = (ushort)((int)((*puVar18 & 0xff) << 8 | (uint)(*puVar18 >> 8)) >>
                               (param_8 & 0xff));
            puVar17 = puVar17 + 1;
            *puVar17 = (short)((int)((puVar18[1] & 0xff) << 8 | (uint)(puVar18[1] >> 8)) >>
                              (param_8 & 0xff));
            puVar13 = puVar13 + 1;
            *puVar13 = (short)((int)((puVar18[2] & 0xff) << 8 | (uint)(puVar18[2] >> 8)) >>
                              (param_8 & 0xff));
            puVar15 = puVar15 + 1;
            *puVar15 = 0xffff;
            puVar14 = puVar16;
            puVar18 = puVar18 + 3;
          } while (puVar16 != puVar2);
        }
      }
      else if (bVar1) {
        if (0 < param_9) {
          puVar17 = (undefined2 *)(iVar10 + -2);
          puVar13 = (undefined2 *)(iVar8 + -2);
          puVar15 = (undefined2 *)(iVar12 + -2);
          puVar18 = puVar6;
          puVar14 = local_4c;
          do {
            puVar16 = puVar18 + 1;
            *puVar18 = (ushort)((int)(uint)*puVar14 >> (param_8 & 0xff));
            puVar17 = puVar17 + 1;
            *puVar17 = (short)((int)(uint)puVar14[1] >> (param_8 & 0xff));
            puVar13 = puVar13 + 1;
            *puVar13 = (short)((int)(uint)puVar14[2] >> (param_8 & 0xff));
            puVar15 = puVar15 + 1;
            *puVar15 = (short)((int)(uint)puVar14[3] >> (param_8 & 0xff));
            puVar18 = puVar16;
            puVar14 = puVar14 + 4;
          } while (puVar16 != puVar2);
        }
      }
      else if (iVar5 == 0) {
        if (param_6 == 0) {
          if (0 < param_9) {
            puVar17 = (undefined2 *)(iVar10 + -2);
            puVar13 = (undefined2 *)(iVar8 + -2);
            puVar18 = puVar6;
            puVar14 = local_4c;
            do {
              puVar16 = puVar18 + 1;
              *puVar18 = (ushort)((int)(uint)*puVar14 >> (param_8 & 0xff));
              puVar17 = puVar17 + 1;
              *puVar17 = (short)((int)(uint)puVar14[1] >> (param_8 & 0xff));
              puVar13 = puVar13 + 1;
              *puVar13 = (short)((int)(uint)puVar14[2] >> (param_8 & 0xff));
              puVar18 = puVar16;
              puVar14 = puVar14 + 3;
            } while (puVar16 != puVar2);
          }
        }
        else if (0 < param_9) {
          puVar17 = (undefined2 *)(iVar10 + -2);
          puVar13 = (undefined2 *)(iVar8 + -2);
          puVar18 = puVar6;
          puVar14 = local_4c;
          do {
            puVar16 = puVar18 + 1;
            *puVar18 = (ushort)((int)(uint)*puVar14 >> (param_8 & 0xff));
            puVar17 = puVar17 + 1;
            *puVar17 = (short)((int)(uint)puVar14[1] >> (param_8 & 0xff));
            puVar13 = puVar13 + 1;
            *puVar13 = (short)((int)(uint)puVar14[2] >> (param_8 & 0xff));
            puVar18 = puVar16;
            puVar14 = puVar14 + 4;
          } while (puVar16 != puVar2);
        }
      }
      else if (0 < param_9) {
        puVar17 = (undefined2 *)(iVar10 + -2);
        puVar13 = (undefined2 *)(iVar8 + -2);
        puVar15 = (undefined2 *)(iVar12 + -2);
        puVar18 = puVar6;
        puVar14 = local_4c;
        do {
          puVar16 = puVar18 + 1;
          *puVar18 = (ushort)((int)(uint)*puVar14 >> (param_8 & 0xff));
          puVar17 = puVar17 + 1;
          *puVar17 = (short)((int)(uint)puVar14[1] >> (param_8 & 0xff));
          puVar13 = puVar13 + 1;
          *puVar13 = (short)((int)(uint)puVar14[2] >> (param_8 & 0xff));
          puVar15 = puVar15 + 1;
          *puVar15 = 0xffff;
          puVar18 = puVar16;
          puVar14 = puVar14 + 3;
        } while (puVar16 != puVar2);
      }
      puVar6 = (ushort *)((int)puVar6 + (uVar7 & 0xfffffffe));
      local_48 = local_48 + 1;
      iVar10 = iVar10 + (uVar9 & 0xfffffffe);
      *param_3 = puVar6;
      param_3[1] = iVar10;
      iVar8 = iVar8 + (uVar11 & 0xfffffffe);
      iVar12 = iVar12 + (uVar3 & 0xfffffffe);
      param_3[2] = iVar8;
      param_3[3] = iVar12;
      local_4c = (ushort *)((int)local_4c + param_2);
      puVar2 = (ushort *)((int)puVar2 + (uVar7 & 0xfffffffe));
    } while (param_5 != local_48);
  }
  return;
}
