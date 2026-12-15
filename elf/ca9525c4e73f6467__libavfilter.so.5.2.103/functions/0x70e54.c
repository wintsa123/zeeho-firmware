// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007a260、av_frame_copy_props、CARRY4、memcpy、memset，操作全局量 DAT_0008e1b0、DAT_0008e1b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00070e54
// 地址：0x70e54
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00070e54(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  void *__src;
  int iVar25;
  int iVar26;
  size_t __n;
  int iVar27;
  byte *pbVar28;
  int iVar29;
  int *piVar30;
  uint local_fc;
  byte *local_e8;
  byte *local_d8;
  byte *local_d4;
  byte *local_d0;
  byte *local_cc;
  byte *local_c8;
  byte *local_c4;
  byte *local_c0;
  byte *local_bc;
  byte *local_b8;
  byte *local_b4;
  int *local_b0;
  int local_ac;
  int *local_84;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  byte *local_38;
  byte *local_34;
  byte *local_30;
  byte *local_2c;

  iVar10 = **(int **)(param_1 + 0x20);
  iVar22 = *(int *)(param_1 + 0x2c);
  iVar1 = FUN_0007a260(iVar10,*(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x18));
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  av_frame_copy_props(iVar1,*(undefined4 *)(iVar22 + 0x3c));
  *(undefined4 *)(iVar1 + 0x128) = 0;
  if (param_2 == 0) {
    uVar2 = *(uint *)(iVar1 + 0x88);
    if (*(int *)(iVar1 + 0x8c) != -0x80000000 || uVar2 != 0) {
      *(uint *)(iVar1 + 0x88) = uVar2 * 2;
      *(uint *)(iVar1 + 0x8c) = *(int *)(iVar1 + 0x8c) * 2 + (uint)CARRY4(uVar2,uVar2);
      iVar4 = *(int *)(iVar22 + 0x2c);
      goto joined_r0x000712ea;
    }
  }
  else {
    uVar2 = *(uint *)(*(int *)(iVar22 + 0x40) + 0x88);
    iVar4 = *(int *)(*(int *)(iVar22 + 0x40) + 0x8c);
    uVar7 = *(uint *)(*(int *)(iVar22 + 0x3c) + 0x88);
    iVar11 = *(int *)(*(int *)(iVar22 + 0x3c) + 0x8c);
    if (iVar11 == -0x80000000 && uVar7 == 0 || iVar4 == -0x80000000 && uVar2 == 0) {
      *(undefined4 *)(iVar1 + 0x88) = 0;
      *(undefined4 *)(iVar1 + 0x8c) = 0x80000000;
    }
    else {
      *(uint *)(iVar1 + 0x88) = uVar7 + uVar2;
      *(uint *)(iVar1 + 0x8c) = iVar11 + iVar4 + (uint)CARRY4(uVar7,uVar2);
    }
  }
  iVar4 = *(int *)(iVar22 + 0x2c);
joined_r0x000712ea:
  if (iVar4 == 0) {
    iVar11 = *(int *)(iVar22 + 0x38);
  }
  else {
    iVar11 = *(int *)(iVar22 + 0x40);
  }
  if (0 < *(int *)(iVar22 + 0x34)) {
    local_ac = 0;
    local_b0 = (int *)(iVar11 + -4);
    local_84 = (int *)(iVar1 + -4);
    do {
      iVar17 = *(int *)(iVar22 + 0x3c);
      iVar11 = *(int *)(param_1 + 0x2c);
      iVar27 = local_84[1];
      iVar12 = local_ac * 4 + iVar11;
      iVar29 = *(int *)(iVar11 + 0x2c);
      iVar5 = *(int *)(iVar17 + local_ac * 4);
      iVar23 = local_84[9];
      iVar8 = *(int *)(iVar17 + 300);
      iVar4 = *(int *)(iVar17 + local_ac * 4 + 0x20);
      iVar24 = local_b0[1];
      uVar2 = (uint)(iVar29 == iVar8);
      iVar26 = *(int *)(iVar12 + 0x1c);
      __n = *(size_t *)(iVar12 + 0xc);
      iVar12 = local_b0[9];
      pvVar13 = (void *)(uVar2 * iVar23 + iVar27);
      iVar6 = *(int *)(iVar22 + 4);
      if ((int)uVar2 < iVar26) {
        __src = (void *)(uVar2 * iVar4 + iVar5);
        do {
          pvVar13 = memcpy(pvVar13,__src,__n);
          uVar2 = uVar2 + 2;
          pvVar13 = (void *)((int)pvVar13 + iVar23 * 2);
          __src = (void *)((int)__src + iVar4 * 2);
        } while ((int)uVar2 < iVar26);
        iVar8 = *(int *)(iVar17 + 300);
        iVar29 = *(int *)(iVar11 + 0x2c);
      }
      local_fc = (uint)(iVar29 != iVar8);
      local_e8 = (byte *)(local_fc * iVar23 + iVar27);
      if ((int)local_fc < iVar26) {
        iVar17 = iVar6 * 0x10;
        iVar8 = (int)(char)(&DAT_0008e1b0)[iVar6];
        uVar2 = (7 - iVar8) + local_fc;
        do {
          memset(*(void **)(iVar11 + 0x44),0,__n << 2);
          iVar27 = (int)(char)(&DAT_0008e1b4)[iVar6];
          if (iVar27 < 1) goto LAB_0007147e;
          uVar7 = (local_fc + 1) - iVar27;
          if ((int)uVar7 < 0) {
            uVar7 = uVar7 + 2 + (~uVar7 & 0xfffffffe);
          }
          if (iVar26 <= (int)uVar7) {
            uVar7 = (uVar7 - 2) - (uVar7 - iVar26 & 0xfffffffe);
          }
          local_50 = (byte *)(uVar7 * iVar4 + iVar5);
          if (iVar27 == 1) {
LAB_00071434:
            iVar29 = *(int *)(iVar11 + 0x44);
            if (iVar27 == 2) {
              if (0 < (int)__n) {
                piVar30 = (int *)(iVar29 + -4);
                iVar18 = *(int *)(&DAT_0008e1b8 + iVar17);
                iVar27 = *(int *)(&DAT_0008e1bc + iVar17);
                pbVar19 = local_4c + __n;
                pbVar9 = local_4c;
                pbVar16 = local_50;
                do {
                  piVar30 = piVar30 + 1;
                  iVar20 = iVar18 * (uint)*pbVar16 + *piVar30;
                  *piVar30 = iVar20;
                  local_4c = pbVar9 + 1;
                  *piVar30 = iVar27 * (uint)*pbVar9 + iVar20;
                  pbVar9 = local_4c;
                  pbVar16 = pbVar16 + 1;
                } while (local_4c != pbVar19);
                local_50 = local_50 + __n;
              }
            }
            else {
LAB_00071484:
              if ((iVar27 == 4) && (0 < (int)__n)) {
                piVar30 = (int *)(iVar29 + -4);
                pbVar15 = local_50 + __n;
                iVar18 = *(int *)(&DAT_0008e1b8 + iVar17);
                iVar20 = *(int *)(&DAT_0008e1bc + iVar17);
                iVar21 = *(int *)(&DAT_0008e1c0 + iVar17);
                iVar27 = *(int *)(&DAT_0008e1c4 + iVar17);
                pbVar9 = local_50;
                pbVar16 = local_44;
                pbVar19 = local_48;
                pbVar28 = local_4c;
                do {
                  local_50 = pbVar9 + 1;
                  piVar30 = piVar30 + 1;
                  iVar25 = iVar18 * (uint)*pbVar9 + *piVar30;
                  *piVar30 = iVar25;
                  iVar25 = iVar20 * (uint)*pbVar28 + iVar25;
                  *piVar30 = iVar25;
                  iVar25 = iVar21 * (uint)*pbVar19 + iVar25;
                  *piVar30 = iVar25;
                  *piVar30 = iVar27 * (uint)*pbVar16 + iVar25;
                  pbVar9 = local_50;
                  pbVar16 = pbVar16 + 1;
                  pbVar19 = pbVar19 + 1;
                  pbVar28 = pbVar28 + 1;
                } while (local_50 != pbVar15);
                local_4c = local_4c + __n;
                local_48 = local_48 + __n;
                local_44 = local_44 + __n;
              }
            }
          }
          else {
            uVar7 = (local_fc + 3) - iVar27;
            if ((int)uVar7 < 0) {
              uVar7 = uVar7 + 2 + (~uVar7 & 0xfffffffe);
            }
            if (iVar26 <= (int)uVar7) {
              uVar7 = (uVar7 - 2) - (uVar7 - iVar26 & 0xfffffffe);
            }
            local_4c = (byte *)(uVar7 * iVar4 + iVar5);
            if (iVar27 == 2) goto LAB_00071434;
            uVar7 = (local_fc + 5) - iVar27;
            if ((int)uVar7 < 0) {
              uVar7 = uVar7 + 2 + (~uVar7 & 0xfffffffe);
            }
            if (iVar26 <= (int)uVar7) {
              uVar7 = (uVar7 - 2) - (uVar7 - iVar26 & 0xfffffffe);
            }
            local_48 = (byte *)(uVar7 * iVar4 + iVar5);
            if (iVar27 == 3) {
LAB_0007147e:
              iVar29 = *(int *)(iVar11 + 0x44);
              goto LAB_00071484;
            }
            uVar7 = (local_fc + 7) - iVar27;
            if ((int)uVar7 < 0) {
              uVar7 = uVar7 + 2 + (~uVar7 & 0xfffffffe);
            }
            if (iVar26 <= (int)uVar7) {
              uVar7 = (uVar7 - 2) - (uVar7 - iVar26 & 0xfffffffe);
            }
            local_44 = (byte *)(uVar7 * iVar4 + iVar5);
            if (iVar27 == 4) goto LAB_0007147e;
            uVar7 = (local_fc + 9) - iVar27;
            if ((int)uVar7 < 0) {
              uVar7 = uVar7 + 2 + (~uVar7 & 0xfffffffe);
            }
            if (iVar26 <= (int)uVar7) {
              uVar7 = (uVar7 - 2) - (uVar7 - iVar26 & 0xfffffffe);
            }
            local_40 = (byte *)(uVar7 * iVar4 + iVar5);
            iVar29 = *(int *)(iVar11 + 0x44);
          }
          if (iVar8 < 1) {
joined_r0x000712fa:
            if (iVar8 != 5) goto LAB_0007125a;
            if (0 < (int)__n) {
              piVar30 = (int *)(iVar29 + -4);
              iVar27 = iVar6 * 0x14;
              iVar18 = *(int *)(&DAT_0008e1d8 + iVar27);
              pbVar19 = local_40 + __n;
              iVar20 = *(int *)(&DAT_0008e1dc + iVar27);
              iVar25 = *(int *)(&DAT_0008e1e0 + iVar27);
              iVar21 = *(int *)(&DAT_0008e1e4 + iVar27);
              iVar27 = *(int *)(&DAT_0008e1e8 + iVar27);
              pbVar9 = local_40;
              pbVar16 = local_44;
              local_d4 = local_38;
              local_d0 = local_4c;
              local_cc = local_50;
              local_c4 = local_3c;
              local_c0 = local_48;
              local_bc = local_34;
              local_b8 = local_30;
              local_b4 = local_2c;
              do {
                piVar30 = piVar30 + 1;
                iVar14 = iVar18 * (uint)*local_cc + *piVar30;
                *piVar30 = iVar14;
                iVar14 = iVar18 * (uint)*local_c4 + iVar14;
                *piVar30 = iVar14;
                iVar14 = iVar20 * (uint)*local_d0 + iVar14;
                *piVar30 = iVar14;
                iVar14 = iVar20 * (uint)*local_d4 + iVar14;
                *piVar30 = iVar14;
                iVar14 = iVar25 * (uint)*local_c0 + iVar14;
                *piVar30 = iVar14;
                iVar14 = iVar25 * (uint)*local_bc + iVar14;
                *piVar30 = iVar14;
                iVar14 = iVar21 * (uint)*pbVar16 + iVar14;
                *piVar30 = iVar14;
                iVar14 = iVar21 * (uint)*local_b8 + iVar14;
                *piVar30 = iVar14;
                local_40 = pbVar9 + 1;
                iVar14 = iVar27 * (uint)*pbVar9 + iVar14;
                *piVar30 = iVar14;
                *piVar30 = iVar27 * (uint)*local_b4 + iVar14;
                pbVar9 = local_40;
                pbVar16 = pbVar16 + 1;
                local_d4 = local_d4 + 1;
                local_d0 = local_d0 + 1;
                local_cc = local_cc + 1;
                local_c4 = local_c4 + 1;
                local_c0 = local_c0 + 1;
                local_bc = local_bc + 1;
                local_b8 = local_b8 + 1;
                local_b4 = local_b4 + 1;
              } while (local_40 != pbVar19);
              local_50 = local_50 + __n;
              local_3c = local_3c + __n;
              local_4c = local_4c + __n;
              local_38 = local_38 + __n;
              local_48 = local_48 + __n;
              local_34 = local_34 + __n;
              local_44 = local_44 + __n;
              local_30 = local_30 + __n;
              local_2c = local_2c + __n;
              goto LAB_00071264;
            }
          }
          else {
            iVar27 = uVar2 - 6;
            if (iVar27 < 0) {
              iVar27 = (uVar2 - 4) + (5 - uVar2 & 0xfffffffe);
            }
            if (iVar26 <= iVar27) {
              iVar27 = (iVar27 + -2) - (iVar27 - iVar26 & 0xfffffffeU);
            }
            local_50 = (byte *)(iVar27 * iVar4 + iVar5);
            local_3c = (byte *)(iVar27 * iVar12 + iVar24);
            if (iVar8 == 1) goto joined_r0x000712fa;
            iVar27 = uVar2 - 4;
            if (iVar27 < 0) {
              iVar27 = (uVar2 - 2) + (3 - uVar2 & 0xfffffffe);
            }
            if (iVar26 <= iVar27) {
              iVar27 = (iVar27 + -2) - (iVar27 - iVar26 & 0xfffffffeU);
            }
            pbVar9 = (byte *)(iVar27 * iVar4 + iVar5);
            local_38 = (byte *)(iVar27 * iVar12 + iVar24);
            local_4c = pbVar9;
            if (iVar8 == 2) goto joined_r0x000712fa;
            iVar27 = uVar2 - 2;
            if (iVar27 < 0) {
              iVar27 = (1 - uVar2 & 0xfffffffe) + uVar2;
            }
            if (iVar26 <= iVar27) {
              iVar27 = (iVar27 + -2) - (iVar27 - iVar26 & 0xfffffffeU);
            }
            local_48 = (byte *)(iVar27 * iVar4 + iVar5);
            local_34 = (byte *)(iVar27 * iVar12 + iVar24);
            if (iVar8 == 3) {
              if (0 < (int)__n) {
                iVar27 = iVar6 * 0x14;
                local_4c = pbVar9 + __n;
                piVar30 = (int *)(iVar29 + -4);
                iVar18 = *(int *)(&DAT_0008e1d8 + iVar27);
                iVar20 = *(int *)(&DAT_0008e1dc + iVar27);
                iVar27 = *(int *)(&DAT_0008e1e0 + iVar27);
                pbVar16 = local_38;
                local_d8 = local_3c;
                local_d4 = local_50;
                local_cc = local_48;
                local_c8 = local_34;
                do {
                  piVar30 = piVar30 + 1;
                  iVar21 = iVar18 * (uint)*local_d4 + *piVar30;
                  *piVar30 = iVar21;
                  iVar21 = iVar18 * (uint)*local_d8 + iVar21;
                  *piVar30 = iVar21;
                  pbVar19 = pbVar9 + 1;
                  iVar21 = iVar20 * (uint)*pbVar9 + iVar21;
                  *piVar30 = iVar21;
                  iVar21 = iVar20 * (uint)*pbVar16 + iVar21;
                  *piVar30 = iVar21;
                  iVar21 = iVar27 * (uint)*local_cc + iVar21;
                  *piVar30 = iVar21;
                  *piVar30 = iVar27 * (uint)*local_c8 + iVar21;
                  pbVar9 = pbVar19;
                  pbVar16 = pbVar16 + 1;
                  local_d8 = local_d8 + 1;
                  local_d4 = local_d4 + 1;
                  local_cc = local_cc + 1;
                  local_c8 = local_c8 + 1;
                } while (local_4c != pbVar19);
                local_50 = local_50 + __n;
                local_48 = local_48 + __n;
                local_3c = local_3c + __n;
                local_38 = local_38 + __n;
                local_34 = local_34 + __n;
                goto LAB_00071264;
              }
              goto LAB_0007128a;
            }
            uVar7 = uVar2;
            if ((int)uVar2 < 0) {
              uVar7 = (~uVar2 & 0xfffffffe) + uVar2 + 2;
            }
            iVar27 = uVar2 + 2;
            if (iVar26 <= (int)uVar7) {
              uVar7 = (uVar7 - 2) - (uVar7 - iVar26 & 0xfffffffe);
            }
            local_44 = (byte *)(uVar7 * iVar4 + iVar5);
            local_30 = (byte *)(uVar7 * iVar12 + iVar24);
            if (iVar8 != 4) {
              if (iVar27 < 0) {
                iVar27 = (-uVar2 - 3 & 0xfffffffe) + uVar2 + 4;
              }
              if (iVar26 <= iVar27) {
                iVar27 = (iVar27 + -2) - (iVar27 - iVar26 & 0xfffffffeU);
              }
              local_40 = (byte *)(iVar27 * iVar4 + iVar5);
              local_2c = (byte *)(iVar27 * iVar12 + iVar24);
              goto joined_r0x000712fa;
            }
LAB_0007125a:
            if (0 < (int)__n) {
LAB_00071264:
              piVar30 = (int *)(iVar29 + -4);
              iVar27 = 0;
              pbVar9 = local_e8;
              do {
                piVar30 = piVar30 + 1;
                iVar29 = *piVar30;
                iVar27 = iVar27 + 1;
                if (0xfeffff < iVar29) {
                  iVar29 = 0xff0000;
                }
                *pbVar9 = (byte)((uint)iVar29 >> 0x10) & ~(byte)(iVar29 >> 0x1f);
                pbVar9 = pbVar9 + 1;
              } while (iVar27 < (int)__n);
            }
          }
LAB_0007128a:
          uVar2 = uVar2 + 2;
          local_fc = local_fc + 2;
          local_e8 = local_e8 + iVar23 * 2;
        } while ((int)local_fc < iVar26);
      }
      local_ac = local_ac + 1;
      local_b0 = local_b0 + 1;
      local_84 = local_84 + 1;
    } while (local_ac < *(int *)(iVar22 + 0x34));
    iVar4 = *(int *)(iVar22 + 0x2c);
  }
  *(uint *)(iVar22 + 0x2c) = (uint)(iVar4 == 0);
  uVar3 = FUN_000399b0(iVar10,iVar1);
  return uVar3;
}
