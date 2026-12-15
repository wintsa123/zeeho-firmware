// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00113920、LAB_00113fb2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00113688
// 地址：0x113688
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00113688(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  int iVar17;
  int *piVar18;
  char cVar19;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  undefined8 *puVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int *piVar33;
  byte *pbVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  bool bVar38;
  undefined8 uVar39;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;

  iVar17 = *(int *)(param_1 + 0xee4);
  uVar3 = *(uint *)(param_1 + 0xef4);
  uVar22 = *(uint *)(param_1 + 0xefc);
  uVar10 = *(uint *)(param_1 + 0xf04);
  pbVar34 = *(byte **)(param_1 + 0xf08);
  iVar31 = *(int *)(param_1 + 0xee0);
  iVar32 = *(int *)(param_1 + 0xee8);
  iVar20 = *(int *)(param_1 + 0xeec);
  iVar26 = *(int *)(param_1 + 0xef0);
  uVar35 = *(uint *)(param_1 + 0xef8);
  uVar36 = *(uint *)(param_1 + 0xf00);
  if ((param_2 & 0x800) != 0) goto LAB_00113920;
  uVar11 = param_2 & 7;
  if (uVar11 == 0) {
    if (uVar35 == 0) {
      uVar6 = 0;
      goto LAB_00113fb2;
    }
LAB_00113822:
    iVar7 = iVar17 * 0x30 + *(int *)(param_1 + 0x10b8);
    *(undefined4 *)(param_1 + 0x1044) = *(undefined4 *)(iVar7 + 0xc);
    if (*(int *)(param_1 + 0xeac) == 0) {
      *(undefined4 *)(param_1 + 0x106c) = *(undefined4 *)(iVar7 + 0x1c);
      *(undefined4 *)(param_1 + 0x1094) = *(undefined4 *)(iVar7 + 0x2c);
    }
    else {
      *(undefined4 *)(param_1 + 0x106c) = *(undefined4 *)(iVar7 + 0x14);
      *(undefined4 *)(param_1 + 0x1094) = *(undefined4 *)(iVar7 + 0x24);
    }
  }
  else {
    if (*(int *)(param_1 + 0x18d8) == 0) {
      uVar29 = 0xffffffff;
      local_cc = uVar35;
      local_c8 = uVar3;
      local_c4 = uVar22;
    }
    else {
      uVar29 = 7;
      local_cc = uVar35 & 7;
      local_c8 = uVar3 & 7;
      local_c4 = uVar22 & 7;
    }
    *(undefined4 *)(param_1 + 0x1034) = 0xffff;
    *(undefined4 *)(param_1 + 0x102c) = 0xffff;
    *(undefined4 *)(param_1 + 0x1028) = 0xffff;
    *(undefined4 *)(param_1 + 0x1030) = 0xeeea;
    if (local_cc == 0) {
      uVar23 = 0xb3ff;
      *(undefined4 *)(param_1 + 0x1028) = 0xb3ff;
      *(undefined4 *)(param_1 + 0x102c) = 0x33ff;
      *(undefined4 *)(param_1 + 0x1030) = 0x26ea;
      uVar4 = 0x93ff;
      local_c0 = 0x935f;
    }
    else {
      uVar23 = 0xffff;
      uVar4 = 0xdfff;
      local_c0 = 0xdf5f;
    }
    uVar12 = uVar36 ^ param_2;
    if ((int)(uVar12 << 0x18) < 0) {
      if ((param_2 & 0x80) == 0) {
        if (((uVar29 & *(uint *)(*(int *)(param_1 + 0xc18) +
                                (*(int *)(param_1 + 0x66c8c) + iVar20) * 4)) == 0) ||
           ((uVar36 & uVar29) == 0)) {
          *(uint *)(param_1 + 0x1028) = local_c0;
          *(undefined4 *)(param_1 + 0x1034) = 0x5f5f;
          uVar23 = local_c0;
        }
      }
      else {
        bVar38 = (uVar36 & uVar29) == 0;
        if (bVar38) {
          uVar23 = 0x1028;
          uVar12 = 0x1034;
        }
        if (bVar38) {
          *(uint *)(param_1 + uVar23) = uVar4;
          uVar5 = 0x5fff;
        }
        else {
          uVar12 = 0xff5f;
          uVar5 = uVar4;
          uVar4 = uVar23;
        }
        if (bVar38) {
          *(uint *)(param_1 + uVar12) = uVar5;
          uVar12 = 0x5f5f;
        }
        if ((uVar10 & uVar29) == 0) {
          *(uint *)(param_1 + 0x1028) = uVar4 & 0xff5f;
          *(uint *)(param_1 + 0x1034) = uVar12;
          uVar23 = uVar4 & 0xff5f;
        }
        else {
          uVar23 = uVar4;
        }
      }
    }
    else {
      bVar38 = (uVar36 & uVar29) == 0;
      uVar5 = param_1 + 0x66800;
      if (bVar38) {
        uVar12 = 0x1028;
        uVar4 = 0x5f5f;
        uVar5 = local_c0;
      }
      if (bVar38) {
        *(uint *)(param_1 + uVar12) = uVar5;
        uVar12 = 0x1034;
        uVar23 = uVar5;
      }
      if (bVar38) {
        *(uint *)(param_1 + uVar12) = uVar4;
      }
    }
    if (local_c8 == 0) {
      *(uint *)(param_1 + 0x1028) = uVar23 & 0x7fff;
    }
    if (local_c4 == 0) {
      *(uint *)(param_1 + 0x1030) = *(uint *)(param_1 + 0x1030) & 0xfbff;
    }
    if ((param_2 & 1) != 0) {
      if ((uVar35 & 1) == 0) {
        if (local_cc == 0) {
          uVar9 = 0xff;
        }
        else {
          uVar9 = 2;
        }
        *(undefined1 *)(param_1 + 0xf17) = uVar9;
        *(undefined1 *)(param_1 + 0xf16) = uVar9;
        *(undefined1 *)(param_1 + 0xf15) = uVar9;
        *(undefined1 *)(param_1 + 0xf14) = uVar9;
      }
      else {
        *(undefined4 *)(param_1 + 0xf14) =
             *(undefined4 *)
              (*(int *)(param_1 + 0xf38) + *(int *)(*(int *)(param_1 + 0x13d8) + iVar17 * 4));
      }
      if ((uVar36 & 1) == 0) {
        if ((uVar36 & uVar29) == 0) {
          uVar9 = 0xff;
        }
        else {
          uVar9 = 2;
        }
        *(undefined1 *)(param_1 + 0xf23) = uVar9;
        *(undefined1 *)(param_1 + 0xf1b) = uVar9;
      }
      else {
        iVar7 = *(int *)(param_1 + 0xf38) + *(int *)(*(int *)(param_1 + 0x13d8) + iVar20 * 4);
        *(undefined1 *)(param_1 + 0xf1b) = *(undefined1 *)(iVar7 + (6 - (uint)*pbVar34));
        *(undefined1 *)(param_1 + 0xf23) = *(undefined1 *)(iVar7 + (6 - (uint)pbVar34[1]));
      }
      if ((int)(uVar10 << 0x1f) < 0) {
        iVar7 = *(int *)(param_1 + 0xf38) + *(int *)(*(int *)(param_1 + 0x13d8) + iVar26 * 4);
        *(undefined1 *)(param_1 + 0xf2b) = *(undefined1 *)(iVar7 + (6 - (uint)pbVar34[2]));
        *(undefined1 *)(param_1 + 0xf33) = *(undefined1 *)(iVar7 + (6 - (uint)pbVar34[3]));
      }
      else {
        if ((uVar10 & uVar29) == 0) {
          uVar9 = 0xff;
        }
        else {
          uVar9 = 2;
        }
        *(undefined1 *)(param_1 + 0xf33) = uVar9;
        *(undefined1 *)(param_1 + 0xf2b) = uVar9;
      }
    }
    uVar6 = 0x40404040;
    if (uVar35 != 0) goto LAB_00113822;
LAB_00113fb2:
    *(undefined4 *)(param_1 + 0x1044) = uVar6;
    *(undefined4 *)(param_1 + 0x106c) = uVar6;
    *(undefined4 *)(param_1 + 0x1094) = uVar6;
  }
  if (uVar11 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0x40;
  }
  if (uVar36 == 0) {
    *(undefined1 *)(param_1 + 0x10a3) = uVar9;
    *(undefined1 *)(param_1 + 0x109b) = uVar9;
    *(undefined1 *)(param_1 + 0x107b) = uVar9;
    *(undefined1 *)(param_1 + 0x1073) = uVar9;
    *(undefined1 *)(param_1 + 0x1053) = uVar9;
    *(undefined1 *)(param_1 + 0x104b) = uVar9;
  }
  else {
    iVar7 = iVar20 * 0x30 + *(int *)(param_1 + 0x10b8);
    *(undefined1 *)(param_1 + 0x104b) = *(undefined1 *)(iVar7 + (uint)pbVar34[8]);
    *(undefined1 *)(param_1 + 0x1053) = *(undefined1 *)(iVar7 + (uint)pbVar34[9]);
    if (*(int *)(param_1 + 0x13f8) == 3) {
      *(undefined1 *)(param_1 + 0x1073) = *(undefined1 *)((uint)pbVar34[8] + iVar7 + 0x10);
      *(undefined1 *)(param_1 + 0x107b) = *(undefined1 *)((uint)pbVar34[9] + iVar7 + 0x10);
      *(undefined1 *)(param_1 + 0x109b) = *(undefined1 *)((uint)pbVar34[8] + iVar7 + 0x20);
      *(undefined1 *)(param_1 + 0x10a3) = *(undefined1 *)(iVar7 + (uint)pbVar34[9] + 0x20);
    }
    else if (*(int *)(param_1 + 0x13f8) == 2) {
      *(undefined1 *)(param_1 + 0x1073) = *(undefined1 *)((uint)pbVar34[8] + iVar7 + 0xe);
      *(undefined1 *)(param_1 + 0x107b) = *(undefined1 *)((uint)pbVar34[9] + iVar7 + 0xe);
      *(undefined1 *)(param_1 + 0x109b) = *(undefined1 *)((uint)pbVar34[8] + iVar7 + 0x1e);
      *(undefined1 *)(param_1 + 0x10a3) = *(undefined1 *)(iVar7 + (uint)pbVar34[9] + 0x1e);
    }
    else {
      *(undefined1 *)(param_1 + 0x1073) = *(undefined1 *)(iVar7 + (uint)pbVar34[0xc]);
      *(undefined1 *)(param_1 + 0x109b) = *(undefined1 *)(iVar7 + (uint)pbVar34[0xd]);
    }
  }
  if (uVar10 == 0) {
    *(undefined1 *)(param_1 + 0x10b3) = uVar9;
    *(undefined1 *)(param_1 + 0x10ab) = uVar9;
    *(undefined1 *)(param_1 + 0x108b) = uVar9;
    *(undefined1 *)(param_1 + 0x1083) = uVar9;
    *(undefined1 *)(param_1 + 0x1063) = uVar9;
    *(undefined1 *)(param_1 + 0x105b) = uVar9;
  }
  else {
    iVar7 = iVar26 * 0x30 + *(int *)(param_1 + 0x10b8);
    *(undefined1 *)(param_1 + 0x105b) = *(undefined1 *)(iVar7 + (uint)pbVar34[10]);
    *(undefined1 *)(param_1 + 0x1063) = *(undefined1 *)(iVar7 + (uint)pbVar34[0xb]);
    if (*(int *)(param_1 + 0x13f8) == 3) {
      *(undefined1 *)(param_1 + 0x1083) = *(undefined1 *)((uint)pbVar34[10] + iVar7 + 0x10);
      *(undefined1 *)(param_1 + 0x108b) = *(undefined1 *)((uint)pbVar34[0xb] + iVar7 + 0x10);
      *(undefined1 *)(param_1 + 0x10ab) = *(undefined1 *)((uint)pbVar34[10] + iVar7 + 0x20);
      *(undefined1 *)(param_1 + 0x10b3) = *(undefined1 *)(iVar7 + (uint)pbVar34[0xb] + 0x20);
    }
    else if (*(int *)(param_1 + 0x13f8) == 2) {
      *(undefined1 *)(param_1 + 0x1083) = *(undefined1 *)((uint)pbVar34[10] + iVar7 + 0xe);
      *(undefined1 *)(param_1 + 0x108b) = *(undefined1 *)((uint)pbVar34[0xb] + iVar7 + 0xe);
      *(undefined1 *)(param_1 + 0x10ab) = *(undefined1 *)((uint)pbVar34[10] + iVar7 + 0x1e);
      *(undefined1 *)(param_1 + 0x10b3) = *(undefined1 *)(iVar7 + (uint)pbVar34[0xb] + 0x1e);
    }
    else {
      *(undefined1 *)(param_1 + 0x107b) = *(undefined1 *)(iVar7 + (uint)pbVar34[0xe]);
      *(undefined1 *)(param_1 + 0x10a3) = *(undefined1 *)(iVar7 + (uint)pbVar34[0xf]);
    }
  }
  if (uVar35 == 0) {
    uVar6 = 1999;
    if (uVar11 == 0) {
      uVar6 = 0xf;
    }
    *(undefined4 *)(param_1 + 0x66948) = uVar6;
  }
  else {
    *(uint *)(param_1 + 0x66948) = (uint)*(ushort *)(*(int *)(param_1 + 0x66940) + iVar17 * 2);
  }
  if (uVar36 == 0) {
    uVar6 = 1999;
    if (uVar11 == 0) {
      uVar6 = 0xf;
    }
    *(undefined4 *)(param_1 + 0x6694c) = uVar6;
  }
  else {
    uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x66940) + iVar20 * 2);
    *(uint *)(param_1 + 0x6694c) =
         ((int)(uint)*(ushort *)(*(int *)(param_1 + 0x66940) + iVar26 * 2) >> (pbVar34[2] & 0xfe) &
         2U) << 2 | (int)uVar11 >> (*pbVar34 & 0xfe) & 2U | uVar11 & 0x7f0;
  }
LAB_00113920:
  if ((((param_2 & 0x78) != 0) ||
      (((param_2 & 0x100) != 0 && (*(int *)(&DAT_000300f0 + param_1) != 0)))) &&
     (uVar11 = *(uint *)(&DAT_00030704 + param_1), uVar11 != 0)) {
    iVar20 = iVar20 * 4;
    if (uVar35 == 0) {
      uVar6 = 0xfefefefe;
    }
    else {
      uVar6 = 0xffffffff;
    }
    iVar17 = iVar17 * 4;
    iVar26 = iVar26 * 4;
    if (uVar36 == 0) {
      cVar14 = -2;
    }
    else {
      cVar14 = -1;
    }
    iVar7 = *(int *)(param_1 + 0x13dc);
    if (uVar10 == 0) {
      cVar15 = -2;
    }
    else {
      cVar15 = -1;
    }
    iVar32 = iVar32 * 4;
    iVar31 = iVar31 * 4;
    if (uVar22 == 0) {
      cVar16 = -2;
    }
    else {
      cVar16 = -1;
    }
    iVar30 = iVar20 + 1;
    pcVar13 = (char *)(param_1 + 0x1203);
    if (uVar3 == 0) {
      cVar19 = -2;
    }
    else {
      cVar19 = -1;
    }
    puVar8 = (undefined4 *)(param_1 + 0x10cc);
    piVar27 = (int *)(param_1 + 0x13d8);
    pbVar21 = (byte *)(param_1 + 0x66967);
    piVar18 = (int *)(param_1 + 0x13d4);
    uVar29 = param_2 & 0x50;
    uVar23 = param_2 & 0x900;
    piVar33 = (int *)(param_1 + 0xc0c);
    uVar4 = 0;
    do {
      uVar12 = 0x3000 << ((uVar4 & 0x7f) << 1);
      if ((uVar12 & param_2) != 0) {
        iVar2 = piVar33[8];
        iVar28 = *piVar33;
        if ((uVar35 & uVar12) == 0) {
          *(undefined8 *)(puVar8 + 1) = 0;
          *(undefined8 *)(puVar8 + 3) = 0;
          *(undefined4 *)(pcVar13 + 1) = uVar6;
          if (uVar29 != 0) goto LAB_00113e10;
LAB_00113af2:
          if ((uVar36 & uVar12) == 0) {
            puVar8[8] = uVar29;
            pcVar13[8] = cVar14;
          }
          else {
            puVar8[8] = *(undefined4 *)
                         (iVar28 + (iVar7 * (uint)*pbVar34 + *(int *)(*piVar18 + iVar20) + 3) * 4);
            pcVar13[8] = *(char *)(iVar2 + iVar30 + (*pbVar34 & 0xfffffffe));
          }
        }
        else {
          puVar24 = (undefined8 *)(iVar28 + (*(int *)(*piVar18 + iVar17) + iVar7 * 3) * 4);
          *(undefined8 *)(puVar8 + 1) = *puVar24;
          *(undefined8 *)(puVar8 + 3) = puVar24[1];
          cVar1 = *(char *)(iVar2 + iVar17 + 2);
          pcVar13[2] = cVar1;
          pcVar13[1] = cVar1;
          cVar1 = *(char *)(iVar2 + iVar17 + 3);
          pcVar13[4] = cVar1;
          pcVar13[3] = cVar1;
          if (uVar29 == 0) goto LAB_00113af2;
LAB_00113e10:
          if ((uVar36 & uVar12) == 0) {
            puVar8[8] = 0;
            puVar8[0x10] = 0;
            pcVar13[0x10] = cVar14;
            pcVar13[8] = cVar14;
          }
          else {
            iVar25 = *(int *)(*piVar18 + iVar20) + 3;
            puVar8[8] = *(undefined4 *)(iVar28 + (iVar7 * (uint)*pbVar34 + iVar25) * 4);
            puVar8[0x10] = *(undefined4 *)(iVar28 + (iVar7 * (uint)pbVar34[1] + iVar25) * 4);
            pcVar13[8] = *(char *)(iVar2 + iVar30 + (*pbVar34 & 0xfffffffe));
            pcVar13[0x10] = *(char *)(iVar2 + iVar30 + (pbVar34[1] & 0xfffffffe));
          }
          if ((uVar10 & uVar12) == 0) {
            puVar8[0x18] = uVar10 & uVar12;
            puVar8[0x20] = uVar10 & uVar12;
            pcVar13[0x20] = cVar15;
            pcVar13[0x18] = cVar15;
          }
          else {
            iVar37 = iVar2 + iVar26 + 1;
            iVar25 = *(int *)(*piVar18 + iVar26) + 3;
            puVar8[0x18] = *(undefined4 *)(iVar28 + (iVar7 * (uint)pbVar34[2] + iVar25) * 4);
            puVar8[0x20] = *(undefined4 *)(iVar28 + (iVar7 * (uint)pbVar34[3] + iVar25) * 4);
            pcVar13[0x18] = *(char *)(iVar37 + (pbVar34[2] & 0xfffffffe));
            pcVar13[0x20] = *(char *)(iVar37 + (pbVar34[3] & 0xfffffffe));
          }
        }
        local_c4 = uVar36 & uVar12;
        if ((uVar22 & uVar12) == 0) {
          puVar8[5] = 0;
          pcVar13[5] = cVar16;
LAB_00113c3e:
          if ((uVar3 & uVar12) == 0) {
            *puVar8 = 0;
            *pcVar13 = cVar19;
            goto LAB_00113b5a;
          }
          uVar11 = *(uint *)(param_1 + 0xf0c);
          *puVar8 = *(undefined4 *)
                     (iVar28 + ((iVar7 * 2 & uVar11) + iVar7 + *(int *)(*piVar18 + iVar31) + 3) * 4)
          ;
          *pcVar13 = *(char *)(iVar2 + iVar31 + 1 + (uVar11 & 2));
          if (uVar23 != 0) goto LAB_00113c80;
LAB_00113b62:
          uVar39 = 0;
          iVar2 = piVar33[0x19753];
          pcVar13[0x1b] = -2;
          pcVar13[0xb] = -2;
          puVar8[0xb] = uVar23;
          puVar8[0x1b] = uVar23;
          if ((uVar35 & uVar12) != 0) {
            uVar39 = *(undefined8 *)(iVar2 + *(int *)(*piVar27 + iVar17) * 2);
          }
          *(undefined8 *)(pbVar21 + 1) = uVar39;
          if (local_c4 == 0) {
            pbVar21[0xf] = 0;
            pbVar21[0x10] = 0;
            pbVar21[0x1f] = 0;
            pbVar21[0x20] = 0;
          }
          else {
            iVar28 = *(int *)(*piVar27 + iVar20) + 6;
            *(undefined2 *)(pbVar21 + 0xf) = *(undefined2 *)(iVar2 + (iVar28 - (uint)*pbVar34) * 2);
            *(undefined2 *)(pbVar21 + 0x1f) =
                 *(undefined2 *)(iVar2 + (iVar28 - (uint)pbVar34[1]) * 2);
          }
          if ((uVar12 & uVar10) == 0) {
            pbVar21[0x2f] = 0;
            pbVar21[0x30] = 0;
            pbVar21[0x3f] = 0;
            pbVar21[0x40] = 0;
          }
          else {
            iVar28 = *(int *)(*piVar27 + iVar26) + 6;
            *(undefined2 *)(pbVar21 + 0x2f) =
                 *(undefined2 *)(iVar2 + (iVar28 - (uint)pbVar34[2]) * 2);
            *(undefined2 *)(pbVar21 + 0x3f) =
                 *(undefined2 *)(iVar2 + (iVar28 - (uint)pbVar34[3]) * 2);
          }
          pbVar21[0x15] = 0;
          pbVar21[0x16] = 0;
          pbVar21[0x35] = 0;
          pbVar21[0x36] = 0;
          if (*(int *)(&DAT_0002afb8 + param_1) == 3) {
            iVar2 = *(int *)(param_1 + 0x66a00);
            *(undefined4 *)(param_1 + 0x66a10) = 0x4040404;
            *(undefined4 *)(param_1 + 0x66a18) = 0x4040404;
            *(undefined4 *)(param_1 + 0x66a20) = 0x4040404;
            *(undefined4 *)(param_1 + 0x66a28) = 0x4040404;
            if ((uVar35 & 0x100) == 0) {
              if ((uVar35 & 0x40) == 0) {
                *(undefined4 *)(param_1 + 0x66a08) = 0x4040404;
              }
              else {
                *(undefined1 *)(param_1 + 0x66a08) = *(undefined1 *)(iVar2 + iVar17 + 2);
                *(undefined1 *)(param_1 + 0x66a0a) = *(undefined1 *)(iVar2 + iVar17 + 3);
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x66a08) = 0x80808080;
            }
            if ((uVar36 & 0x100) == 0) {
              if ((uVar36 & 0x40) == 0) {
                *(undefined1 *)(param_1 + 0x66a0f) = 4;
              }
              else {
                *(undefined1 *)(param_1 + 0x66a0f) =
                     *(undefined1 *)(iVar2 + iVar30 + (*pbVar34 & 0xfffffffe));
              }
            }
            else {
              *(undefined1 *)(param_1 + 0x66a0f) = 0x80;
            }
            if ((uVar10 & 0x100) == 0) {
              if ((uVar10 & 0x40) == 0) {
                *(undefined1 *)(param_1 + 0x66a1f) = 4;
              }
              else {
                *(undefined1 *)(param_1 + 0x66a1f) =
                     *(undefined1 *)(iVar2 + iVar26 + 1 + (pbVar34[2] & 0xfffffffe));
              }
            }
            else {
              *(undefined1 *)(param_1 + 0x66a1f) = 0x80;
            }
          }
          iVar2 = *(int *)(&DAT_0002afc0 + param_1);
        }
        else {
          puVar8[5] = *(undefined4 *)(iVar28 + (*(int *)(*piVar18 + iVar32) + iVar7 * 3) * 4);
          cVar1 = *(char *)(iVar2 + iVar32 + 2);
          pcVar13[5] = cVar1;
          if ((pcVar13[3] < '\0') || (cVar1 < '\0')) goto LAB_00113c3e;
LAB_00113b5a:
          if (uVar23 == 0) goto LAB_00113b62;
LAB_00113c80:
          iVar2 = *(int *)(&DAT_0002afc0 + param_1);
        }
        if (iVar2 != 0) {
          if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
            if (((uVar3 & 0x80) != 0) && (-1 < *pcVar13)) {
              *pcVar13 = *pcVar13 >> 1;
              *(short *)((int)puVar8 + 2) = *(short *)((int)puVar8 + 2) << 1;
              *pbVar21 = *pbVar21 << 1;
            }
            if ((uVar35 & 0x80) != 0) {
              if (-1 < pcVar13[1]) {
                pcVar13[1] = pcVar13[1] >> 1;
                *(short *)((int)puVar8 + 6) = *(short *)((int)puVar8 + 6) << 1;
                pbVar21[2] = pbVar21[2] << 1;
              }
              if (-1 < pcVar13[2]) {
                pcVar13[2] = pcVar13[2] >> 1;
                *(short *)((int)puVar8 + 10) = *(short *)((int)puVar8 + 10) << 1;
                pbVar21[4] = pbVar21[4] << 1;
              }
              if (-1 < pcVar13[3]) {
                pcVar13[3] = pcVar13[3] >> 1;
                *(short *)((int)puVar8 + 0xe) = *(short *)((int)puVar8 + 0xe) << 1;
                pbVar21[6] = pbVar21[6] << 1;
              }
              if (-1 < pcVar13[4]) {
                pcVar13[4] = pcVar13[4] >> 1;
                *(short *)((int)puVar8 + 0x12) = *(short *)((int)puVar8 + 0x12) << 1;
                pbVar21[8] = pbVar21[8] << 1;
              }
            }
            if (((uVar22 & 0x80) != 0) && (-1 < pcVar13[5])) {
              pcVar13[5] = pcVar13[5] >> 1;
              *(short *)((int)puVar8 + 0x16) = *(short *)((int)puVar8 + 0x16) << 1;
              pbVar21[10] = pbVar21[10] << 1;
            }
            if ((uVar36 & 0x80) != 0) {
              if (-1 < pcVar13[8]) {
                pcVar13[8] = pcVar13[8] >> 1;
                *(short *)((int)puVar8 + 0x22) = *(short *)((int)puVar8 + 0x22) << 1;
                pbVar21[0x10] = pbVar21[0x10] << 1;
              }
              if (-1 < pcVar13[0x10]) {
                pcVar13[0x10] = pcVar13[0x10] >> 1;
                *(short *)((int)puVar8 + 0x42) = *(short *)((int)puVar8 + 0x42) << 1;
                pbVar21[0x20] = pbVar21[0x20] << 1;
              }
            }
            if ((uVar10 & 0x80) != 0) {
              if (-1 < pcVar13[0x18]) {
                pcVar13[0x18] = pcVar13[0x18] >> 1;
                *(short *)((int)puVar8 + 0x62) = *(short *)((int)puVar8 + 0x62) << 1;
                pbVar21[0x30] = pbVar21[0x30] << 1;
              }
              if (-1 < pcVar13[0x20]) {
                pcVar13[0x20] = pcVar13[0x20] >> 1;
                *(short *)((int)puVar8 + 0x82) = *(short *)((int)puVar8 + 0x82) << 1;
                pbVar21[0x40] = pbVar21[0x40] << 1;
              }
            }
          }
          else {
            if (((uVar3 & 0x80) == 0) && (-1 < *pcVar13)) {
              *pcVar13 = (char)((int)*pcVar13 << 1);
              *(short *)((int)puVar8 + 2) = *(short *)((int)puVar8 + 2) / 2;
              *pbVar21 = *pbVar21 >> 1;
            }
            if ((uVar35 & 0x80) == 0) {
              if (-1 < pcVar13[1]) {
                pcVar13[1] = (char)((int)pcVar13[1] << 1);
                *(short *)((int)puVar8 + 6) = *(short *)((int)puVar8 + 6) / 2;
                pbVar21[2] = pbVar21[2] >> 1;
              }
              if (-1 < pcVar13[2]) {
                pcVar13[2] = (char)((int)pcVar13[2] << 1);
                *(short *)((int)puVar8 + 10) = *(short *)((int)puVar8 + 10) / 2;
                pbVar21[4] = pbVar21[4] >> 1;
              }
              if (-1 < pcVar13[3]) {
                pcVar13[3] = (char)((int)pcVar13[3] << 1);
                *(short *)((int)puVar8 + 0xe) = *(short *)((int)puVar8 + 0xe) / 2;
                pbVar21[6] = pbVar21[6] >> 1;
              }
              if (-1 < pcVar13[4]) {
                pcVar13[4] = (char)((int)pcVar13[4] << 1);
                *(short *)((int)puVar8 + 0x12) = *(short *)((int)puVar8 + 0x12) / 2;
                pbVar21[8] = pbVar21[8] >> 1;
              }
            }
            if (((uVar22 & 0x80) == 0) && (-1 < pcVar13[5])) {
              pcVar13[5] = (char)((int)pcVar13[5] << 1);
              *(short *)((int)puVar8 + 0x16) = *(short *)((int)puVar8 + 0x16) / 2;
              pbVar21[10] = pbVar21[10] >> 1;
            }
            if ((uVar36 & 0x80) == 0) {
              if (-1 < pcVar13[8]) {
                pcVar13[8] = (char)((int)pcVar13[8] << 1);
                *(short *)((int)puVar8 + 0x22) = *(short *)((int)puVar8 + 0x22) / 2;
                pbVar21[0x10] = pbVar21[0x10] >> 1;
              }
              if (-1 < pcVar13[0x10]) {
                pcVar13[0x10] = (char)((int)pcVar13[0x10] << 1);
                *(short *)((int)puVar8 + 0x42) = *(short *)((int)puVar8 + 0x42) / 2;
                pbVar21[0x20] = pbVar21[0x20] >> 1;
              }
            }
            if ((uVar10 & 0x80) == 0) {
              if (-1 < pcVar13[0x18]) {
                pcVar13[0x18] = (char)((int)pcVar13[0x18] << 1);
                *(short *)((int)puVar8 + 0x62) = *(short *)((int)puVar8 + 0x62) / 2;
                pbVar21[0x30] = pbVar21[0x30] >> 1;
              }
              if (-1 < pcVar13[0x20]) {
                pcVar13[0x20] = (char)((int)pcVar13[0x20] << 1);
                *(short *)((int)puVar8 + 0x82) = *(short *)((int)puVar8 + 0x82) / 2;
                pbVar21[0x40] = pbVar21[0x40] >> 1;
                uVar11 = *(uint *)(&DAT_00030704 + param_1);
                goto LAB_00113c04;
              }
            }
          }
        }
        uVar11 = *(uint *)(&DAT_00030704 + param_1);
      }
LAB_00113c04:
      uVar4 = uVar4 + 1;
      pcVar13 = pcVar13 + 0x28;
      puVar8 = puVar8 + 0x28;
      pbVar21 = pbVar21 + 0x50;
      piVar33 = piVar33 + 1;
    } while (uVar4 < uVar11);
  }
  *(int *)(param_1 + 0x1250) = -((int)(uVar36 << 7) >> 0x1f) - ((int)(uVar35 << 7) >> 0x1f);
  return;
}
