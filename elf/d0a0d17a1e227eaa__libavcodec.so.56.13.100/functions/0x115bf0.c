// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001144c8、FUN_001133e0、FUN_00113518、FUN_00113688、FUN_0011f44c，使用字符串 "Reference %d >= %d "，并访问全局量 DAT_0002afb8，根据条件分支处理。
// 名称：FUN_00115bf0
// 地址：0x115bf0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00115bf0(int param_1)

{
  undefined1 auVar1 [16];
  byte bVar2;
  sbyte sVar3;
  ushort uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  ushort uVar8;
  short sVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  ushort uVar13;
  short sVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  undefined1 uVar22;
  undefined2 uVar23;
  byte bVar24;
  int iVar25;
  int iVar26;
  undefined4 *puVar27;
  uint uVar28;
  undefined8 *puVar29;
  uint uVar30;
  int iVar31;
  char cVar32;
  int iVar33;
  uint uVar34;
  int *piVar35;
  undefined8 *puVar36;
  int iVar37;
  undefined2 *puVar38;
  undefined1 *puVar39;
  uint *puVar40;
  uint uVar41;
  short *psVar42;
  undefined2 *puVar43;
  short sVar44;
  short sVar45;
  undefined8 *puVar46;
  byte *pbVar47;
  byte *pbVar48;
  ushort *puVar49;
  int iVar50;
  char *pcVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  undefined1 *puVar56;
  int iVar57;
  int *piVar58;
  uint uVar59;
  int iVar60;
  ushort *puVar61;
  short *psVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  ushort *local_fc;
  uint local_f8;
  uint local_f0;
  byte *local_ec;
  int *local_e8;
  int *local_e4;
  int *local_e0;
  uint local_dc;
  int *local_d8;
  byte *local_cc;
  int local_bc;
  ushort *local_b8;
  uint local_98;
  short *local_90;
  ushort *local_8c;
  uint local_4c;
  undefined1 local_48 [4];
  uint local_44;
  uint local_40 [2];
  undefined4 local_38;
  ushort local_34;
  undefined2 uStack_32;
  ushort local_30;
  undefined2 uStack_2e;

  iVar33 = *(int *)(param_1 + 0x13f8);
  local_f0 = *(uint *)(param_1 + 0x18e0);
  iVar15 = *(int *)(param_1 + 0x66c8c) * *(int *)(param_1 + 0x66c74) + *(int *)(param_1 + 0x66c70);
  iVar25 = *(int *)(&DAT_0002afb8 + param_1);
  uVar34 = *(uint *)(param_1 + 0xe88);
  iVar26 = *(int *)(&DAT_0002afc0 + param_1);
  *(int *)(param_1 + 0x66c94) = iVar15;
  if (iVar25 != 1) {
    if (((iVar26 == 0) || (-1 < *(int *)(param_1 + 0x66c74) << 0x1f)) ||
       (*(int *)(param_1 + 0xed0) == 0)) {
      iVar25 = FUN_001144c8(param_1);
      iVar26 = *(int *)(&DAT_0002afc0 + param_1);
      if (iVar25 == 0) goto LAB_00115dae;
      if ((iVar26 != 0) && (-1 < *(int *)(param_1 + 0x66c74) << 0x1f)) {
        *(undefined4 *)(*(int *)(param_1 + 0xc18) + iVar15 * 4) = 0x800;
        iVar25 = FUN_001144c8(param_1,*(undefined4 *)(param_1 + 0x66c70),
                              *(int *)(param_1 + 0x66c74) + 1);
        *(int *)(param_1 + 0xed4) = iVar25;
        if (iVar25 == 0) {
          iVar25 = *(int *)(param_1 + 0x66c94) + *(int *)(param_1 + 0x66c8c) * -2;
          if ((uint)*(ushort *)(*(int *)(&DAT_0002afb0 + param_1) + iVar25 * 2) ==
              *(uint *)(&DAT_0002afac + param_1)) {
            uVar34 = *(uint *)(*(int *)(param_1 + 0xc18) + iVar25 * 4) >> 7 & 1;
          }
          else {
            uVar34 = 0;
          }
          if (*(int *)(param_1 + 0x66c70) == 0) {
            uVar59 = 0;
          }
          else {
            uVar59 = *(uint *)(&DAT_0002afc4 + param_1) & 1;
          }
          uVar16 = FUN_001133e0(param_1 + 0x66510,param_1 + uVar34 + uVar59 + 0x66586);
          *(undefined4 *)(&DAT_0002afc4 + param_1) = uVar16;
          *(undefined4 *)(&DAT_0002afc8 + param_1) = uVar16;
        }
      }
    }
    else if (*(int *)(param_1 + 0xed4) == 0) {
      if (-1 < *(int *)(param_1 + 0x66c74) << 0x1f) goto LAB_001162e2;
      goto LAB_00115c6c;
    }
    iVar25 = *(int *)(param_1 + 0x66c94);
    uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar27 = (undefined4 *)(iVar25 * 0x30 + *(int *)(param_1 + 0x10b8));
    *puVar27 = 0;
    puVar27[1] = uVar16;
    puVar27[2] = uVar10;
    puVar27[3] = uVar11;
    puVar27[4] = 0;
    puVar27[5] = uVar16;
    puVar27[6] = uVar10;
    puVar27[7] = uVar11;
    puVar27[8] = 0;
    puVar27[9] = uVar16;
    puVar27[10] = uVar10;
    puVar27[0xb] = uVar11;
    local_40[0] = 0;
    if (*(int *)(&DAT_0002afc4 + param_1) != 0) {
      local_40[0] = 0x80;
    }
    if (*(int *)(&DAT_0002afb8 + param_1) == 3) {
      local_40[0] = local_40[0] | 0xf900;
      if (*(int *)(&DAT_000300f0 + param_1) != 0) {
        uVar16 = FUN_00113518(param_1);
        FUN_00113688(uVar16,local_40[0]);
      }
      FUN_0011f44c(param_1,local_40);
      iVar26 = *(int *)(param_1 + 0x13dc);
      local_40[0] = local_40[0] | 0x800;
      goto LAB_001160a4;
    }
    local_40[0] = local_40[0] | 0x3808;
    FUN_00113518(param_1);
    uVar34 = *(uint *)(param_1 + 0xf00);
    iVar26 = *(int *)(param_1 + 0x13dc);
    *(undefined4 *)(param_1 + 0x120c) = 0;
    *(undefined4 *)(param_1 + 0x1214) = 0;
    *(undefined4 *)(param_1 + 0x121c) = 0;
    iVar60 = *(int *)(param_1 + 0xc0c);
    *(undefined4 *)(param_1 + 0x1224) = 0;
    iVar33 = *(int *)(param_1 + 0xc2c);
    if ((uVar34 & 0x3000) == 0) {
      if (uVar34 != 0) {
        iVar17 = -1;
        local_fc = &DAT_00442678;
        goto LAB_00116830;
      }
LAB_00116920:
      iVar33 = 0;
      *(undefined4 *)(param_1 + 0x10f0) = 0;
    }
    else {
      iVar17 = (int)*(char *)((**(byte **)(param_1 + 0xf08) & 0xfffffffe) +
                              iVar33 + *(int *)(param_1 + 0xeec) * 4 + 1);
      iVar53 = (uint)**(byte **)(param_1 + 0xf08) * iVar26 +
               *(int *)(*(int *)(param_1 + 0x13d4) + *(int *)(param_1 + 0xeec) * 4) + 3;
      local_fc = (ushort *)(iVar60 + iVar53 * 4);
      if (*(int *)(&DAT_0002afc0 + param_1) != 0) {
        if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
          if ((int)(uVar34 << 0x18) < 0) {
            iVar53 = *(int *)(iVar60 + iVar53 * 4);
            local_fc = (ushort *)&local_38;
            iVar17 = iVar17 >> 1;
            local_38._0_2_ = (ushort)iVar53;
            local_38 = CONCAT22((short)((iVar53 >> 0x10) << 1),(ushort)local_38);
          }
        }
        else if (-1 < (int)(uVar34 << 0x18)) {
          iVar53 = *(int *)(iVar60 + iVar53 * 4);
          iVar17 = iVar17 << 1;
          local_fc = (ushort *)&local_38;
          local_38._0_2_ = (ushort)iVar53;
          local_38 = CONCAT22((short)((iVar53 >> 0x10) - (iVar53 >> 0x1f) >> 1),(ushort)local_38);
        }
      }
      if (iVar17 == 0 && *(int *)local_fc == 0) goto LAB_00116920;
LAB_00116830:
      uVar34 = *(uint *)(param_1 + 0xef8);
      if ((uVar34 & 0x3000) == 0) {
        if (uVar34 == 0) goto LAB_00116920;
        local_f8 = -1;
        puVar49 = &DAT_00442678;
        bVar24 = false;
      }
      else {
        local_f8 = (uint)*(char *)(iVar33 + *(int *)(param_1 + 0xee4) * 4 + 2);
        iVar53 = *(int *)(*(int *)(param_1 + 0x13d4) + *(int *)(param_1 + 0xee4) * 4) + iVar26 * 3;
        puVar49 = (ushort *)(iVar60 + iVar53 * 4);
        if (*(int *)(&DAT_0002afc0 + param_1) != 0) {
          if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
            if ((uVar34 & 0x80) != 0) {
              iVar53 = *(int *)(iVar60 + iVar53 * 4);
              local_f8 = (int)local_f8 >> 1;
              puVar49 = &local_34;
              local_34 = (ushort)iVar53;
              _local_34 = CONCAT22((short)((iVar53 >> 0x10) << 1),local_34);
            }
          }
          else if ((uVar34 & 0x80) == 0) {
            iVar53 = *(int *)(iVar60 + iVar53 * 4);
            local_f8 = local_f8 << 1;
            puVar49 = &local_34;
            local_34 = (ushort)iVar53;
            _local_34 = CONCAT22((short)((iVar53 >> 0x10) - (iVar53 >> 0x1f) >> 1),local_34);
          }
        }
        if (local_f8 == 0 && *(int *)puVar49 == 0) goto LAB_00116920;
        bVar24 = local_f8 == 0;
      }
      uVar34 = *(uint *)(param_1 + 0xefc);
      if ((uVar34 & 0x3000) == 0) {
        if (uVar34 == 0) {
          uVar34 = *(uint *)(param_1 + 0xef4);
          if ((uVar34 & 0x3000) == 0) {
            puVar61 = &DAT_00442678;
          }
          else {
            iVar53 = (*(uint *)(param_1 + 0xf0c) & iVar26 << 1) + iVar26 + 3 +
                     *(int *)(*(int *)(param_1 + 0x13d4) + *(int *)(param_1 + 0xee0) * 4);
            uVar59 = (uint)*(char *)((*(uint *)(param_1 + 0xf0c) & 2) +
                                     iVar33 + *(int *)(param_1 + 0xee0) * 4 + 1);
            puVar61 = (ushort *)(iVar60 + iVar53 * 4);
            if (*(int *)(&DAT_0002afc0 + param_1) != 0) {
              if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
                if ((int)(uVar34 << 0x18) < 0) {
                  iVar33 = *(int *)(iVar60 + iVar53 * 4);
                  goto LAB_0011923a;
                }
              }
              else if (-1 < (int)(uVar34 << 0x18)) {
                iVar33 = *(int *)(iVar60 + iVar53 * 4);
                goto LAB_001168a0;
              }
            }
            if (uVar59 == 0) {
              bVar24 = bVar24 + 1;
            }
          }
        }
        else {
          puVar61 = &DAT_00442678;
        }
        goto LAB_001168b8;
      }
      uVar59 = (uint)*(char *)(iVar33 + *(int *)(param_1 + 0xee8) * 4 + 2);
      iVar33 = iVar26 * 3 + *(int *)(*(int *)(param_1 + 0x13d4) + *(int *)(param_1 + 0xee8) * 4);
      puVar61 = (ushort *)(iVar60 + iVar33 * 4);
      if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
LAB_00118686:
        if (uVar59 == 0) {
          bVar24 = bVar24 + 1;
        }
      }
      else if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
        if ((uVar34 & 0x80) == 0) goto LAB_00118686;
        iVar33 = *(int *)(iVar60 + iVar33 * 4);
LAB_0011923a:
        if (uVar59 >> 1 == 0) {
          bVar24 = bVar24 + 1;
        }
        puVar61 = &local_30;
        local_30 = (ushort)iVar33;
        _local_30 = CONCAT22((short)((iVar33 >> 0x10) << 1),local_30);
      }
      else {
        if ((uVar34 & 0x80) != 0) goto LAB_00118686;
        iVar33 = *(int *)(iVar60 + iVar33 * 4);
LAB_001168a0:
        if ((uVar59 & 0x7fffffff) == 0) {
          bVar24 = bVar24 + 1;
        }
        puVar61 = &local_30;
        local_30 = (ushort)iVar33;
        _local_30 = CONCAT22((short)((iVar33 >> 0x10) - (iVar33 >> 0x1f) >> 1),local_30);
      }
LAB_001168b8:
      if (iVar17 == 0) {
        bVar24 = bVar24 + 1;
      }
      if ((bVar24 < 2) && (bVar24 == 1)) {
        if (iVar17 == 0) {
          uVar13 = *local_fc;
          iVar33 = (int)(short)local_fc[1];
        }
        else if (local_f8 == 0) {
          uVar13 = *puVar49;
          iVar33 = (int)(short)puVar49[1];
        }
        else {
          uVar13 = *puVar61;
          iVar33 = (int)(short)puVar61[1];
        }
      }
      else {
        uVar13 = *puVar49;
        uVar4 = *puVar61;
        uVar8 = *local_fc;
        if ((short)uVar13 < (short)uVar8) {
          if (((short)uVar13 < (short)uVar4) && (uVar13 = uVar8, (short)uVar4 <= (short)uVar8)) {
            uVar13 = uVar4;
          }
        }
        else if (((short)uVar4 < (short)uVar13) && (uVar13 = uVar8, (short)uVar8 < (short)uVar4)) {
          uVar13 = uVar4;
        }
        iVar33 = (int)(short)puVar49[1];
        iVar17 = (int)(short)puVar61[1];
        iVar60 = (int)(short)local_fc[1];
        if (iVar33 < iVar60) {
          if ((iVar33 < iVar17) && (iVar33 = iVar60, iVar17 <= iVar60)) {
            iVar33 = iVar17;
          }
        }
        else if ((iVar17 < iVar33) && (iVar33 = iVar60, iVar60 < iVar17)) {
          iVar33 = iVar17;
        }
      }
      iVar33 = iVar33 * 0x10000 + (uint)uVar13;
      *(int *)(param_1 + 0x10f0) = iVar33;
    }
    *(int *)(param_1 + 0x10f4) = iVar33;
    *(int *)(param_1 + 0x10f8) = iVar33;
    *(int *)(param_1 + 0x10fc) = iVar33;
    *(int *)(param_1 + 0x1110) = iVar33;
    *(int *)(param_1 + 0x1114) = iVar33;
    *(int *)(param_1 + 0x1118) = iVar33;
    *(int *)(param_1 + 0x111c) = iVar33;
    *(int *)(param_1 + 0x1130) = iVar33;
    *(int *)(param_1 + 0x1134) = iVar33;
    *(int *)(param_1 + 0x1138) = iVar33;
    *(int *)(param_1 + 0x113c) = iVar33;
    *(int *)(param_1 + 0x1150) = iVar33;
    *(int *)(param_1 + 0x1154) = iVar33;
    *(int *)(param_1 + 0x1158) = iVar33;
    *(int *)(param_1 + 0x115c) = iVar33;
LAB_001160a4:
    iVar60 = *(int *)(param_1 + 0x66c94);
    iVar33 = *(int *)(param_1 + 0x66c74) * iVar26 + *(int *)(param_1 + 0x66c70);
    iVar17 = iVar60 * 4;
    if ((local_40[0] & 0x3000) == 0) {
      iVar53 = *(int *)(param_1 + 0xc2c);
      *(undefined2 *)(iVar53 + iVar60 * 4) = 0xffff;
      *(undefined2 *)(iVar53 + iVar17 + 2) = 0xffff;
    }
    else {
      puVar29 = (undefined8 *)(*(int *)(param_1 + 0xc0c) + iVar33 * 0x10);
      iVar53 = iVar26 * 4;
      *puVar29 = *(undefined8 *)(param_1 + 0x10f0);
      puVar29[1] = *(undefined8 *)(param_1 + 0x10f8);
      puVar29 = (undefined8 *)((int)puVar29 + iVar53);
      *puVar29 = *(undefined8 *)(param_1 + 0x1110);
      puVar29[1] = *(undefined8 *)(param_1 + 0x1118);
      puVar29 = (undefined8 *)((int)puVar29 + iVar53);
      *puVar29 = *(undefined8 *)(param_1 + 0x1130);
      puVar29[1] = *(undefined8 *)(param_1 + 0x1138);
      *(undefined8 *)(iVar53 + (int)puVar29) = *(undefined8 *)(param_1 + 0x1150);
      ((undefined8 *)(iVar53 + (int)puVar29))[1] = *(undefined8 *)(param_1 + 0x1158);
      puVar29 = (undefined8 *)
                (*(int *)(param_1 + 0x66958) +
                *(int *)(*(int *)(param_1 + 0x13d8) + *(int *)(param_1 + 0x66c94) * 4) * 2);
      if ((int)(local_40[0] << 0x14) < 0) {
        *puVar29 = 0;
        puVar29[1] = 0;
      }
      else {
        *puVar29 = *(undefined8 *)(param_1 + 0x669a8);
        *(undefined2 *)((int)puVar29 + 0xc) = *(undefined2 *)(param_1 + 0x6697e);
        *(undefined2 *)((int)puVar29 + 10) = *(undefined2 *)(param_1 + 0x6698e);
        *(undefined2 *)(puVar29 + 1) = *(undefined2 *)(param_1 + 0x6699e);
      }
      iVar53 = *(int *)(param_1 + 0xc2c) + iVar17;
      *(undefined1 *)(*(int *)(param_1 + 0xc2c) + iVar60 * 4) = *(undefined1 *)(param_1 + 0x120c);
      *(undefined1 *)(iVar53 + 1) = *(undefined1 *)(param_1 + 0x120e);
      *(undefined1 *)(iVar53 + 2) = *(undefined1 *)(param_1 + 0x121c);
      *(undefined1 *)(iVar53 + 3) = *(undefined1 *)(param_1 + 0x121e);
    }
    if ((local_40[0] & 0xc000) != 0) {
      iVar26 = iVar26 * 4;
      puVar29 = (undefined8 *)(*(int *)(param_1 + 0xc10) + iVar33 * 0x10);
      puVar36 = (undefined8 *)((int)puVar29 + iVar26);
      *puVar29 = *(undefined8 *)(param_1 + 0x1190);
      puVar29[1] = *(undefined8 *)(param_1 + 0x1198);
      *puVar36 = *(undefined8 *)(param_1 + 0x11b0);
      puVar29 = (undefined8 *)((int)puVar36 + iVar26);
      puVar27 = (undefined4 *)(iVar26 + (int)puVar29);
      puVar36[1] = *(undefined8 *)(param_1 + 0x11b8);
      *puVar29 = *(undefined8 *)(param_1 + 0x11d0);
      puVar29[1] = *(undefined8 *)(param_1 + 0x11d8);
      uVar16 = *(undefined4 *)(param_1 + 0x11f4);
      *puVar27 = *(undefined4 *)(param_1 + 0x11f0);
      puVar27[1] = uVar16;
      uVar16 = *(undefined4 *)(param_1 + 0x11fc);
      puVar27[2] = *(undefined4 *)(param_1 + 0x11f8);
      puVar27[3] = uVar16;
      puVar29 = (undefined8 *)
                (*(int *)(param_1 + 0x6695c) +
                *(int *)(*(int *)(param_1 + 0x13d8) + *(int *)(param_1 + 0x66c94) * 4) * 2);
      if ((int)(local_40[0] << 0x14) < 0) {
        *puVar29 = 0;
        puVar29[1] = 0;
      }
      else {
        uVar16 = *(undefined4 *)(param_1 + 0x669fc);
        *(undefined4 *)puVar29 = *(undefined4 *)(param_1 + 0x669f8);
        *(undefined4 *)((int)puVar29 + 4) = uVar16;
        *(undefined2 *)((int)puVar29 + 0xc) = *(undefined2 *)(param_1 + 0x669ce);
        *(undefined2 *)((int)puVar29 + 10) = *(undefined2 *)(param_1 + 0x669de);
        *(undefined2 *)(puVar29 + 1) = *(undefined2 *)(param_1 + 0x669ee);
      }
      iVar26 = *(int *)(param_1 + 0xc30) + iVar17;
      *(undefined1 *)(*(int *)(param_1 + 0xc30) + iVar17) = *(undefined1 *)(param_1 + 0x1234);
      *(undefined1 *)(iVar26 + 1) = *(undefined1 *)(param_1 + 0x1236);
      *(undefined1 *)(iVar26 + 2) = *(undefined1 *)(param_1 + 0x1244);
      *(undefined1 *)(iVar26 + 3) = *(undefined1 *)(param_1 + 0x1246);
    }
    if ((*(int *)(&DAT_0002afb8 + param_1) == 3) && ((int)(local_40[0] << 0x19) < 0)) {
      iVar26 = *(int *)(param_1 + 0x66a00) + *(int *)(param_1 + 0x66c94) * 4;
      *(char *)(iVar26 + 1) = (char)(*(ushort *)(&DAT_0002afda + param_1) >> 1);
      *(char *)(iVar26 + 2) = (char)(*(ushort *)(&DAT_0002afdc + param_1) >> 1);
      *(char *)(iVar26 + 3) = (char)(*(ushort *)(&DAT_0002afde + param_1) >> 1);
    }
    *(uint *)(*(int *)(param_1 + 0xc18) + iVar25 * 4) = local_40[0];
    *(char *)(*(int *)(param_1 + 0xc00) + iVar25) = (char)*(undefined4 *)(param_1 + 0xeb0);
    iVar26 = *(int *)(param_1 + 0x66940);
    *(short *)(*(int *)(&DAT_0002afb0 + param_1) + iVar25 * 2) =
         (short)*(undefined4 *)(&DAT_0002afac + param_1);
    iVar25 = *(int *)(param_1 + 0x66950);
    *(undefined4 *)(param_1 + 0xed0) = 1;
    *(undefined2 *)(iVar26 + iVar15 * 2) = 0;
    *(undefined1 *)(iVar25 + iVar15) = 0;
    *(undefined4 *)(param_1 + 0x66954) = 0;
    return 0;
  }
LAB_00115dae:
  if ((iVar26 == 0) || (*(int *)(param_1 + 0x66c74) << 0x1f < 0)) {
LAB_00115c6c:
    iVar25 = *(int *)(&DAT_0002afc4 + param_1);
  }
  else {
LAB_001162e2:
    iVar25 = *(int *)(param_1 + 0x66c94) + *(int *)(param_1 + 0x66c8c) * -2;
    if ((uint)*(ushort *)(*(int *)(&DAT_0002afb0 + param_1) + iVar25 * 2) ==
        *(uint *)(&DAT_0002afac + param_1)) {
      uVar59 = *(uint *)(*(int *)(param_1 + 0xc18) + iVar25 * 4) >> 7 & 1;
    }
    else {
      uVar59 = 0;
    }
    if (*(int *)(param_1 + 0x66c70) == 0) {
      uVar28 = 0;
    }
    else {
      uVar28 = *(uint *)(&DAT_0002afc4 + param_1) & 1;
    }
    iVar25 = FUN_001133e0(param_1 + 0x66510,param_1 + uVar28 + 0x66586 + uVar59);
    *(int *)(&DAT_0002afc4 + param_1) = iVar25;
    *(int *)(&DAT_0002afc8 + param_1) = iVar25;
  }
  *(undefined4 *)(param_1 + 0xed0) = 0;
  uVar16 = FUN_00113518(param_1,-iVar25);
  if (*(int *)(&DAT_0002afb8 + param_1) == 3) {
    uVar59 = (uint)((*(int *)(param_1 + 0xf00) - 1U & 0x100) == 0);
    iVar25 = param_1 + 0x66510;
    if (-1 < (*(int *)(param_1 + 0xef8) + -1) * 0x800000) {
      uVar59 = uVar59 + 1;
    }
    iVar26 = FUN_001133e0(iVar25,uVar59 + 0x6655b + param_1);
    if (iVar26 == 0) {
      cVar32 = '\x01';
      local_4c = 0xf100;
    }
    else {
      iVar26 = FUN_001133e0(iVar25,param_1 + 0x6655e);
      if (iVar26 == 0) {
        iVar25 = FUN_001133e0(iVar25,param_1 + 0x66560);
        iVar25 = (iVar25 + 1) * 4;
        local_4c = (uint)*(ushort *)(&DAT_0044267c + iVar25);
        cVar32 = (&DAT_0044267e)[iVar25];
      }
      else {
        iVar26 = FUN_001133e0(iVar25,param_1 + 0x6655f);
        iVar37 = param_1 + 0x66560;
        iVar60 = FUN_001133e0(iVar25,iVar37);
        iVar17 = FUN_001133e0(iVar25,iVar37);
        iVar53 = FUN_001133e0(iVar25,iVar37);
        iVar53 = iVar53 + iVar26 * 8 + iVar60 * 4 + iVar17 * 2;
        if (iVar53 < 8) {
          iVar25 = (iVar53 + 3) * 4;
          local_4c = (uint)*(ushort *)(&DAT_0044267c + iVar25);
          cVar32 = (&DAT_0044267e)[iVar25];
        }
        else {
          if (iVar53 == 0xd) {
            iVar25 = FUN_001143cc(param_1,0x20,0);
            goto LAB_00115cb0;
          }
          if (iVar53 == 0xe) {
            cVar32 = '\x02';
            local_4c = 0x6020;
          }
          else if (iVar53 == 0xf) {
            cVar32 = '\x04';
            local_4c = 0xf040;
          }
          else {
            iVar25 = FUN_001133e0(iVar25,iVar37);
            iVar25 = (iVar53 * 2 + iVar25 + -4) * 4;
            local_4c = (uint)*(ushort *)(&DAT_0044267c + iVar25);
            cVar32 = (&DAT_0044267e)[iVar25];
          }
        }
      }
    }
    local_f8 = 0;
  }
  else {
    if (*(int *)(&DAT_0002afb8 + param_1) == 2) {
      iVar26 = param_1 + 0x66510;
      iVar25 = FUN_001133e0(iVar26,param_1 + 0x6654e);
      if (iVar25 == 0) {
        iVar25 = FUN_001133e0(iVar26,param_1 + 0x6654f);
        if (iVar25 == 0) {
          iVar25 = FUN_001133e0(iVar26,param_1 + 0x66550);
          iVar25 = iVar25 * 3;
        }
        else {
          iVar25 = FUN_001133e0(iVar26,param_1 + 0x66551);
          iVar25 = 2 - iVar25;
        }
        local_4c = (uint)*(ushort *)(&DAT_004426d8 + iVar25 * 4);
        cVar32 = (&DAT_004426da)[iVar25 * 4];
        local_f8 = 0;
        goto LAB_00115cd0;
      }
      iVar25 = FUN_001143cc(param_1,0x11,0);
    }
    else {
      iVar25 = FUN_001143cc(uVar16,3,1);
      if (iVar25 != 0 && *(int *)(&DAT_0002afb4 + param_1) == 5) {
        iVar25 = iVar25 + -1;
      }
    }
LAB_00115cb0:
    cVar32 = '\0';
    iVar25 = iVar25 * 4;
    local_4c = (uint)*(ushort *)(&DAT_004426ec + iVar25);
    local_f8 = (uint)(byte)(&DAT_004426ef)[iVar25];
    *(uint *)(param_1 + 0xedc) = (uint)(byte)(&DAT_004426ee)[iVar25];
  }
LAB_00115cd0:
  if (*(int *)(&DAT_0002afc4 + param_1) != 0) {
    local_4c = local_4c | 0x80;
  }
  *(short *)(*(int *)(&DAT_0002afb0 + param_1) + iVar15 * 2) =
       (short)*(undefined4 *)(&DAT_0002afac + param_1);
  if ((local_4c & 4) != 0) {
    iVar25 = *(int *)(param_1 + 0x66520);
    if ((int)(*(uint *)(param_1 + 0x66510) << 0x1f) < 0) {
      iVar25 = iVar25 + -1;
    }
    iVar26 = (int)(*(int *)(param_1 + 0x188c) *
                  (uint)*(ushort *)(&DAT_00441b74 + *(int *)(param_1 + 0x13f8) * 2)) >> 3;
    if ((*(uint *)(param_1 + 0x66510) & 0x1ff) != 0) {
      iVar25 = iVar25 + -1;
    }
    if (*(int *)(param_1 + 0x66524) - iVar25 < iVar26) {
      return 0xffffffff;
    }
    iVar26 = iVar26 + iVar25;
    *(int *)(param_1 + 0x65440) = iVar25;
    FUN_000a1fd0(param_1 + 0x66510,iVar26,*(int *)(param_1 + 0x66524) - iVar26);
    iVar25 = *(int *)(param_1 + 0x66950);
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x1010101010101010;
    auVar1 = auVar1 << 0x40 | auVar1;
    uVar16 = *(undefined4 *)auVar1;
    uVar10 = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    *(undefined2 *)(*(int *)(param_1 + 0x66940) + iVar15 * 2) = 0xf7ef;
    *(undefined1 *)(iVar25 + iVar15) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0xc00) + iVar15) = 0;
    puVar27 = (undefined4 *)(iVar15 * 0x30 + *(int *)(param_1 + 0x10b8));
    *puVar27 = uVar16;
    puVar27[1] = uVar10;
    puVar27[2] = uVar11;
    puVar27[3] = uVar12;
    puVar27[4] = uVar16;
    puVar27[5] = uVar10;
    puVar27[6] = uVar11;
    puVar27[7] = uVar12;
    puVar27[8] = uVar16;
    puVar27[9] = uVar10;
    puVar27[10] = uVar11;
    puVar27[0xb] = uVar12;
    *(uint *)(*(int *)(param_1 + 0xc18) + iVar15 * 4) = local_4c;
    *(undefined4 *)(param_1 + 0x66954) = 0;
    return 0;
  }
  uVar28 = iVar33 - 1;
  local_40[0] = *(int *)(&DAT_000306fc + param_1) << (*(uint *)(&DAT_0002afc8 + param_1) & 0xff);
  local_40[1] = *(int *)(&DAT_00030700 + param_1) << (*(uint *)(&DAT_0002afc8 + param_1) & 0xff);
  FUN_00113688(param_1);
  uVar59 = local_40[0];
  if ((local_4c & 7) == 0) {
    if (cVar32 == '\x04') {
      if (*(int *)(&DAT_0002afb8 + param_1) == 3) {
        iVar25 = param_1 + 0x66510;
        puVar43 = (undefined2 *)(&DAT_0002afd8 + param_1);
        puVar40 = &local_38;
        do {
          iVar26 = FUN_0011347c(iVar25,param_1 + 0x66564);
          uVar23 = 0x100;
          uVar59 = 1;
          if (iVar26 != 0) {
            iVar26 = FUN_0011347c(iVar25,param_1 + 0x66565);
            if (iVar26 == 0) {
              iVar26 = FUN_0011347c(iVar25,param_1 + 0x66567);
              iVar26 = (iVar26 + 1U & 0xffff) * 4;
              uVar59 = (uint)(byte)(&DAT_00442756)[iVar26];
              uVar23 = *(undefined2 *)(&DAT_00442754 + iVar26);
            }
            else {
              iVar26 = FUN_0011347c(iVar25,param_1 + 0x66566);
              iVar33 = param_1 + 0x66567;
              if (iVar26 == 0) {
                iVar26 = 3;
              }
              else {
                iVar60 = FUN_0011347c(iVar25,iVar33);
                iVar26 = 7;
                if (iVar60 != 0) {
                  iVar26 = FUN_0011347c(iVar25,iVar33);
                  iVar26 = (iVar26 + 0xbU & 0xffff) * 4;
                  uVar59 = (uint)(byte)(&DAT_00442756)[iVar26];
                  uVar23 = *(undefined2 *)(&DAT_00442754 + iVar26);
                  goto LAB_00118762;
                }
              }
              iVar60 = FUN_0011347c(iVar25,iVar33);
              iVar33 = FUN_0011347c(iVar25,iVar33);
              iVar26 = (iVar26 + iVar60 * 2 + iVar33 & 0xffffU) * 4;
              uVar59 = (uint)(byte)(&DAT_00442756)[iVar26];
              uVar23 = *(undefined2 *)(&DAT_00442754 + iVar26);
            }
          }
LAB_00118762:
          puVar38 = puVar43 + 1;
          *puVar43 = uVar23;
          *puVar40 = uVar59;
          puVar43 = puVar38;
          puVar40 = puVar40 + 1;
        } while ((undefined2 *)(&DAT_0002afe0 + param_1) != puVar38);
        if ((int)((uint)(ushort)(*(ushort *)(&DAT_0002afd8 + param_1) |
                                 *(ushort *)(&DAT_0002afda + param_1) |
                                 *(ushort *)(&DAT_0002afdc + param_1) |
                                *(ushort *)(&DAT_0002afde + param_1)) << 0x17) < 0) {
          FUN_0011f44c(param_1,&local_4c);
          *(undefined1 *)(param_1 + 0x1246) = 0xfe;
          *(undefined1 *)(param_1 + 0x121e) = 0xfe;
          *(undefined1 *)(param_1 + 0x1236) = 0xfe;
          *(undefined1 *)(param_1 + 0x120e) = 0xfe;
          sVar44 = (short)((*(ushort *)(&DAT_0002afd8 + param_1) & 0x1ff) >> 1) * 0x101;
          *(short *)(param_1 + 0x66a10) = sVar44;
          *(short *)(param_1 + 0x66a18) = sVar44;
          sVar44 = (short)((*(ushort *)(&DAT_0002afda + param_1) & 0x1ff) >> 1) * 0x101;
          *(short *)(param_1 + 0x66a12) = sVar44;
          *(short *)(param_1 + 0x66a1a) = sVar44;
          sVar44 = (short)((*(ushort *)(&DAT_0002afdc + param_1) & 0x1ff) >> 1) * 0x101;
          *(short *)(param_1 + 0x66a20) = sVar44;
          *(short *)(param_1 + 0x66a28) = sVar44;
          sVar44 = (short)((*(ushort *)(&DAT_0002afde + param_1) & 0x1ff) >> 1) * 0x101;
          *(short *)(param_1 + 0x66a22) = sVar44;
          *(short *)(param_1 + 0x66a2a) = sVar44;
        }
      }
      else {
        iVar25 = param_1 + 0x66510;
        puVar43 = (undefined2 *)(&DAT_0002afd8 + param_1);
        puVar27 = &local_38;
        do {
          iVar26 = FUN_0011347c(iVar25,param_1 + 0x66555);
          if (iVar26 == 0) {
            iVar26 = FUN_0011347c(iVar25,param_1 + 0x66556);
            uVar23 = 0x1010;
            uVar16 = 2;
            if (iVar26 != 0) {
              iVar26 = FUN_0011347c(iVar25,param_1 + 0x66557);
              if (iVar26 == 0) {
                uVar23 = 0x1040;
                uVar16 = 4;
              }
              else {
                uVar23 = 0x1020;
                uVar16 = 2;
              }
            }
          }
          else {
            uVar23 = 0x1008;
            uVar16 = 1;
          }
          puVar38 = puVar43 + 1;
          *puVar43 = uVar23;
          *puVar27 = uVar16;
          puVar43 = puVar38;
          puVar27 = puVar27 + 1;
        } while ((undefined2 *)(&DAT_0002afe0 + param_1) != puVar38);
      }
      local_8c = (ushort *)(&DAT_0002afd8 + param_1);
      if (*(int *)(&DAT_00030704 + param_1) == 0) {
        if (local_f0 != 0) {
          uVar59 = 0;
          goto LAB_00117b52;
        }
      }
      else {
        puVar40 = local_40;
        puVar39 = (undefined1 *)(param_1 + 0x120d);
        uVar20 = 0;
        do {
          uVar22 = 0;
          if ((*local_8c & 0x100) == 0) {
            if ((0x1000 << ((uVar20 & 0x7f) << 1) & (uint)*local_8c) == 0) {
              uVar22 = 0xff;
            }
            else {
              uVar59 = *puVar40;
              if (1 < uVar59) {
                uVar41 = FUN_00114614(param_1,uVar20);
                if (uVar59 <= uVar41) goto LAB_00118696;
                uVar22 = (undefined1)uVar41;
              }
            }
            puVar39[8] = uVar22;
            puVar39[7] = uVar22;
            *puVar39 = uVar22;
          }
          if ((*(ushort *)(&DAT_0002afda + param_1) & 0x100) == 0) {
            uVar22 = 0;
            if ((0x1000 << ((uVar20 & 0x7f) << 1) & (uint)*(ushort *)(&DAT_0002afda + param_1)) == 0
               ) {
              uVar22 = 0xff;
            }
            else {
              uVar59 = *puVar40;
              if (1 < uVar59) {
                uVar41 = FUN_00114614(param_1,uVar20,4);
                if (uVar59 <= uVar41) goto LAB_00118696;
                uVar22 = (undefined1)uVar41;
              }
            }
            puVar39[10] = uVar22;
            puVar39[9] = uVar22;
            puVar39[2] = uVar22;
          }
          if ((*(ushort *)(&DAT_0002afdc + param_1) & 0x100) == 0) {
            uVar22 = 0;
            if ((0x1000 << ((uVar20 & 0x7f) << 1) & (uint)*(ushort *)(&DAT_0002afdc + param_1)) == 0
               ) {
              uVar22 = 0xff;
            }
            else {
              uVar59 = *puVar40;
              if (1 < uVar59) {
                uVar41 = FUN_00114614(param_1,uVar20,8);
                if (uVar59 <= uVar41) goto LAB_00118696;
                uVar22 = (undefined1)uVar41;
              }
            }
            puVar39[0x18] = uVar22;
            puVar39[0x17] = uVar22;
            puVar39[0x10] = uVar22;
          }
          if ((*(ushort *)(&DAT_0002afde + param_1) & 0x100) == 0) {
            uVar22 = 0;
            if ((0x1000 << ((uVar20 & 0x7f) << 1) & (uint)*(ushort *)(&DAT_0002afde + param_1)) == 0
               ) {
              uVar22 = 0xff;
            }
            else {
              uVar59 = *puVar40;
              if (1 < uVar59) {
                uVar41 = FUN_00114614(param_1,uVar20,0xc);
                if (uVar59 <= uVar41) {
LAB_00118696:
                  av_log(*(undefined4 *)(param_1 + 4),0x10,"Reference %d >= %d\n",uVar41,uVar59);
                  return 0xffffffff;
                }
                uVar22 = (undefined1)uVar41;
              }
            }
            puVar39[0x1a] = uVar22;
            puVar39[0x19] = uVar22;
            puVar39[0x12] = uVar22;
          }
          uVar59 = *(uint *)(&DAT_00030704 + param_1);
          uVar20 = uVar20 + 1;
          puVar39 = puVar39 + 0x28;
          puVar40 = puVar40 + 1;
        } while (uVar20 < uVar59);
        if (local_f0 != 0) {
LAB_00117b52:
          if (*(int *)(param_1 + 0x1434) == 0) {
            local_f0 = (uint)((*(uint *)(&DAT_0002afdc + param_1) & 0x1700170) == 0 &&
                             (*(uint *)(&DAT_0002afd8 + param_1) & 0x1700170) == 0);
          }
          else {
            local_f0 = (uint)((*(uint *)(&DAT_0002afdc + param_1) & 0x700070) == 0 &&
                             (*(uint *)(&DAT_0002afd8 + param_1) & 0x700070) == 0);
          }
        }
        if (uVar59 != 0) {
          local_90 = (short *)(param_1 + 0x10e8);
          local_98 = 0;
LAB_00117bac:
          iVar25 = local_98 * 0x28;
          uVar20 = 0xc;
          uVar59 = 0x3000 << (local_98 << 1 & 0xff);
          iVar26 = param_1 + iVar25;
          local_b8 = local_8c;
          local_bc = 0;
          do {
            cVar32 = *(char *)(iVar26 + uVar20 + 0x1201);
            *(char *)(iVar26 + uVar20 + 0x1200) = cVar32;
            uVar4 = *local_b8;
            local_dc = uVar4 & 0x100;
            if ((uVar4 & 0x100) == 0) {
              if ((0x1000 << (local_98 << 1 & 0xff) & (uint)uVar4) == 0) {
                iVar33 = iVar25 + uVar20 + 0x430;
                *(undefined4 *)(param_1 + iVar33 * 4) = 0;
                iVar33 = param_1 + iVar33 * 4;
                *(undefined4 *)(iVar33 + 4) = 0;
                *(undefined4 *)(iVar33 + 0x20) = 0;
                *(undefined4 *)(iVar33 + 0x24) = 0;
                *(undefined4 *)(param_1 + (int)(&UNK_000334b0 + iVar25 + uVar20) * 2) = 0;
                *(undefined4 *)(param_1 + (int)(&UNK_000334b0 + iVar25 + uVar20) * 2 + 0x10) = 0;
              }
              else {
                if ((uVar4 & 0x18) == 0) {
                  iVar33 = 1;
                }
                else {
                  iVar33 = 2;
                }
                uVar41 = local_40[local_bc + 2];
                if (0 < (int)uVar41) {
                  local_cc = &DAT_00441c74 + iVar33 + local_bc * 4;
                  iVar60 = iVar25 + 0x430;
                  do {
                    iVar63 = (int)cVar32;
                    iVar18 = uVar20 - 8;
                    iVar37 = uVar20 - 1;
                    iVar52 = (int)*(char *)(iVar26 + iVar37 + 0x1200);
                    iVar53 = iVar37 + iVar60;
                    iVar31 = iVar18 + iVar60;
                    iVar17 = (int)*(char *)(iVar26 + iVar33 + iVar18 + 0x1200);
                    iVar54 = param_1 + iVar53 * 4;
                    iVar55 = (int)*(char *)(iVar26 + iVar18 + 0x1200);
                    iVar65 = param_1 + (int)(&UNK_000334b0 + uVar20 + iVar25) * 2;
                    iVar19 = param_1 + (uVar20 + iVar25 + 0x430) * 4;
                    psVar42 = (short *)(param_1 + iVar31 * 4);
                    if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
                      if (iVar17 == -2) goto LAB_00117ea8;
LAB_00117ce4:
                      local_e8 = (int *)(param_1 + (iVar60 + iVar33 + iVar18) * 4);
                    }
                    else {
                      if (iVar17 != -2) goto LAB_00117ce4;
                      if (((uVar20 < 0x14) || ((uVar20 & 7) != 4)) ||
                         (*(char *)(param_1 + 0x120b + iVar25) == -2)) {
LAB_00117ea8:
                        iVar17 = (int)*(char *)(iVar26 + (uVar20 - 9) + 0x1200);
                        local_e8 = (int *)(param_1 + ((uVar20 - 9) + iVar60) * 4);
                      }
                      else {
                        iVar50 = *(int *)(param_1 + 0x60c);
                        iVar17 = *(int *)(iVar50 + 0x608);
                        local_90[0] = 0;
                        local_90[1] = 0;
                        if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
                          if (-1 < *(int *)(param_1 + 0xf00) << 0x18) goto LAB_00117ea8;
                          uVar30 = ((int)uVar20 >> 5) + (*(uint *)(param_1 + 0x66c74) & 1) * 2;
                          iVar57 = *(int *)(param_1 + 0x66c8c) + *(int *)(param_1 + 0xeec);
                          if ((uVar59 & *(uint *)(iVar17 + (*(int *)(param_1 + 0x66c8c) *
                                                            ((int)uVar30 >> 2) + iVar57) * 4)) == 0)
                          goto LAB_00119842;
                          iVar50 = iVar50 + local_98 * 4;
                          local_e8 = (int *)local_90;
                          iVar64 = *(int *)(param_1 + 0x13dc) * uVar30 +
                                   *(int *)(*(int *)(param_1 + 0x13d4) + iVar57 * 4) + 3;
                          iVar17 = *(int *)(iVar50 + 0x5fc);
                          iVar50 = *(int *)(iVar50 + 0x61c);
                          *local_90 = *(short *)(iVar17 + iVar64 * 4);
                          local_90[1] = *(short *)(iVar17 + iVar64 * 4 + 2) << 1;
                          iVar17 = (int)*(char *)(iVar50 + iVar57 * 4 + (uVar30 & 0xfffffffe) + 1)
                                   >> 1;
                        }
                        else {
                          if (*(int *)(param_1 + 0xf00) << 0x18 < 0) goto LAB_00117ea8;
                          iVar57 = *(int *)(param_1 + ((0x23 < uVar20) + 0x3ba) * 4 + 4);
                          if ((uVar59 & *(uint *)(iVar17 + iVar57 * 4)) == 0) {
LAB_00119842:
                            iVar17 = -1;
                            local_e8 = (int *)local_90;
                          }
                          else {
                            iVar50 = iVar50 + local_98 * 4;
                            iVar17 = *(int *)(iVar50 + 0x61c);
                            iVar50 = *(int *)(iVar50 + 0x5fc);
                            iVar64 = *(int *)(param_1 + 0x13dc) * ((uVar20 & 0xf) >> 2) + 3 +
                                     *(int *)(*(int *)(param_1 + 0x13d4) + iVar57 * 4);
                            local_e8 = (int *)local_90;
                            *local_90 = *(short *)(iVar50 + iVar64 * 4);
                            local_90[1] = *(short *)(iVar50 + iVar64 * 4 + 2) / 2;
                            iVar17 = (int)*(char *)(iVar17 + iVar57 * 4 + ((int)uVar20 >> 2 & 2U) +
                                                   1) << 1;
                          }
                        }
                      }
                    }
                    bVar24 = iVar63 == iVar55;
                    if (iVar63 == iVar17) {
                      bVar24 = bVar24 + 1;
                    }
                    if (iVar63 == iVar52) {
                      bVar24 = bVar24 + 1;
                    }
                    if (bVar24 < 2) {
                      if (bVar24 == 1) {
                        if (iVar63 == iVar52) goto LAB_001180aa;
                        if (iVar63 == iVar55) {
                          sVar44 = *(short *)(param_1 + iVar31 * 4);
                          local_e8 = (int *)psVar42;
                        }
                        else {
                          sVar44 = (short)*local_e8;
                        }
                        sVar45 = *(short *)((int)local_e8 + 2);
                      }
                      else if (iVar17 == -2 && (iVar55 == -2 && iVar52 != -2)) {
LAB_001180aa:
                        sVar44 = *(short *)(param_1 + iVar53 * 4);
                        sVar45 = *(short *)(iVar54 + 2);
                      }
                      else {
                        sVar44 = *(short *)(param_1 + iVar31 * 4);
                        sVar14 = *(short *)(param_1 + iVar53 * 4);
                        sVar45 = (short)*local_e8;
                        if (sVar44 < sVar14) {
                          if ((sVar44 < sVar45) && (sVar44 = sVar14, sVar45 <= sVar14)) {
                            sVar44 = sVar45;
                          }
                        }
                        else if ((sVar45 < sVar44) && (sVar44 = sVar14, sVar14 < sVar45)) {
                          sVar44 = sVar45;
                        }
                        sVar14 = *(short *)(iVar54 + 2);
                        sVar45 = psVar42[1];
                        sVar9 = *(short *)((int)local_e8 + 2);
                        if (sVar45 < sVar14) {
                          if ((sVar45 < sVar9) && (sVar45 = sVar14, sVar9 <= sVar14)) {
                            sVar45 = sVar9;
                          }
                        }
                        else if ((sVar9 < sVar45) && (sVar45 = sVar14, sVar14 < sVar9)) {
                          sVar45 = sVar9;
                        }
                      }
                    }
                    else {
                      sVar44 = *(short *)(param_1 + iVar31 * 4);
                      sVar14 = *(short *)(param_1 + iVar53 * 4);
                      sVar45 = (short)*local_e8;
                      if (sVar44 < sVar14) {
                        if ((sVar44 < sVar45) && (sVar44 = sVar14, sVar45 <= sVar14)) {
                          sVar44 = sVar45;
                        }
                      }
                      else if ((sVar45 < sVar44) && (sVar44 = sVar14, sVar14 < sVar45)) {
                        sVar44 = sVar45;
                      }
                      sVar14 = *(short *)(iVar54 + 2);
                      sVar45 = psVar42[1];
                      sVar9 = *(short *)((int)local_e8 + 2);
                      if (sVar45 < sVar14) {
                        if ((sVar45 < sVar9) && (sVar45 = sVar14, sVar9 <= sVar14)) {
                          sVar45 = sVar9;
                        }
                      }
                      else if ((sVar9 < sVar45) && (sVar45 = sVar14, sVar14 < sVar9)) {
                        sVar45 = sVar9;
                      }
                    }
                    bVar24 = *(byte *)(param_1 + (iVar18 + iVar25) * 2 + 0x66961);
                    bVar2 = *(byte *)(param_1 + (iVar37 + iVar25) * 2 + 0x66961);
                    sVar14 = FUN_00114760(param_1,0x28,
                                          (uint)*(byte *)(param_1 +
                                                         (int)(&UNK_000334b0 + iVar18 + iVar25) * 2)
                                          + (uint)*(byte *)(param_1 +
                                                           (int)(&UNK_000334b0 + iVar37 + iVar25) *
                                                           2),local_48);
                    sVar44 = sVar44 + sVar14;
                    sVar14 = FUN_00114760(param_1,0x2f,(uint)bVar2 + (uint)bVar24,&local_44);
                    sVar45 = sVar45 + sVar14;
                    if ((uVar4 & 8) == 0) {
                      if ((uVar4 & 0x10) == 0) {
                        if ((uVar4 & 0x20) != 0) {
                          *(short *)(iVar19 + 0x20) = sVar44;
                          *(short *)(iVar19 + 0x22) = sVar45;
                          *(undefined1 *)(iVar65 + 0x10) = local_48[0];
                          *(undefined1 *)(iVar65 + 0x11) = (undefined1)local_44;
                        }
                      }
                      else {
                        *(short *)(iVar19 + 4) = sVar44;
                        *(short *)(iVar19 + 6) = sVar45;
                        *(undefined1 *)(iVar65 + 2) = local_48[0];
                        *(undefined1 *)(iVar65 + 3) = (undefined1)local_44;
                      }
                    }
                    else {
                      *(short *)(iVar19 + 0x24) = sVar44;
                      *(short *)(iVar19 + 0x20) = sVar44;
                      *(short *)(iVar19 + 4) = sVar44;
                      *(short *)(iVar19 + 0x26) = sVar45;
                      *(short *)(iVar19 + 0x22) = sVar45;
                      *(short *)(iVar19 + 6) = sVar45;
                      *(undefined1 *)(iVar65 + 0x12) = local_48[0];
                      *(undefined1 *)(iVar65 + 0x10) = local_48[0];
                      *(undefined1 *)(iVar65 + 2) = local_48[0];
                      *(undefined1 *)(iVar65 + 0x13) = (undefined1)local_44;
                      *(undefined1 *)(iVar65 + 0x11) = (undefined1)local_44;
                      *(undefined1 *)(iVar65 + 3) = (undefined1)local_44;
                    }
                    iVar17 = uVar20 + iVar25;
                    *(short *)(param_1 + (iVar17 + 0x430) * 4) = sVar44;
                    *(short *)(param_1 + iVar17 * 4 + 0x10c2) = sVar45;
                    local_dc = local_dc + 1;
                    *(undefined1 *)(param_1 + (int)(&UNK_000334b0 + iVar17) * 2) = local_48[0];
                    *(undefined1 *)(param_1 + iVar17 * 2 + 0x66961) = (undefined1)local_44;
                    if (local_dc == uVar41) break;
                    uVar20 = (uint)*local_cc;
                    local_cc = local_cc + iVar33;
                    cVar32 = *(char *)(iVar26 + uVar20 + 0x1200);
                  } while( true );
                }
              }
            }
            else {
              *(undefined4 *)(param_1 + (int)(&UNK_000334b0 + uVar20 + iVar25) * 2) = 0;
              *(undefined4 *)(param_1 + (int)(&UNK_000334b0 + uVar20 + iVar25) * 2 + 0x10) = 0;
            }
            local_bc = local_bc + 1;
            if (local_bc == 4) goto LAB_00117c62;
            uVar20 = (uint)(byte)(&DAT_00441c74)[local_bc * 4];
            local_b8 = local_b8 + 1;
          } while( true );
        }
      }
LAB_00117c7e:
      uVar20 = local_4c;
    }
    else if ((local_4c & 0x100) == 0) {
      uVar20 = local_4c;
      if ((int)(local_4c << 0x1c) < 0) {
        uVar41 = *(uint *)(&DAT_00030704 + param_1);
        if (uVar41 != 0) {
          if ((int)(local_4c << 0x13) < 0) {
            if (local_40[0] < 2) {
              iVar25 = 0;
            }
            else {
              uVar20 = FUN_00114614(param_1,0);
              if (uVar59 <= uVar20) goto LAB_001192b0;
              iVar25 = uVar20 * 0x1010101;
            }
            *(int *)(param_1 + 0x120c) = iVar25;
            *(int *)(param_1 + 0x1214) = iVar25;
            *(int *)(param_1 + 0x121c) = iVar25;
            *(int *)(param_1 + 0x1224) = iVar25;
            uVar41 = *(uint *)(&DAT_00030704 + param_1);
            uVar20 = local_4c;
            if (1 < uVar41) goto LAB_00116398;
LAB_001184b0:
            if (uVar41 == 0) goto LAB_00115f2a;
          }
          else {
            if (1 < uVar41) {
LAB_00116398:
              uVar59 = local_40[1];
              if ((int)(local_4c << 0x11) < 0) {
                if (local_40[1] < 2) {
                  iVar25 = 0;
                }
                else {
                  uVar20 = FUN_00114614(param_1,1,0);
                  if (uVar59 <= uVar20) goto LAB_001192b0;
                  iVar25 = uVar20 * 0x1010101;
                }
                *(int *)(param_1 + 0x1234) = iVar25;
                *(int *)(param_1 + 0x123c) = iVar25;
                *(int *)(param_1 + 0x1244) = iVar25;
                *(int *)(param_1 + 0x124c) = iVar25;
                uVar41 = *(uint *)(&DAT_00030704 + param_1);
                uVar20 = local_4c;
                if (uVar41 < 3) goto LAB_001184b0;
              }
              else {
                uVar20 = local_4c;
                if (uVar41 == 2) goto LAB_001184b6;
              }
              uVar59 = local_38;
              if ((int)(local_4c << 0xf) < 0) {
                if (local_38 < 2) {
                  iVar25 = 0;
                }
                else {
                  uVar20 = FUN_00114614(param_1,2,0);
                  if (uVar59 <= uVar20) {
LAB_001192b0:
                    av_log(*(undefined4 *)(param_1 + 4),0x10,"Reference %d >= %d\n",uVar20,uVar59);
                    return 0xffffffff;
                  }
                  iVar25 = uVar20 * 0x1010101;
                }
                *(int *)(param_1 + 0x125c) = iVar25;
                *(int *)(param_1 + 0x1264) = iVar25;
                *(int *)(param_1 + 0x126c) = iVar25;
                *(int *)(param_1 + 0x1274) = iVar25;
                uVar41 = *(uint *)(&DAT_00030704 + param_1);
                uVar20 = local_4c;
                if (uVar41 < 4) goto LAB_001184b0;
              }
              else {
                uVar20 = local_4c;
                if (uVar41 == 3) goto LAB_001184b6;
              }
              piVar35 = (int *)(param_1 + 0x1284);
              uVar30 = 3;
              uVar20 = local_4c;
              do {
                if ((0x1000 << ((uVar30 & 0x7f) << 1) & uVar20) != 0) {
                  uVar59 = local_40[uVar30];
                  iVar25 = 0;
                  if (1 < uVar59) {
                    uVar20 = FUN_00114614(param_1,uVar30);
                    if (uVar59 <= uVar20) goto LAB_001192b0;
                    iVar25 = uVar20 * 0x1010101;
                  }
                  piVar35[2] = iVar25;
                  piVar35[4] = iVar25;
                  piVar35[6] = iVar25;
                  *piVar35 = iVar25;
                  uVar41 = *(uint *)(&DAT_00030704 + param_1);
                  uVar20 = local_4c;
                }
                uVar30 = uVar30 + 1;
                piVar35 = piVar35 + 10;
              } while (uVar30 < uVar41);
              goto LAB_001184b0;
            }
            uVar41 = 1;
          }
LAB_001184b6:
          pbVar48 = (byte *)(param_1 + 0x66968);
          pcVar51 = (char *)(param_1 + 0x1203);
          psVar42 = (short *)(param_1 + 0x10e0);
          uVar59 = 0;
          do {
            if ((0x1000 << ((uVar59 & 0x7f) << 1) & uVar20) != 0) {
              cVar5 = pcVar51[5];
              cVar32 = pcVar51[9];
              cVar6 = pcVar51[1];
              cVar7 = pcVar51[8];
              if (cVar5 == -2) {
                cVar5 = *pcVar51;
                psVar62 = psVar42 + -10;
              }
              else {
                psVar62 = psVar42;
              }
              bVar24 = cVar32 == cVar6;
              if (cVar32 == cVar5) {
                bVar24 = bVar24 + 1;
              }
              if (cVar32 == cVar7) {
                bVar24 = bVar24 + 1;
              }
              if (bVar24 < 2) {
                if (bVar24 == 1) {
                  if (cVar32 == cVar7) goto LAB_00119442;
                  if (cVar32 == cVar6) {
                    sVar44 = psVar42[-8];
                    sVar45 = psVar42[-7];
                  }
                  else {
                    sVar44 = *psVar62;
                    sVar45 = psVar62[1];
                  }
                  iVar25 = (int)sVar44;
                  iVar26 = (int)sVar45;
                }
                else if (cVar5 == -2 && (cVar6 == -2 && cVar7 != -2)) {
LAB_00119442:
                  iVar25 = (int)psVar42[6];
                  iVar26 = (int)psVar42[7];
                }
                else {
                  iVar26 = (int)psVar42[6];
                  iVar25 = (int)psVar42[-8];
                  iVar33 = (int)*psVar62;
                  if (iVar25 < iVar26) {
                    if ((iVar25 < iVar33) && (iVar25 = iVar26, iVar33 <= iVar26)) {
                      iVar25 = iVar33;
                    }
                  }
                  else if ((iVar33 < iVar25) && (iVar25 = iVar26, iVar26 < iVar33)) {
                    iVar25 = iVar33;
                  }
                  iVar33 = (int)psVar42[7];
                  iVar26 = (int)psVar42[-7];
                  iVar60 = (int)psVar62[1];
                  if (iVar26 < iVar33) {
                    if ((iVar26 < iVar60) && (iVar26 = iVar33, iVar60 <= iVar33)) {
                      iVar26 = iVar60;
                    }
                  }
                  else if ((iVar60 < iVar26) && (iVar26 = iVar33, iVar33 < iVar60)) {
                    iVar26 = iVar60;
                  }
                }
              }
              else {
                iVar33 = (int)psVar42[6];
                iVar25 = (int)psVar42[-8];
                iVar26 = (int)*psVar62;
                if (iVar25 < iVar33) {
                  if ((iVar25 < iVar26) && (iVar25 = iVar33, iVar26 <= iVar33)) {
                    iVar25 = iVar26;
                  }
                }
                else if ((iVar26 < iVar25) && (iVar25 = iVar33, iVar33 < iVar26)) {
                  iVar25 = iVar26;
                }
                iVar60 = (int)psVar42[7];
                iVar26 = (int)psVar42[-7];
                iVar33 = (int)psVar62[1];
                if (iVar26 < iVar60) {
                  if ((iVar26 < iVar33) && (iVar26 = iVar60, iVar33 <= iVar60)) {
                    iVar26 = iVar33;
                  }
                }
                else if ((iVar33 < iVar26) && (iVar26 = iVar60, iVar60 < iVar33)) {
                  iVar26 = iVar33;
                }
              }
              bVar24 = pbVar48[1];
              bVar2 = pbVar48[0xf];
              iVar33 = FUN_00114760(param_1,0x28,(uint)*pbVar48 + (uint)pbVar48[0xe],&local_44);
              iVar60 = FUN_00114760(param_1,0x2f,(uint)bVar2 + (uint)bVar24,&local_38);
              uVar20 = (local_44 & 0xff) + local_38 * 0x100;
              iVar17 = uVar20 * 0x10000 + (uVar20 & 0xffff);
              *(int *)(pbVar48 + 0x10) = iVar17;
              *(int *)(pbVar48 + 0x14) = iVar17;
              *(int *)(pbVar48 + 0x20) = iVar17;
              *(int *)(pbVar48 + 0x24) = iVar17;
              *(int *)(pbVar48 + 0x30) = iVar17;
              *(int *)(pbVar48 + 0x34) = iVar17;
              *(int *)(pbVar48 + 0x40) = iVar17;
              *(int *)(pbVar48 + 0x44) = iVar17;
              iVar25 = (iVar25 + iVar33 & 0xffffU) + (iVar60 + iVar26) * 0x10000;
              *(int *)(psVar42 + 8) = iVar25;
              *(int *)(psVar42 + 10) = iVar25;
              *(int *)(psVar42 + 0xc) = iVar25;
              *(int *)(psVar42 + 0xe) = iVar25;
              *(int *)(psVar42 + 0x18) = iVar25;
              *(int *)(psVar42 + 0x1a) = iVar25;
              *(int *)(psVar42 + 0x1c) = iVar25;
              *(int *)(psVar42 + 0x1e) = iVar25;
              *(int *)(psVar42 + 0x28) = iVar25;
              *(int *)(psVar42 + 0x2a) = iVar25;
              *(int *)(psVar42 + 0x2c) = iVar25;
              *(int *)(psVar42 + 0x2e) = iVar25;
              *(int *)(psVar42 + 0x38) = iVar25;
              *(int *)(psVar42 + 0x3a) = iVar25;
              *(int *)(psVar42 + 0x3c) = iVar25;
              *(int *)(psVar42 + 0x3e) = iVar25;
              uVar41 = *(uint *)(&DAT_00030704 + param_1);
              uVar20 = local_4c;
            }
            uVar59 = uVar59 + 1;
            pbVar48 = pbVar48 + 0x50;
            psVar42 = psVar42 + 0x50;
            pcVar51 = pcVar51 + 0x28;
          } while (uVar59 < uVar41);
        }
      }
      else if ((int)(local_4c << 0x1b) < 0) {
        if (*(int *)(&DAT_00030704 + param_1) != 0) {
          local_e8 = (int *)(param_1 + 0x120c);
          puVar40 = local_40;
          uVar59 = 0;
          piVar35 = local_e8;
          do {
            if ((0x1000 << (uVar59 * 2 & 0xff) & local_4c) == 0) {
              *piVar35 = -1;
              piVar35[2] = -1;
            }
            else {
              uVar20 = *puVar40;
              if (uVar20 < 2) {
                iVar25 = 0;
              }
              else {
                uVar41 = FUN_00114614(param_1,uVar59,0);
                if (uVar20 <= uVar41) goto LAB_001192cc;
                iVar25 = uVar41 * 0x1010101;
              }
              *piVar35 = iVar25;
              piVar35[2] = iVar25;
            }
            if ((0x1000 << (uVar59 * 2 + 1 & 0xff) & local_4c) == 0) {
              piVar35[4] = -1;
              piVar35[6] = -1;
            }
            else {
              uVar20 = *puVar40;
              if (uVar20 < 2) {
                iVar25 = 0;
              }
              else {
                uVar41 = FUN_00114614(param_1,uVar59,8);
                if (uVar20 <= uVar41) {
LAB_001192cc:
                  av_log(*(undefined4 *)(param_1 + 4),0x10,"Reference %d >= %d\n",uVar41,uVar20);
                  return 0xffffffff;
                }
                iVar25 = uVar41 * 0x1010101;
              }
              piVar35[4] = iVar25;
              piVar35[6] = iVar25;
            }
            uVar59 = uVar59 + 1;
            piVar35 = piVar35 + 10;
            puVar40 = puVar40 + 1;
          } while (uVar59 < *(uint *)(&DAT_00030704 + param_1));
          if (*(uint *)(&DAT_00030704 + param_1) != 0) {
            local_e4 = (int *)(param_1 + 0x10e8);
            local_d8 = (int *)(param_1 + 0x66978);
            local_e0 = (int *)0x0;
            local_ec = (byte *)0x0;
LAB_00118e6e:
            iVar33 = 0;
            iVar25 = (int)local_e0 * 0x28;
            uVar59 = 0x3000 << ((uint)local_ec & 0xff);
            piVar58 = (int *)((int)local_e4 + 8);
            pbVar48 = &DAT_00441c74;
            iVar26 = param_1 + iVar25;
            piVar35 = local_d8;
            do {
              if ((0x1000 << ((int)local_ec + iVar33 & 0xffU) & local_4c) == 0) {
                *piVar35 = 0;
                piVar35[1] = 0;
                piVar35[4] = 0;
                piVar35[5] = 0;
                iVar60 = 0;
              }
              else {
                iVar60 = (int)(char)local_e8[iVar33 * 4];
                if (iVar33 == 0) {
                  if (iVar60 != (char)local_e8[-2]) goto LAB_00118ec6;
                  iVar60 = (int)*(short *)((int)local_e4 + -0x18);
                  iVar53 = *pbVar48 - 8;
                  iVar17 = (int)*(short *)((int)local_e4 + -0x16);
                  local_dc = *pbVar48 - 1;
                }
                else if (iVar60 == *(char *)((int)local_e8 + 0xf)) {
                  iVar60 = (int)*(short *)((int)local_e4 + 0x44);
                  iVar53 = *pbVar48 - 8;
                  iVar17 = (int)*(short *)((int)local_e4 + 0x46);
                  local_dc = *pbVar48 - 1;
                }
                else {
LAB_00118ec6:
                  uVar20 = (uint)*pbVar48;
                  iVar52 = iVar25 + 0x430;
                  iVar53 = uVar20 - 8;
                  local_dc = uVar20 - 1;
                  iVar37 = (int)*(char *)(iVar26 + iVar53 + 0x1200);
                  iVar54 = iVar53 + iVar52;
                  iVar31 = local_dc + iVar52;
                  iVar65 = (int)*(char *)(iVar26 + local_dc + 0x1200);
                  iVar18 = param_1 + iVar31 * 4;
                  iVar19 = param_1 + iVar54 * 4;
                  iVar17 = (int)*(char *)(iVar26 + (uVar20 - 4) + 0x1200);
                  if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
                    if (iVar17 == -2) goto LAB_001190e4;
LAB_00118f36:
                    piVar21 = (int *)(param_1 + ((uVar20 - 4) + iVar52) * 4);
                  }
                  else {
                    if (iVar17 != -2) goto LAB_00118f36;
                    if (((uVar20 < 0x14) || ((uVar20 & 7) != 4)) ||
                       (*(char *)((int)local_e8 + -1) == -2)) {
LAB_001190e4:
                      iVar17 = (int)*(char *)(iVar26 + (uVar20 - 9) + 0x1200);
                      piVar21 = (int *)(param_1 + ((uVar20 - 9) + iVar52) * 4);
                    }
                    else {
                      iVar63 = *(int *)(param_1 + 0x60c);
                      iVar17 = *(int *)(iVar63 + 0x608);
                      *local_e4 = 0;
                      piVar21 = local_e4;
                      if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
                        if (-1 < *(int *)(param_1 + 0xf00) << 0x18) goto LAB_001190e4;
                        uVar20 = ((int)uVar20 >> 5) + (*(uint *)(param_1 + 0x66c74) & 1) * 2;
                        iVar52 = *(int *)(param_1 + 0x66c8c) + *(int *)(param_1 + 0xeec);
                        if ((uVar59 & *(uint *)(iVar17 + (*(int *)(param_1 + 0x66c8c) *
                                                          ((int)uVar20 >> 2) + iVar52) * 4)) == 0)
                        goto LAB_0011984e;
                        iVar63 = iVar63 + (int)local_e0 * 4;
                        iVar17 = *(int *)(param_1 + 0x13dc) * uVar20 +
                                 *(int *)(*(int *)(param_1 + 0x13d4) + iVar52 * 4) + 3;
                        iVar55 = *(int *)(iVar63 + 0x5fc);
                        iVar63 = *(int *)(iVar63 + 0x61c);
                        *(short *)local_e4 = *(short *)(iVar55 + iVar17 * 4);
                        *(short *)((int)local_e4 + 2) = *(short *)(iVar55 + iVar17 * 4 + 2) << 1;
                        iVar17 = (int)*(char *)(iVar63 + iVar52 * 4 + (uVar20 & 0xfffffffe) + 1) >>
                                 1;
                      }
                      else {
                        if (*(int *)(param_1 + 0xf00) << 0x18 < 0) goto LAB_001190e4;
                        iVar52 = *(int *)(param_1 + ((0x23 < uVar20) + 0x3ba) * 4 + 4);
                        if ((uVar59 & *(uint *)(iVar17 + iVar52 * 4)) == 0) {
LAB_0011984e:
                          iVar17 = -1;
                        }
                        else {
                          iVar63 = iVar63 + (int)local_e0 * 4;
                          iVar17 = *(int *)(iVar63 + 0x61c);
                          iVar63 = *(int *)(iVar63 + 0x5fc);
                          iVar55 = *(int *)(*(int *)(param_1 + 0x13d4) + iVar52 * 4) +
                                   *(int *)(param_1 + 0x13dc) * ((uVar20 & 0xf) >> 2) + 3;
                          *(short *)local_e4 = *(short *)(iVar63 + iVar55 * 4);
                          *(short *)((int)local_e4 + 2) = *(short *)(iVar63 + iVar55 * 4 + 2) / 2;
                          iVar17 = (int)*(char *)(iVar17 + iVar52 * 4 + ((int)uVar20 >> 2 & 2U) + 1)
                                   << 1;
                        }
                      }
                    }
                  }
                  bVar24 = iVar60 == iVar37;
                  if (iVar60 == iVar17) {
                    bVar24 = bVar24 + 1;
                  }
                  if (iVar60 == iVar65) {
                    bVar24 = bVar24 + 1;
                  }
                  if (bVar24 < 2) {
                    if (bVar24 == 1) {
                      if (iVar60 == iVar65) {
                        iVar60 = (int)*(short *)(param_1 + iVar31 * 4);
                        iVar17 = (int)*(short *)(iVar18 + 2);
                      }
                      else {
                        if (iVar60 == iVar37) {
                          sVar44 = *(short *)(param_1 + iVar54 * 4);
                          sVar45 = *(short *)(iVar19 + 2);
                        }
                        else {
                          sVar44 = *(short *)piVar21;
                          sVar45 = *(short *)((int)piVar21 + 2);
                        }
                        iVar60 = (int)sVar44;
                        iVar17 = (int)sVar45;
                      }
                    }
                    else {
                      if (iVar17 != -2 || (iVar37 != -2 || iVar65 == -2)) goto LAB_00118f5e;
                      iVar60 = (int)*(short *)(param_1 + iVar31 * 4);
                      iVar17 = (int)*(short *)(iVar18 + 2);
                    }
                  }
                  else {
LAB_00118f5e:
                    iVar17 = (int)*(short *)(param_1 + iVar31 * 4);
                    iVar37 = (int)*(short *)piVar21;
                    iVar60 = (int)*(short *)(param_1 + iVar54 * 4);
                    if (iVar60 < iVar17) {
                      if ((iVar60 < iVar37) && (iVar60 = iVar17, iVar37 <= iVar17)) {
                        iVar60 = iVar37;
                      }
                    }
                    else if ((iVar37 < iVar60) && (iVar60 = iVar17, iVar17 < iVar37)) {
                      iVar60 = iVar37;
                    }
                    iVar31 = (int)*(short *)((int)piVar21 + 2);
                    iVar37 = (int)*(short *)(iVar18 + 2);
                    iVar17 = (int)*(short *)(iVar19 + 2);
                    if (iVar17 < iVar37) {
                      if ((iVar17 < iVar31) && (iVar17 = iVar37, iVar31 <= iVar37)) {
                        iVar17 = iVar31;
                      }
                    }
                    else if ((iVar31 < iVar17) && (iVar17 = iVar37, iVar37 < iVar31)) {
                      iVar17 = iVar31;
                    }
                  }
                }
                bVar24 = *(byte *)(param_1 + (iVar53 + iVar25) * 2 + 0x66961);
                bVar2 = *(byte *)(param_1 + (local_dc + iVar25) * 2 + 0x66961);
                iVar53 = FUN_00114760(param_1,0x28,
                                      (uint)*(byte *)(param_1 +
                                                     (int)(&UNK_000334b0 + iVar53 + iVar25) * 2) +
                                      (uint)*(byte *)(param_1 +
                                                     (int)(&UNK_000334b0 + local_dc + iVar25) * 2),
                                      &local_44);
                iVar37 = FUN_00114760(param_1,0x2f,(uint)bVar2 + (uint)bVar24,&local_38);
                uVar20 = (local_44 & 0xff) + local_38 * 0x100;
                iVar18 = uVar20 * 0x10000 + (uVar20 & 0xffff);
                *piVar35 = iVar18;
                piVar35[1] = iVar18;
                piVar35[4] = iVar18;
                piVar35[5] = iVar18;
                iVar60 = (iVar60 + iVar53 & 0xffffU) + (iVar37 + iVar17) * 0x10000;
              }
              *piVar58 = iVar60;
              piVar58[1] = iVar60;
              piVar35 = piVar35 + 8;
              piVar58[2] = iVar60;
              piVar58[3] = iVar60;
              pbVar48 = pbVar48 + 8;
              piVar58[8] = iVar60;
              piVar58[9] = iVar60;
              piVar58[10] = iVar60;
              piVar58[0xb] = iVar60;
              piVar58 = piVar58 + 0x10;
              if (iVar33 != 0) goto code_r0x00119034;
              iVar33 = 1;
            } while( true );
          }
          goto LAB_00117c7e;
        }
      }
      else if (*(int *)(&DAT_00030704 + param_1) != 0) {
        local_e8 = (int *)(param_1 + 0x120c);
        puVar40 = local_40;
        uVar59 = 0;
        psVar42 = (short *)local_e8;
        do {
          if ((0x1000 << (uVar59 * 2 & 0xff) & uVar20) == 0) {
            *psVar42 = -1;
            psVar42[4] = -1;
            psVar42[8] = -1;
            psVar42[0xc] = -1;
          }
          else {
            uVar41 = *puVar40;
            sVar44 = 0;
            if (1 < uVar41) {
              uVar20 = FUN_00114614(param_1,uVar59);
              if (uVar41 <= uVar20) goto LAB_001192ea;
              sVar44 = (short)uVar20 * 0x101;
              uVar20 = local_4c;
            }
            *psVar42 = sVar44;
            psVar42[4] = sVar44;
            psVar42[8] = sVar44;
            psVar42[0xc] = sVar44;
          }
          if ((0x1000 << (uVar59 * 2 + 1 & 0xff) & uVar20) == 0) {
            psVar42[1] = -1;
            psVar42[5] = -1;
            psVar42[9] = -1;
            psVar42[0xd] = -1;
          }
          else {
            uVar41 = *puVar40;
            if (uVar41 < 2) {
              sVar44 = 0;
            }
            else {
              uVar20 = FUN_00114614(param_1,uVar59,4);
              if (uVar41 <= uVar20) {
LAB_001192ea:
                av_log(*(undefined4 *)(param_1 + 4),0x10,"Reference %d >= %d\n",uVar20,uVar41);
                return 0xffffffff;
              }
              sVar44 = (short)uVar20 * 0x101;
              uVar20 = local_4c;
            }
            psVar42[1] = sVar44;
            psVar42[5] = sVar44;
            psVar42[9] = sVar44;
            psVar42[0xd] = sVar44;
          }
          uVar59 = uVar59 + 1;
          psVar42 = psVar42 + 0x14;
          puVar40 = puVar40 + 1;
        } while (uVar59 < *(uint *)(&DAT_00030704 + param_1));
        if (*(uint *)(&DAT_00030704 + param_1) != 0) {
          local_e0 = (int *)0x0;
          local_ec = (byte *)0x0;
          local_d8 = (int *)(param_1 + 0x66978);
          local_e4 = (int *)(param_1 + 0x10e8);
LAB_00118bf0:
          iVar33 = 0;
          iVar25 = (int)local_e0 * 0x28;
          uVar59 = 0x3000 << ((uint)local_ec & 0xff);
          iVar26 = param_1 + iVar25;
          pbVar48 = &DAT_00441c74;
          piVar58 = local_d8;
          piVar35 = local_e4;
          do {
            if ((uVar20 & 0x1000 << ((int)local_ec + iVar33 & 0xffU)) == 0) {
              *piVar58 = 0;
              piVar58[4] = 0;
              piVar58[8] = 0;
              piVar58[0xc] = 0;
              iVar60 = 0;
            }
            else {
              iVar60 = (int)(char)*(short *)((int)local_e8 + iVar33 * 2);
              if (iVar33 == 0) {
                if (iVar60 != *(char *)((int)local_e8 + -1)) goto LAB_00118c50;
                iVar60 = (int)(short)local_e4[1];
                iVar53 = *pbVar48 - 8;
                iVar17 = (int)*(short *)((int)local_e4 + 6);
                local_dc = *pbVar48 - 1;
              }
              else {
                iVar17 = (int)(char)*(short *)((int)local_e8 + -4);
                if (iVar17 == -2) {
                  iVar17 = (int)*(char *)((int)local_e8 + -7);
                  piVar21 = local_e4 + -5;
                }
                else {
                  piVar21 = local_e4 + -2;
                }
                if (iVar60 == iVar17) {
                  iVar60 = (int)(short)*piVar21;
                  iVar53 = *pbVar48 - 8;
                  iVar17 = (int)*(short *)((int)piVar21 + 2);
                  local_dc = *pbVar48 - 1;
                }
                else {
LAB_00118c50:
                  uVar20 = (uint)*pbVar48;
                  iVar52 = iVar25 + 0x430;
                  iVar53 = uVar20 - 8;
                  local_dc = uVar20 - 1;
                  iVar37 = (int)*(char *)(iVar26 + iVar53 + 0x1200);
                  iVar54 = iVar53 + iVar52;
                  iVar31 = local_dc + iVar52;
                  iVar65 = (int)*(char *)(iVar26 + local_dc + 0x1200);
                  iVar18 = param_1 + iVar31 * 4;
                  iVar19 = param_1 + iVar54 * 4;
                  iVar17 = (int)*(char *)(iVar26 + (uVar20 - 6) + 0x1200);
                  if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
                    if (iVar17 == -2) goto LAB_001190c6;
LAB_00118cc0:
                    piVar21 = (int *)(param_1 + ((uVar20 - 6) + iVar52) * 4);
                  }
                  else {
                    if (iVar17 != -2) goto LAB_00118cc0;
                    if (((uVar20 < 0x14) || ((uVar20 & 7) != 4)) ||
                       (*(char *)((int)local_e8 + -1) == -2)) {
LAB_001190c6:
                      iVar17 = (int)*(char *)(iVar26 + (uVar20 - 9) + 0x1200);
                      piVar21 = (int *)(param_1 + ((uVar20 - 9) + iVar52) * 4);
                    }
                    else {
                      iVar63 = *(int *)(param_1 + 0x60c);
                      iVar17 = *(int *)(iVar63 + 0x608);
                      *local_e4 = 0;
                      piVar21 = local_e4;
                      if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
                        if (-1 < *(int *)(param_1 + 0xf00) << 0x18) goto LAB_001190c6;
                        uVar20 = ((int)uVar20 >> 5) + (*(uint *)(param_1 + 0x66c74) & 1) * 2;
                        iVar52 = *(int *)(param_1 + 0x66c8c) + *(int *)(param_1 + 0xeec);
                        if ((uVar59 & *(uint *)(iVar17 + (*(int *)(param_1 + 0x66c8c) *
                                                          ((int)uVar20 >> 2) + iVar52) * 4)) == 0)
                        goto LAB_00119838;
                        iVar63 = iVar63 + (int)local_e0 * 4;
                        iVar17 = *(int *)(param_1 + 0x13dc) * uVar20 +
                                 *(int *)(*(int *)(param_1 + 0x13d4) + iVar52 * 4) + 3;
                        iVar55 = *(int *)(iVar63 + 0x5fc);
                        iVar63 = *(int *)(iVar63 + 0x61c);
                        *(short *)local_e4 = *(short *)(iVar55 + iVar17 * 4);
                        *(short *)((int)local_e4 + 2) = *(short *)(iVar55 + iVar17 * 4 + 2) << 1;
                        iVar17 = (int)*(char *)(iVar63 + iVar52 * 4 + (uVar20 & 0xfffffffe) + 1) >>
                                 1;
                      }
                      else {
                        if (*(int *)(param_1 + 0xf00) << 0x18 < 0) goto LAB_001190c6;
                        iVar52 = *(int *)(param_1 + ((0x23 < uVar20) + 0x3ba) * 4 + 4);
                        if ((uVar59 & *(uint *)(iVar17 + iVar52 * 4)) == 0) {
LAB_00119838:
                          iVar17 = -1;
                        }
                        else {
                          iVar63 = iVar63 + (int)local_e0 * 4;
                          iVar17 = *(int *)(iVar63 + 0x61c);
                          iVar63 = *(int *)(iVar63 + 0x5fc);
                          iVar55 = *(int *)(*(int *)(param_1 + 0x13d4) + iVar52 * 4) +
                                   *(int *)(param_1 + 0x13dc) * ((uVar20 & 0xf) >> 2) + 3;
                          *(short *)local_e4 = *(short *)(iVar63 + iVar55 * 4);
                          *(short *)((int)local_e4 + 2) = *(short *)(iVar63 + iVar55 * 4 + 2) / 2;
                          iVar17 = (int)*(char *)(iVar17 + iVar52 * 4 + ((int)uVar20 >> 2 & 2U) + 1)
                                   << 1;
                        }
                      }
                    }
                  }
                  bVar24 = iVar60 == iVar37;
                  if (iVar60 == iVar17) {
                    bVar24 = bVar24 + 1;
                  }
                  if (iVar60 == iVar65) {
                    bVar24 = bVar24 + 1;
                  }
                  if (bVar24 < 2) {
                    if (bVar24 == 1) {
                      if (iVar60 == iVar65) {
                        iVar60 = (int)*(short *)(param_1 + iVar31 * 4);
                        iVar17 = (int)*(short *)(iVar18 + 2);
                      }
                      else {
                        if (iVar60 == iVar37) {
                          sVar44 = *(short *)(param_1 + iVar54 * 4);
                          sVar45 = *(short *)(iVar19 + 2);
                        }
                        else {
                          sVar44 = (short)*piVar21;
                          sVar45 = *(short *)((int)piVar21 + 2);
                        }
                        iVar60 = (int)sVar44;
                        iVar17 = (int)sVar45;
                      }
                    }
                    else {
                      if (iVar17 != -2 || (iVar37 != -2 || iVar65 == -2)) goto LAB_00118ce8;
                      iVar60 = (int)*(short *)(param_1 + iVar31 * 4);
                      iVar17 = (int)*(short *)(iVar18 + 2);
                    }
                  }
                  else {
LAB_00118ce8:
                    iVar17 = (int)*(short *)(param_1 + iVar31 * 4);
                    iVar37 = (int)(short)*piVar21;
                    iVar60 = (int)*(short *)(param_1 + iVar54 * 4);
                    if (iVar60 < iVar17) {
                      if ((iVar60 < iVar37) && (iVar60 = iVar17, iVar37 <= iVar17)) {
                        iVar60 = iVar37;
                      }
                    }
                    else if ((iVar37 < iVar60) && (iVar60 = iVar17, iVar17 < iVar37)) {
                      iVar60 = iVar37;
                    }
                    iVar31 = (int)*(short *)((int)piVar21 + 2);
                    iVar37 = (int)*(short *)(iVar18 + 2);
                    iVar17 = (int)*(short *)(iVar19 + 2);
                    if (iVar17 < iVar37) {
                      if ((iVar17 < iVar31) && (iVar17 = iVar37, iVar31 <= iVar37)) {
                        iVar17 = iVar31;
                      }
                    }
                    else if ((iVar31 < iVar17) && (iVar17 = iVar37, iVar37 < iVar31)) {
                      iVar17 = iVar31;
                    }
                  }
                }
              }
              bVar24 = *(byte *)(param_1 + (iVar53 + iVar25) * 2 + 0x66961);
              bVar2 = *(byte *)(param_1 + (local_dc + iVar25) * 2 + 0x66961);
              iVar53 = FUN_00114760(param_1,0x28,
                                    (uint)*(byte *)(param_1 +
                                                   (int)(&UNK_000334b0 + iVar53 + iVar25) * 2) +
                                    (uint)*(byte *)(param_1 +
                                                   (int)(&UNK_000334b0 + local_dc + iVar25) * 2),
                                    &local_44);
              iVar37 = FUN_00114760(param_1,0x2f,(uint)bVar2 + (uint)bVar24,&local_38);
              uVar20 = (local_44 & 0xff) + local_38 * 0x100;
              iVar18 = uVar20 * 0x10000 + (uVar20 & 0xffff);
              *piVar58 = iVar18;
              piVar58[4] = iVar18;
              piVar58[8] = iVar18;
              piVar58[0xc] = iVar18;
              iVar60 = (iVar60 + iVar53 & 0xffffU) + (iVar37 + iVar17) * 0x10000;
            }
            piVar35[2] = iVar60;
            piVar35[3] = iVar60;
            piVar58 = piVar58 + 1;
            piVar35[10] = iVar60;
            piVar35[0xb] = iVar60;
            pbVar48 = pbVar48 + 4;
            piVar35[0x12] = iVar60;
            piVar35[0x13] = iVar60;
            piVar35[0x1a] = iVar60;
            piVar35[0x1b] = iVar60;
            uVar20 = local_4c;
            if (iVar33 != 0) goto LAB_00118dde;
            iVar33 = 1;
            piVar35 = piVar35 + 2;
          } while( true );
        }
      }
    }
    else {
      FUN_0011f44c(param_1,&local_4c);
      *(undefined4 *)(param_1 + 0x66978) = 0;
      *(undefined4 *)(param_1 + 0x6697c) = 0;
      *(undefined4 *)(param_1 + 0x66988) = 0;
      *(undefined4 *)(param_1 + 0x6698c) = 0;
      *(undefined4 *)(param_1 + 0x66998) = 0;
      *(undefined4 *)(param_1 + 0x6699c) = 0;
      *(undefined4 *)(param_1 + 0x669a8) = 0;
      *(undefined4 *)(param_1 + 0x669ac) = 0;
      *(undefined4 *)(param_1 + 0x669c8) = 0;
      *(undefined4 *)(param_1 + 0x669cc) = 0;
      *(undefined4 *)(param_1 + 0x669d8) = 0;
      *(undefined4 *)(param_1 + 0x669dc) = 0;
      *(undefined4 *)(param_1 + 0x669e8) = 0;
      *(undefined4 *)(param_1 + 0x669ec) = 0;
      *(undefined4 *)(param_1 + 0x669f8) = 0;
      *(undefined4 *)(param_1 + 0x669fc) = 0;
      local_f0 = local_f0 & *(uint *)(param_1 + 0x1434);
      uVar20 = local_4c;
    }
  }
  else {
    if ((int)(local_4c << 0x1f) < 0) {
      if (local_f0 == 0) {
LAB_00115e50:
        iVar25 = param_1 + 0x66510;
        iVar26 = param_1 + 0x66585;
        uVar59 = 0xc;
        pbVar48 = &DAT_00441c74;
        while( true ) {
          iVar60 = uVar59 + param_1;
          iVar33 = (int)*(char *)(iVar60 + 0xf0f);
          if ((int)*(char *)(iVar60 + 0xf08) <= (int)*(char *)(iVar60 + 0xf0f)) {
            iVar33 = (int)*(char *)(iVar60 + 0xf08);
          }
          if (iVar33 < 0) {
            iVar33 = 2;
          }
          iVar17 = FUN_0011347c(iVar25,param_1 + 0x66584);
          if (iVar17 == 0) {
            iVar17 = FUN_0011347c(iVar25,iVar26);
            iVar53 = FUN_0011347c(iVar25,iVar26);
            iVar37 = FUN_0011347c(iVar25,iVar26);
            iVar17 = iVar17 + iVar53 * 2 + iVar37 * 4;
            if (iVar33 <= iVar17) {
              iVar17 = iVar17 + 1;
            }
            *(char *)(iVar60 + 0xf10) = (char)iVar17;
          }
          else {
            *(char *)(iVar60 + 0xf10) = (char)iVar33;
          }
          if (pbVar48 == &DAT_00441c83) break;
          pbVar48 = pbVar48 + 1;
          uVar59 = (uint)*pbVar48;
        }
      }
      else {
        puVar40 = (uint *)(param_1 + 0x66510);
        iVar25 = FUN_001133e0(puVar40,*(int *)(param_1 + 0x1250) + 0x666cf + param_1);
        if (iVar25 == 0) goto LAB_00115e50;
        iVar25 = param_1 + 0x66585;
        local_4c = local_4c | 0x1000000;
        local_e8 = (int *)0xc;
        local_ec = &DAT_00441c74;
        while( true ) {
          uVar20 = (uint)*(byte *)(param_1 + 0x66584);
          iVar60 = (int)*(char *)(param_1 + (int)local_e8 + 0xf0f);
          bVar24 = (&DAT_00a5c4c0)[uVar20 + (*(uint *)(param_1 + 0x66514) & 0xc0) * 2];
          iVar26 = (int)*(char *)(param_1 + (int)local_e8 + 0xf08);
          uVar59 = *(uint *)(param_1 + 0x66514) - (uint)bVar24;
          iVar33 = uVar59 * 0x20000 - *puVar40;
          if (iVar60 <= iVar26) {
            iVar26 = iVar60;
          }
          uVar41 = iVar33 >> 0x1f;
          uVar20 = uVar20 ^ uVar41;
          uVar41 = *puVar40 - (uVar59 * 0x20000 & uVar41);
          if (iVar26 < 0) {
            iVar26 = 2;
          }
          *puVar40 = uVar41;
          if (iVar33 < 0) {
            uVar59 = (uint)bVar24;
          }
          *(uint *)(param_1 + 0x66514) = uVar59;
          sVar44 = (short)iVar26 * 0x101;
          *(byte *)(param_1 + 0x66584) = (&DAT_00a5c740)[uVar20];
          sVar3 = (&DAT_00a5c2c0)[uVar59];
          uVar41 = uVar41 << sVar3;
          *puVar40 = uVar41;
          *(uint *)(param_1 + 0x66514) = uVar59 << sVar3;
          if ((uVar41 & 0xffff) == 0) {
            pbVar48 = *(byte **)(param_1 + 0x66520);
            *puVar40 = ((uint)pbVar48[1] * 2 + (uint)*pbVar48 * 0x200 + -0xffff <<
                       (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar41 - 1 ^ uVar41) >> 0xf] & 0xff)) +
                       uVar41;
            *(byte **)(param_1 + 0x66520) = pbVar48 + 2;
          }
          if ((uVar20 & 1) == 0) {
            iVar33 = FUN_0011347c(puVar40,iVar25);
            iVar60 = FUN_0011347c(puVar40,iVar25);
            iVar17 = FUN_0011347c(puVar40,iVar25);
            iVar33 = iVar33 + iVar60 * 2 + iVar17 * 4;
            sVar44 = (short)iVar33;
            if (iVar26 <= iVar33) {
              sVar44 = sVar44 + 1;
            }
            *(short *)(param_1 + (int)local_e8 + 0xf10U) = sVar44 * 0x101;
            *(short *)(param_1 + (int)local_e8 + 0xf10U + 8) = sVar44 * 0x101;
          }
          else {
            *(short *)(param_1 + (int)local_e8 + 0xf10U) = sVar44;
            *(short *)((int)local_e8 + 0xf10U + param_1 + 8) = sVar44;
          }
          if (local_ec == &DAT_00441c80) break;
          local_ec = local_ec + 4;
          local_e8 = (int *)(uint)*local_ec;
        }
      }
      iVar26 = *(int *)(*(int *)(param_1 + 0x13d8) + *(int *)(param_1 + 0x66c94) * 4);
      iVar25 = *(int *)(param_1 + 0xf38) + iVar26;
      *(undefined4 *)(*(int *)(param_1 + 0xf38) + iVar26) = *(undefined4 *)(param_1 + 0xf34);
      *(undefined1 *)(iVar25 + 4) = *(undefined1 *)(param_1 + 0xf2f);
      *(undefined1 *)(iVar25 + 5) = *(undefined1 *)(param_1 + 0xf27);
      *(undefined1 *)(iVar25 + 6) = *(undefined1 *)(param_1 + 0xf1f);
      iVar25 = FUN_0011078c(param_1);
    }
    else {
      iVar25 = FUN_001108e4(param_1,*(undefined4 *)(param_1 + 0xedc),0);
      *(int *)(param_1 + 0xedc) = iVar25;
    }
    if (iVar25 < 0) {
      return 0xffffffff;
    }
    if (uVar28 < 2) {
      iVar25 = 0;
      if ((*(int *)(param_1 + 0xf00) != 0) &&
         (iVar25 = 0, *(char *)(*(int *)(param_1 + 0x66950) + *(int *)(param_1 + 0xeec)) != '\0')) {
        iVar25 = 1;
      }
      if ((*(int *)(param_1 + 0xef8) != 0) &&
         (*(char *)(*(int *)(param_1 + 0x66950) + *(int *)(param_1 + 0xee4)) != '\0')) {
        iVar25 = iVar25 + 1;
      }
      iVar26 = param_1 + 0x66510;
      iVar25 = FUN_001133e0(iVar26,iVar25 + 0x66580 + param_1);
      if (iVar25 == 0) {
        uVar22 = 0;
      }
      else {
        iVar25 = FUN_001133e0(iVar26,param_1 + 0x66583);
        if (iVar25 == 0) {
          uVar22 = 1;
        }
        else {
          iVar25 = FUN_001133e0(iVar26,param_1 + 0x66583);
          uVar22 = 3;
          if (iVar25 == 0) {
            uVar22 = 2;
          }
        }
      }
      *(undefined1 *)(*(int *)(param_1 + 0x66950) + iVar15) = uVar22;
      iVar25 = FUN_001108e4(param_1,uVar22,1);
      if (iVar25 < 0) {
        return 0xffffffff;
      }
      *(int *)(param_1 + 0xed8) = iVar25;
      uVar20 = local_4c;
    }
    else {
      *(undefined4 *)(param_1 + 0xed8) = 6;
      uVar20 = local_4c;
    }
  }
LAB_00115f2a:
  if ((uVar20 & 0x78) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x66950) + iVar15) = 0;
    iVar25 = *(int *)(param_1 + 0x13dc);
    iVar33 = *(int *)(param_1 + 0x66c94);
    iVar26 = *(int *)(param_1 + 0x66c74) * iVar25 + *(int *)(param_1 + 0x66c70);
    iVar60 = iVar33 * 4;
    if ((local_4c & 0x3000) == 0) {
      iVar17 = *(int *)(param_1 + 0xc2c);
      *(undefined2 *)(iVar17 + iVar33 * 4) = 0xffff;
      *(undefined2 *)(iVar17 + iVar60 + 2) = 0xffff;
    }
    else {
      puVar29 = (undefined8 *)(*(int *)(param_1 + 0xc0c) + iVar26 * 0x10);
      iVar17 = iVar25 * 4;
      *puVar29 = *(undefined8 *)(param_1 + 0x10f0);
      puVar29[1] = *(undefined8 *)(param_1 + 0x10f8);
      puVar29 = (undefined8 *)((int)puVar29 + iVar17);
      *puVar29 = *(undefined8 *)(param_1 + 0x1110);
      puVar29[1] = *(undefined8 *)(param_1 + 0x1118);
      puVar29 = (undefined8 *)((int)puVar29 + iVar17);
      *puVar29 = *(undefined8 *)(param_1 + 0x1130);
      puVar29[1] = *(undefined8 *)(param_1 + 0x1138);
      *(undefined8 *)(iVar17 + (int)puVar29) = *(undefined8 *)(param_1 + 0x1150);
      ((undefined8 *)(iVar17 + (int)puVar29))[1] = *(undefined8 *)(param_1 + 0x1158);
      puVar29 = (undefined8 *)
                (*(int *)(param_1 + 0x66958) +
                *(int *)(*(int *)(param_1 + 0x13d8) + *(int *)(param_1 + 0x66c94) * 4) * 2);
      if ((int)(local_4c << 0x14) < 0) {
        *puVar29 = 0;
        puVar29[1] = 0;
      }
      else {
        *puVar29 = *(undefined8 *)(param_1 + 0x669a8);
        *(undefined2 *)((int)puVar29 + 0xc) = *(undefined2 *)(param_1 + 0x6697e);
        *(undefined2 *)((int)puVar29 + 10) = *(undefined2 *)(param_1 + 0x6698e);
        *(undefined2 *)(puVar29 + 1) = *(undefined2 *)(param_1 + 0x6699e);
      }
      iVar17 = *(int *)(param_1 + 0xc2c) + iVar60;
      *(undefined1 *)(*(int *)(param_1 + 0xc2c) + iVar33 * 4) = *(undefined1 *)(param_1 + 0x120c);
      *(undefined1 *)(iVar17 + 1) = *(undefined1 *)(param_1 + 0x120e);
      *(undefined1 *)(iVar17 + 2) = *(undefined1 *)(param_1 + 0x121c);
      *(undefined1 *)(iVar17 + 3) = *(undefined1 *)(param_1 + 0x121e);
    }
    if ((local_4c & 0xc000) != 0) {
      iVar25 = iVar25 * 4;
      puVar36 = (undefined8 *)(*(int *)(param_1 + 0xc10) + iVar26 * 0x10);
      *puVar36 = *(undefined8 *)(param_1 + 0x1190);
      puVar29 = (undefined8 *)((int)puVar36 + iVar25);
      puVar36[1] = *(undefined8 *)(param_1 + 0x1198);
      *puVar29 = *(undefined8 *)(param_1 + 0x11b0);
      puVar46 = (undefined8 *)((int)puVar29 + iVar25);
      puVar36 = (undefined8 *)(iVar25 + (int)puVar46);
      puVar29[1] = *(undefined8 *)(param_1 + 0x11b8);
      *puVar46 = *(undefined8 *)(param_1 + 0x11d0);
      puVar46[1] = *(undefined8 *)(param_1 + 0x11d8);
      *puVar36 = *(undefined8 *)(param_1 + 0x11f0);
      uVar16 = *(undefined4 *)(param_1 + 0x11fc);
      *(undefined4 *)(puVar36 + 1) = *(undefined4 *)(param_1 + 0x11f8);
      *(undefined4 *)((int)puVar36 + 0xc) = uVar16;
      puVar29 = (undefined8 *)
                (*(int *)(param_1 + 0x6695c) +
                *(int *)(*(int *)(param_1 + 0x13d8) + *(int *)(param_1 + 0x66c94) * 4) * 2);
      if ((int)(local_4c << 0x14) < 0) {
        *puVar29 = 0;
        puVar29[1] = 0;
      }
      else {
        uVar16 = *(undefined4 *)(param_1 + 0x669fc);
        *(undefined4 *)puVar29 = *(undefined4 *)(param_1 + 0x669f8);
        *(undefined4 *)((int)puVar29 + 4) = uVar16;
        *(undefined2 *)((int)puVar29 + 0xc) = *(undefined2 *)(param_1 + 0x669ce);
        *(undefined2 *)((int)puVar29 + 10) = *(undefined2 *)(param_1 + 0x669de);
        *(undefined2 *)(puVar29 + 1) = *(undefined2 *)(param_1 + 0x669ee);
      }
      iVar25 = *(int *)(param_1 + 0xc30) + iVar60;
      *(undefined1 *)(*(int *)(param_1 + 0xc30) + iVar60) = *(undefined1 *)(param_1 + 0x1234);
      *(undefined1 *)(iVar25 + 1) = *(undefined1 *)(param_1 + 0x1236);
      *(undefined1 *)(iVar25 + 2) = *(undefined1 *)(param_1 + 0x1244);
      *(undefined1 *)(iVar25 + 3) = *(undefined1 *)(param_1 + 0x1246);
    }
    if ((*(int *)(&DAT_0002afb8 + param_1) == 3) && ((int)(local_4c << 0x19) < 0)) {
      iVar25 = *(int *)(param_1 + 0x66a00) + *(int *)(param_1 + 0x66c94) * 4;
      *(char *)(iVar25 + 1) = (char)(*(ushort *)(&DAT_0002afda + param_1) >> 1);
      *(char *)(iVar25 + 2) = (char)(*(ushort *)(&DAT_0002afdc + param_1) >> 1);
      *(char *)(iVar25 + 3) = (char)(*(ushort *)(&DAT_0002afde + param_1) >> 1);
    }
    uVar20 = local_4c;
  }
  if ((int)(uVar20 << 0x1e) < 0) {
    if (0xf < local_f8 && 1 < uVar28) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"gray chroma\n");
      return 0xbebbb1b7;
    }
  }
  else {
    iVar26 = *(int *)(param_1 + 0x66948);
    uVar20 = *(uint *)(param_1 + 0x6694c);
    iVar25 = param_1 + 0x66510;
    uVar59 = (uint)((uVar20 & 2) == 0);
    if (-1 < iVar26 << 0x1d) {
      uVar59 = uVar59 + 2;
    }
    uVar59 = FUN_001133e0(iVar25,uVar59 + 0x66589 + param_1);
    uVar41 = ~uVar59 & 1;
    if (-1 < iVar26 << 0x1c) {
      uVar41 = uVar41 + 2;
    }
    iVar26 = FUN_001133e0(iVar25,uVar41 + 0x66589 + param_1);
    uVar20 = (uint)((uVar20 & 8) == 0);
    iVar26 = uVar59 + iVar26 * 2;
    if (-1 < (int)(uVar59 << 0x1f)) {
      uVar20 = uVar20 + 2;
    }
    iVar33 = FUN_001133e0(iVar25,uVar20 + 0x66589 + param_1);
    local_f8 = iVar26 + iVar33 * 4;
    uVar59 = (uint)((local_f8 & 4) == 0);
    if (-1 < iVar26 * 0x40000000) {
      uVar59 = uVar59 + 2;
    }
    iVar26 = FUN_001133e0(iVar25,uVar59 + 0x66589 + param_1);
    local_f8 = local_f8 + iVar26 * 8;
    if (uVar28 < 2) {
      uVar59 = *(uint *)(param_1 + 0x66948);
      uVar20 = *(uint *)(param_1 + 0x6694c);
      uVar28 = (uint)((uVar20 & 0x30) != 0);
      if ((uVar59 & 0x30) != 0) {
        uVar28 = uVar28 + 2;
      }
      iVar26 = FUN_001133e0(iVar25,param_1 + uVar28 + 0x6658d);
      if (iVar26 != 0) {
        iVar26 = 0x66593;
        iVar33 = 0x66591;
        if ((uVar20 & 0x3f) >> 4 == 2) {
          iVar26 = 0x66594;
          iVar33 = 0x66592;
        }
        if ((uVar59 & 0x3f) >> 4 == 2) {
          iVar33 = iVar26;
        }
        iVar25 = FUN_001133e0(iVar25,iVar33 + param_1);
        local_f8 = local_f8 | (iVar25 + 1) * 0x10;
      }
    }
    uVar20 = local_4c;
  }
  *(uint *)(param_1 + 0x66944) = local_f8;
  *(short *)(*(int *)(param_1 + 0x66940) + iVar15 * 2) = (short)local_f8;
  if ((local_f0 == 0) || ((local_f8 & 0xf) == 0)) {
    if ((*(int *)(param_1 + 0x13f8) == 3) && ((int)(uVar20 << 7) < 0)) goto LAB_00116d02;
LAB_00116640:
    *(uint *)(*(int *)(param_1 + 0xc18) + iVar15 * 4) = uVar20;
    if ((local_4c & 2) == 0 && local_f8 == 0) {
      *(undefined4 *)(param_1 + 0x104c) = 0;
      *(undefined4 *)(param_1 + 0x1054) = 0;
      *(undefined4 *)(param_1 + 0x105c) = 0;
      *(undefined4 *)(param_1 + 0x1064) = 0;
      *(undefined4 *)(param_1 + 0x1074) = 0;
      *(undefined4 *)(param_1 + 0x107c) = 0;
      *(undefined4 *)(param_1 + 0x1084) = 0;
      *(undefined4 *)(param_1 + 0x108c) = 0;
      *(undefined4 *)(param_1 + 0x109c) = 0;
      *(undefined4 *)(param_1 + 0x10a4) = 0;
      *(undefined4 *)(param_1 + 0x10ac) = 0;
      *(undefined4 *)(param_1 + 0x10b4) = 0;
      *(undefined4 *)(param_1 + 0x66954) = 0;
      goto LAB_001166ba;
    }
  }
  else {
    if ((uVar20 & 7) == 0) {
      iVar25 = FUN_001133e0(param_1 + 0x66510,*(int *)(param_1 + 0x1250) + 0x666cf + param_1);
      uVar20 = local_4c | iVar25 << 0x18;
      local_4c = uVar20;
    }
    if ((*(int *)(param_1 + 0x13f8) == 3) && ((int)(uVar20 << 7) < 0)) {
LAB_00116d02:
      if ((*(int *)(param_1 + 0xf00) != 0) && (-1 < *(int *)(param_1 + 0xf00) << 7)) {
        if ((uVar20 & 7) == 0) {
          uVar22 = 0;
        }
        else {
          uVar22 = 0x40;
        }
        *(undefined1 *)(param_1 + 0x10a3) = uVar22;
        *(undefined1 *)(param_1 + 0x109b) = uVar22;
        *(undefined1 *)(param_1 + 0x107b) = uVar22;
        *(undefined1 *)(param_1 + 0x1073) = uVar22;
        *(undefined1 *)(param_1 + 0x1053) = uVar22;
        *(undefined1 *)(param_1 + 0x104b) = uVar22;
      }
      if ((*(int *)(param_1 + 0xf04) != 0) && (-1 < *(int *)(param_1 + 0xf04) << 7)) {
        if ((uVar20 & 7) == 0) {
          uVar22 = 0;
        }
        else {
          uVar22 = 0x40;
        }
        *(undefined1 *)(param_1 + 0x10b3) = uVar22;
        *(undefined1 *)(param_1 + 0x10ab) = uVar22;
        *(undefined1 *)(param_1 + 0x108b) = uVar22;
        *(undefined1 *)(param_1 + 0x1083) = uVar22;
        *(undefined1 *)(param_1 + 0x1063) = uVar22;
        *(undefined1 *)(param_1 + 0x105b) = uVar22;
      }
      if ((*(int *)(param_1 + 0xef8) != 0) && (-1 < *(int *)(param_1 + 0xef8) << 7)) {
        if ((uVar20 & 7) == 0) {
          uVar16 = 0;
        }
        else {
          uVar16 = 0x40404040;
        }
        *(undefined4 *)(param_1 + 0x1044) = uVar16;
        *(undefined4 *)(param_1 + 0x106c) = uVar16;
        *(undefined4 *)(param_1 + 0x1094) = uVar16;
      }
      goto LAB_00116640;
    }
    *(uint *)(*(int *)(param_1 + 0xc18) + iVar15 * 4) = uVar20;
  }
  if ((int)(local_4c << 0x18) < 0) {
    if (*(int *)(param_1 + 0xeb0) == 0) {
      local_e8 = (int *)(param_1 + 0x66bec);
      local_f0 = param_1 + 0x66bdc;
    }
    else {
      local_e8 = (int *)(param_1 + 0x66acc);
      local_f0 = param_1 + 0x66abc;
    }
  }
  else if (*(int *)(param_1 + 0xeb0) == 0) {
    local_e8 = (int *)(param_1 + 0x66b5c);
    local_f0 = param_1 + 0x66b4c;
  }
  else {
    local_e8 = (int *)(param_1 + 0x66a3c);
    local_f0 = param_1 + 0x66a2c;
  }
  iVar26 = param_1 + 0x66510;
  iVar25 = 0x6657d;
  if (*(int *)(param_1 + 0x66954) == 0) {
    iVar25 = 0x6657c;
  }
  iVar25 = FUN_001133e0(iVar26,iVar25 + param_1);
  if (iVar25 == 0) {
    uVar28 = *(uint *)(param_1 + 0xeb0);
    *(undefined4 *)(param_1 + 0x66954) = 0;
  }
  else {
    iVar60 = 1;
    iVar25 = 2;
    iVar33 = (*(int *)(param_1 + 0x188c) + -8) * 6;
    uVar59 = iVar33 + 0x33;
    while( true ) {
      iVar17 = FUN_001133e0(iVar26,iVar25 + 0x6657c + param_1);
      iVar25 = 3;
      if (iVar17 == 0) break;
      iVar60 = iVar60 + 1;
      if ((int)(uVar59 * 2) < iVar60) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"cabac decode of qscale diff failed at %d %d\n",
               *(undefined4 *)(param_1 + 0x66c70),*(undefined4 *)(param_1 + 0x66c74));
        return 0xffffffff;
      }
    }
    iVar25 = iVar60 + 1 >> 1;
    if (-1 < iVar60 << 0x1f) {
      iVar25 = -iVar25;
    }
    *(int *)(param_1 + 0x66954) = iVar25;
    uVar28 = iVar25 + *(int *)(param_1 + 0xeb0);
    if (uVar59 < uVar28) {
      iVar33 = iVar33 + 0x34;
      if (-1 < (int)uVar28) {
        uVar28 = uVar28 - iVar33;
        goto LAB_00116a74;
      }
      uVar28 = uVar28 + iVar33;
      *(uint *)(param_1 + 0xeb0) = uVar28;
    }
    else {
LAB_00116a74:
      *(uint *)(param_1 + 0xeb0) = uVar28;
    }
    *(uint *)(param_1 + 0xe8c) = (uint)*(byte *)(param_1 + uVar28 + 0x1ac4);
    *(uint *)(param_1 + 0xe90) = (uint)*(byte *)(param_1 + uVar28 + 0x1b1c);
  }
  if ((local_4c & 2) == 0) {
    uVar59 = local_4c & 0x1000000;
    if ((local_4c & 7) == 0) {
      iVar25 = 3;
    }
    else {
      iVar25 = 0;
    }
    uVar20 = 0;
    do {
      if (((int)local_f8 >> (uVar20 & 0xff) & 1U) == 0) {
        bVar24 = (&DAT_00441c74)[uVar20 * 4];
        *(undefined2 *)(param_1 + bVar24 + 0x1040) = 0;
        *(undefined2 *)(param_1 + bVar24 + 0x1040 + 8) = 0;
      }
      else if (uVar59 == 0) {
        iVar17 = uVar20 * 4;
        iVar33 = iVar17 + 4;
        iVar60 = *(int *)(param_1 + (iVar25 + 0xabde) * 4 + 4);
        local_ec = &DAT_00441c74 + iVar17;
        do {
          iVar53 = (uint)*local_ec + param_1;
          uVar41 = (uint)(*(char *)(iVar53 + 0x103f) != '\0');
          if (*(char *)(iVar53 + 0x1038) != '\0') {
            uVar41 = uVar41 + 2;
          }
          iVar37 = FUN_0011347c(iVar26,uVar41 + 0x6659d + param_1);
          if (iVar37 == 0) {
            *(undefined1 *)(iVar53 + 0x1040) = 0;
          }
          else {
            FUN_001154b0(param_1,param_1 + 0x65450 + ((iVar17 << 4) << (uVar34 & 0xff)) * 2,2,iVar17
                         ,local_f0,iVar60 + uVar28 * 0x40,0x10);
          }
          iVar17 = iVar17 + 1;
          local_ec = local_ec + 1;
        } while (iVar33 != iVar17);
      }
      else {
        iVar33 = *(int *)(param_1 + (iVar25 + 0xabe4) * 4 + 4);
        if (*(int *)(param_1 + 0x13f8) == 3) {
          bVar24 = (&DAT_00441c74)[uVar20 * 4];
          iVar60 = param_1 + (uint)bVar24;
          uVar41 = (uint)(*(char *)(iVar60 + 0x103f) != '\0');
          if (*(char *)(iVar60 + 0x1038) != '\0') {
            uVar41 = uVar41 + 2;
          }
          iVar60 = FUN_0011347c(iVar26,uVar41 + 0x66934 + param_1);
          if (iVar60 == 0) {
            iVar33 = bVar24 + 0x1040;
            *(undefined2 *)(param_1 + iVar33) = 0;
            *(undefined2 *)(param_1 + iVar33 + 8) = 0;
            goto LAB_0011705c;
          }
        }
        FUN_001154b0(param_1,param_1 + 0x65450 + ((uVar20 << 6) << (uVar34 & 0xff)) * 2,5,
                     uVar20 << 2,local_e8,iVar33 + uVar28 * 0x100,0x40);
      }
LAB_0011705c:
      uVar20 = uVar20 + 1;
    } while (uVar20 != 4);
  }
  else {
    *(undefined8 *)(param_1 + 0x66050) = 0;
    *(undefined8 *)(param_1 + 0x66058) = 0;
    *(undefined8 *)(param_1 + 0x66060) = 0;
    *(undefined8 *)(param_1 + 0x66068) = 0;
    *(undefined8 *)(param_1 + 0x66070) = 0;
    *(undefined8 *)(param_1 + 0x66078) = 0;
    *(undefined8 *)(param_1 + 0x66080) = 0;
    *(undefined8 *)(param_1 + 0x66088) = 0;
    iVar25 = -((*(int *)(param_1 + 0x6694c) << 0x17) >> 0x1f);
    if (*(int *)(param_1 + 0x66948) << 0x17 < 0) {
      iVar25 = iVar25 + 2;
    }
    iVar25 = FUN_0011347c(iVar26,iVar25 + 0x66595 + param_1);
    if (iVar25 == 0) {
      *(undefined1 *)(param_1 + 0x1040) = 0;
    }
    else {
      FUN_00114988(param_1,param_1 + 0x66050,0,0x30,local_f0,0x10);
    }
    if ((local_f8 & 0xf) == 0) {
      *(undefined4 *)(param_1 + 0x104c) = 0;
      *(undefined4 *)(param_1 + 0x1054) = 0;
      *(undefined4 *)(param_1 + 0x105c) = 0;
      *(undefined4 *)(param_1 + 0x1064) = 0;
    }
    else {
      iVar25 = *(int *)(&DAT_0002af7c + param_1);
      iVar33 = 0;
      pbVar48 = &DAT_00441c74;
      uVar59 = 0xc;
      while( true ) {
        iVar60 = uVar59 + param_1;
        uVar59 = (uint)(*(char *)(iVar60 + 0x103f) != '\0');
        if (*(char *)(iVar60 + 0x1038) != '\0') {
          uVar59 = uVar59 + 2;
        }
        iVar17 = FUN_0011347c(iVar26,uVar59 + 0x66599 + param_1);
        if (iVar17 == 0) {
          *(undefined1 *)(iVar60 + 0x1040) = 0;
        }
        else {
          FUN_001154b0(param_1,param_1 + 0x65450 + ((iVar33 << 4) << (uVar34 & 0xff)) * 2,1,iVar33,
                       local_f0 + 1,iVar25 + uVar28 * 0x40,0xf);
        }
        iVar33 = iVar33 + 1;
        if (iVar33 == 0x10) break;
        pbVar48 = pbVar48 + 1;
        uVar59 = (uint)*pbVar48;
      }
    }
  }
  if (*(int *)(param_1 + 0x13f8) == 3) {
    iVar25 = *(int *)(param_1 + 0xe8c);
    if ((local_4c & 2) == 0) {
      uVar59 = local_4c & 0x1000000;
      if ((local_4c & 7) == 0) {
        iVar33 = 4;
      }
      else {
        iVar33 = 1;
      }
      uVar41 = 0x34;
      uVar23 = (undefined2)(local_f8 & 1);
      uVar28 = 0;
      puVar39 = &DAT_00441c74;
      uVar20 = 0;
      if ((local_f8 & 1) == 0) goto LAB_00118264;
      do {
        if (uVar59 == 0) {
          iVar17 = uVar28 * 4 + 0x10;
          iVar60 = *(int *)(param_1 + (iVar33 + 0xabde) * 4 + 4);
          pbVar48 = puVar39 + 0x11;
          while( true ) {
            iVar53 = uVar41 + param_1;
            uVar20 = (uint)(*(char *)(iVar53 + 0x103f) != '\0');
            if (*(char *)(iVar53 + 0x1038) != '\0') {
              uVar20 = uVar20 + 2;
            }
            iVar37 = FUN_0011347c(iVar26,uVar20 + 0x66714 + param_1);
            if (iVar37 == 0) {
              *(undefined1 *)(iVar53 + 0x1040) = 0;
            }
            else {
              FUN_001154b0(param_1,param_1 + 0x65450 + ((iVar17 << 4) << (uVar34 & 0xff)) * 2,8,
                           iVar17,local_f0,iVar60 + iVar25 * 0x40,0x10);
            }
            iVar17 = iVar17 + 1;
            if (uVar28 * 4 + 0x14 == iVar17) break;
            uVar41 = (uint)*pbVar48;
            pbVar48 = pbVar48 + 1;
          }
        }
        else {
          iVar60 = *(int *)(param_1 + (iVar33 + 0xabe4) * 4 + 4);
          uVar20 = (uint)(*(char *)(param_1 + uVar41 + 0x103f) != '\0');
          if (*(char *)(param_1 + uVar41 + 0x1038) != '\0') {
            uVar20 = uVar20 + 2;
          }
          iVar17 = FUN_0011347c(iVar26,uVar20 + 0x66938 + param_1);
          if (iVar17 == 0) {
            *(undefined2 *)(param_1 + uVar41 + 0x1040) = 0;
            *(undefined2 *)(param_1 + uVar41 + 0x1040 + 8) = 0;
          }
          else {
            FUN_001154b0(param_1,param_1 + 0x65450 + (uVar28 * 0x40 + 0x100 << (uVar34 & 0xff)) * 2,
                         9,uVar28 * 4 + 0x10,local_e8,iVar60 + iVar25 * 0x100,0x40);
          }
        }
        while( true ) {
          uVar28 = uVar28 + 1;
          puVar56 = puVar39 + 4;
          if (uVar28 == 4) goto LAB_0011827c;
          uVar41 = (uint)(byte)puVar39[0x14];
          uVar30 = (int)local_f8 >> (uVar28 & 0xff) & 1;
          uVar23 = (undefined2)uVar30;
          puVar39 = puVar56;
          uVar20 = uVar28;
          if (uVar30 != 0) break;
LAB_00118264:
          uVar28 = uVar20;
          *(undefined2 *)(param_1 + uVar41 + 0x1040) = uVar23;
          *(undefined2 *)(param_1 + uVar41 + 0x1040 + 8) = uVar23;
        }
      } while( true );
    }
    *(undefined8 *)(param_1 + 0x66090) = 0;
    *(undefined8 *)(param_1 + 0x66098) = 0;
    *(undefined8 *)(param_1 + 0x660a0) = 0;
    *(undefined8 *)(param_1 + 0x660a8) = 0;
    *(undefined8 *)(param_1 + 0x660b0) = 0;
    *(undefined8 *)(param_1 + 0x660b8) = 0;
    *(undefined8 *)(param_1 + 0x660c0) = 0;
    *(undefined8 *)(param_1 + 0x660c8) = 0;
    iVar33 = -((*(int *)(param_1 + 0x6694c) << 0x16) >> 0x1f);
    if (*(int *)(param_1 + 0x66948) << 0x16 < 0) {
      iVar33 = iVar33 + 2;
    }
    iVar33 = FUN_0011347c(iVar26,iVar33 + 0x6670c + param_1);
    if (iVar33 == 0) {
      *(undefined1 *)(param_1 + 0x1068) = 0;
    }
    else {
      FUN_00114988(param_1,param_1 + 0x66090,6,0x31,local_f0,0x10);
    }
    if ((local_f8 & 0xf) == 0) {
      *(undefined4 *)(param_1 + 0x1074) = 0;
      *(undefined4 *)(param_1 + 0x107c) = 0;
      *(undefined4 *)(param_1 + 0x1084) = 0;
      *(undefined4 *)(param_1 + 0x108c) = 0;
    }
    else {
      iVar33 = *(int *)(&DAT_0002af80 + param_1);
      iVar60 = 0x10;
      pbVar48 = &DAT_00441c84;
      uVar59 = 0x34;
      while( true ) {
        iVar17 = uVar59 + param_1;
        uVar59 = (uint)(*(char *)(iVar17 + 0x103f) != '\0');
        if (*(char *)(iVar17 + 0x1038) != '\0') {
          uVar59 = uVar59 + 2;
        }
        iVar53 = FUN_0011347c(iVar26,uVar59 + 0x66710 + param_1);
        if (iVar53 == 0) {
          *(undefined1 *)(iVar17 + 0x1040) = 0;
        }
        else {
          FUN_001154b0(param_1,param_1 + 0x65450 + ((iVar60 << 4) << (uVar34 & 0xff)) * 2,7,iVar60,
                       local_f0 + 1,iVar33 + iVar25 * 0x40,0xf);
        }
        iVar60 = iVar60 + 1;
        if (iVar60 == 0x20) break;
        pbVar48 = pbVar48 + 1;
        uVar59 = (uint)*pbVar48;
      }
    }
LAB_0011827c:
    iVar25 = *(int *)(param_1 + 0xe90);
    if ((local_4c & 2) == 0) {
      uVar59 = local_4c & 0x1000000;
      if ((local_4c & 7) == 0) {
        iVar33 = 5;
      }
      else {
        iVar33 = 2;
      }
      uVar23 = (undefined2)(local_f8 & 1);
      uVar41 = 0x5c;
      uVar28 = 0;
      uVar20 = 0;
      puVar39 = &DAT_00441c74;
      if ((local_f8 & 1) == 0) goto LAB_0011844e;
      do {
        if (uVar59 == 0) {
          iVar17 = uVar28 * 4 + 0x20;
          iVar60 = *(int *)(param_1 + (iVar33 + 0xabde) * 4 + 4);
          pbVar48 = puVar39 + 0x21;
          while( true ) {
            iVar53 = uVar41 + param_1;
            uVar20 = (uint)(*(char *)(iVar53 + 0x103f) != '\0');
            if (*(char *)(iVar53 + 0x1038) != '\0') {
              uVar20 = uVar20 + 2;
            }
            iVar37 = FUN_0011347c(iVar26,uVar20 + 0x66720 + param_1);
            if (iVar37 == 0) {
              *(undefined1 *)(iVar53 + 0x1040) = 0;
            }
            else {
              FUN_001154b0(param_1,param_1 + 0x65450 + ((iVar17 << 4) << (uVar34 & 0xff)) * 2,0xc,
                           iVar17,local_f0,iVar60 + iVar25 * 0x40,0x10);
            }
            iVar17 = iVar17 + 1;
            if (iVar17 == uVar28 * 4 + 0x24) break;
            uVar41 = (uint)*pbVar48;
            pbVar48 = pbVar48 + 1;
          }
        }
        else {
          iVar60 = *(int *)(param_1 + (iVar33 + 0xabe4) * 4 + 4);
          uVar20 = (uint)(*(char *)(param_1 + uVar41 + 0x103f) != '\0');
          if (*(char *)(param_1 + uVar41 + 0x1038) != '\0') {
            uVar20 = uVar20 + 2;
          }
          iVar17 = FUN_0011347c(iVar26,uVar20 + 0x6693c + param_1);
          if (iVar17 == 0) {
            *(undefined2 *)(param_1 + uVar41 + 0x1040) = 0;
            *(undefined2 *)(param_1 + uVar41 + 0x1040 + 8) = 0;
          }
          else {
            FUN_001154b0(param_1,param_1 + 0x65450 + (uVar28 * 0x40 + 0x200 << (uVar34 & 0xff)) * 2,
                         0xd,uVar28 * 4 + 0x20,local_e8,iVar60 + iVar25 * 0x100,0x40);
          }
        }
        while( true ) {
          uVar28 = uVar28 + 1;
          puVar56 = puVar39 + 4;
          if (uVar28 == 4) goto LAB_001166ba;
          uVar41 = (uint)(byte)puVar39[0x24];
          uVar30 = (int)local_f8 >> (uVar28 & 0xff) & 1;
          uVar23 = (undefined2)uVar30;
          uVar20 = uVar28;
          puVar39 = puVar56;
          if (uVar30 != 0) break;
LAB_0011844e:
          uVar28 = uVar20;
          *(undefined2 *)(param_1 + uVar41 + 0x1040) = uVar23;
          *(undefined2 *)(param_1 + uVar41 + 0x1040 + 8) = uVar23;
        }
      } while( true );
    }
    *(undefined8 *)(param_1 + 0x660d0) = 0;
    *(undefined8 *)(param_1 + 0x660d8) = 0;
    *(undefined8 *)(param_1 + 0x660e0) = 0;
    *(undefined8 *)(param_1 + 0x660e8) = 0;
    *(undefined8 *)(param_1 + 0x660f0) = 0;
    *(undefined8 *)(param_1 + 0x660f8) = 0;
    *(undefined8 *)(param_1 + 0x66100) = 0;
    *(undefined8 *)(param_1 + 0x66108) = 0;
    iVar33 = -((*(int *)(param_1 + 0x6694c) << 0x15) >> 0x1f);
    if (*(int *)(param_1 + 0x66948) << 0x15 < 0) {
      iVar33 = iVar33 + 2;
    }
    iVar33 = FUN_0011347c(iVar26,iVar33 + 0x66718 + param_1);
    if (iVar33 == 0) {
      *(undefined1 *)(param_1 + 0x1090) = 0;
    }
    else {
      FUN_00114988(param_1,param_1 + 0x660d0,10,0x32,local_f0,0x10);
    }
    if ((local_f8 & 0xf) != 0) {
      iVar33 = *(int *)(&DAT_0002af84 + param_1);
      iVar60 = 0x20;
      pbVar48 = &DAT_00441c94;
      uVar59 = 0x5c;
      while( true ) {
        iVar17 = uVar59 + param_1;
        uVar59 = (uint)(*(char *)(iVar17 + 0x103f) != '\0');
        if (*(char *)(iVar17 + 0x1038) != '\0') {
          uVar59 = uVar59 + 2;
        }
        iVar53 = FUN_0011347c(iVar26,uVar59 + 0x6671c + param_1);
        if (iVar53 == 0) {
          *(undefined1 *)(iVar17 + 0x1040) = 0;
        }
        else {
          FUN_001154b0(param_1,param_1 + 0x65450 + ((iVar60 << 4) << (uVar34 & 0xff)) * 2,0xb,iVar60
                       ,local_f0 + 1,iVar33 + iVar25 * 0x40,0xf);
        }
        iVar60 = iVar60 + 1;
        if (iVar60 == 0x30) break;
        pbVar48 = pbVar48 + 1;
        uVar59 = (uint)*pbVar48;
      }
      goto LAB_001166ba;
    }
  }
  else {
    if (*(int *)(param_1 + 0x13f8) == 2) {
      if ((local_f8 & 0x30) != 0) {
        iVar25 = -((*(int *)(param_1 + 0x6694c) << 0x19) >> 0x1f);
        if (*(int *)(param_1 + 0x66948) << 0x19 < 0) {
          iVar25 = iVar25 + 2;
        }
        iVar25 = FUN_0011347c(iVar26,iVar25 + 0x665a1 + param_1);
        if (iVar25 == 0) {
          *(undefined1 *)(param_1 + 0x1068) = 0;
        }
        else {
          FUN_00114f64(param_1,(0x200 << (uVar34 & 0xff)) + param_1 + 0x65450,0x31);
        }
        iVar25 = -((*(int *)(param_1 + 0x6694c) << 0x18) >> 0x1f);
        if (*(int *)(param_1 + 0x66948) << 0x18 < 0) {
          iVar25 = iVar25 + 2;
        }
        iVar25 = FUN_0011347c(iVar26,iVar25 + 0x665a1 + param_1);
        if (iVar25 == 0) {
          *(undefined1 *)(param_1 + 0x1090) = 0;
        }
        else {
          FUN_00114f64(param_1,(0x400 << (uVar34 & 0xff)) + param_1 + 0x65450,0x32);
        }
      }
      if ((int)(local_f8 << 0x1a) < 0) {
        iVar33 = 0x10 << (uVar34 & 0xff);
        uVar59 = 0x34;
        iVar25 = local_f0 + 1;
        iVar60 = 0;
        local_d8 = (int *)&DAT_00441c74;
        local_cc = (byte *)(param_1 + 0xe8c);
        while( true ) {
          iVar17 = iVar60 + 1;
          local_f0 = param_1 + 0x65450 + (iVar17 * 0x100 << (uVar34 & 0xff)) * 2;
          if ((local_4c & 7) == 0) {
            iVar60 = iVar60 + 4;
          }
          else {
            iVar60 = iVar17;
          }
          iVar53 = *(int *)local_cc;
          iVar37 = *(int *)(param_1 + (iVar60 + 0xabde) * 4 + 4);
          local_e0 = (int *)(iVar17 * 0x10);
          iVar60 = (int)local_e0 + 0x10;
          pbVar48 = (byte *)((int)local_d8 + 0x13);
          while( true ) {
            pbVar47 = pbVar48 + -3;
            uVar28 = local_f0;
            while( true ) {
              iVar18 = uVar59 + param_1;
              uVar59 = (uint)(*(char *)(iVar18 + 0x103f) != '\0');
              if (*(char *)(iVar18 + 0x1038) != '\0') {
                uVar59 = uVar59 + 2;
              }
              iVar19 = FUN_0011347c(iVar26,uVar59 + 0x665a5 + param_1);
              if (iVar19 == 0) {
                *(undefined1 *)(iVar18 + 0x1040) = 0;
              }
              else {
                FUN_001154b0(param_1,uVar28,4,pbVar47 + -0x441c74,iVar25,iVar37 + iVar53 * 0x40,0xf)
                ;
              }
              uVar28 = uVar28 + iVar33 * 2;
              if (pbVar48 == pbVar47) break;
              pbVar47 = pbVar47 + 1;
              uVar59 = (uint)*pbVar47;
            }
            local_f0 = local_f0 + iVar33 * 8;
            local_e0 = (int *)((int)local_e0 + 8);
            if ((int *)iVar60 == local_e0) break;
            uVar59 = (uint)pbVar48[5];
            pbVar48 = pbVar48 + 8;
          }
          if (iVar17 == 2) break;
          uVar59 = (uint)*(byte *)((int)local_d8 + 0x20);
          iVar60 = 1;
          local_d8 = (int *)((int)local_d8 + 0x10);
          local_cc = (byte *)((int)local_cc + 4);
        }
        goto LAB_001166ba;
      }
    }
    else {
      if ((local_f8 & 0x30) != 0) {
        iVar25 = -((*(int *)(param_1 + 0x6694c) << 0x19) >> 0x1f);
        if (*(int *)(param_1 + 0x66948) << 0x19 < 0) {
          iVar25 = iVar25 + 2;
        }
        iVar25 = FUN_0011347c(iVar26,iVar25 + 0x665a1 + param_1);
        if (iVar25 == 0) {
          *(undefined1 *)(param_1 + 0x1068) = 0;
        }
        else {
          FUN_00114988(param_1,(0x200 << (uVar34 & 0xff)) + param_1 + 0x65450,3,0x31,&DAT_00442788,4
                      );
        }
        iVar25 = -((*(int *)(param_1 + 0x6694c) << 0x18) >> 0x1f);
        if (*(int *)(param_1 + 0x66948) << 0x18 < 0) {
          iVar25 = iVar25 + 2;
        }
        iVar25 = FUN_0011347c(iVar26,iVar25 + 0x665a1 + param_1);
        if (iVar25 == 0) {
          *(undefined1 *)(param_1 + 0x1090) = 0;
        }
        else {
          FUN_00114988(param_1,(0x400 << (uVar34 & 0xff)) + param_1 + 0x65450,3,0x32,&DAT_00442788,4
                      );
        }
      }
      if ((int)(local_f8 << 0x1a) < 0) {
        uVar59 = 0x34;
        iVar33 = 0x14;
        local_ec = &DAT_00441c85;
        iVar25 = 0;
        local_e0 = (int *)(param_1 + 0xe8c);
        while( true ) {
          iVar60 = iVar25 + 1;
          if ((local_4c & 7) == 0) {
            iVar25 = iVar25 + 4;
          }
          else {
            iVar25 = iVar60;
          }
          iVar17 = *local_e0;
          iVar53 = *(int *)(param_1 + (iVar25 + 0xabde) * 4 + 4);
          iVar25 = iVar60 * 0x10;
          pbVar48 = local_ec;
          while( true ) {
            iVar37 = uVar59 + param_1;
            uVar59 = (uint)(*(char *)(iVar37 + 0x103f) != '\0');
            if (*(char *)(iVar37 + 0x1038) != '\0') {
              uVar59 = uVar59 + 2;
            }
            iVar18 = FUN_0011347c(iVar26,uVar59 + 0x665a5 + param_1);
            if (iVar18 == 0) {
              *(undefined1 *)(iVar37 + 0x1040) = 0;
            }
            else {
              FUN_001154b0(param_1,param_1 + 0x65450 + ((iVar25 << 4) << (uVar34 & 0xff)) * 2,4,
                           iVar25,local_f0 + 1,iVar53 + iVar17 * 0x40,0xf);
            }
            iVar25 = iVar25 + 1;
            if (iVar33 == iVar25) break;
            uVar59 = (uint)*pbVar48;
            pbVar48 = pbVar48 + 1;
          }
          iVar33 = iVar33 + 0x10;
          if (iVar60 == 2) break;
          uVar59 = (uint)local_ec[0xf];
          iVar25 = 1;
          local_ec = local_ec + 0x10;
          local_e0 = local_e0 + 1;
        }
        goto LAB_001166ba;
      }
    }
    *(undefined4 *)(param_1 + 0x1074) = 0;
    *(undefined4 *)(param_1 + 0x107c) = 0;
    *(undefined4 *)(param_1 + 0x1084) = 0;
    *(undefined4 *)(param_1 + 0x108c) = 0;
  }
  *(undefined4 *)(param_1 + 0x109c) = 0;
  *(undefined4 *)(param_1 + 0x10a4) = 0;
  *(undefined4 *)(param_1 + 0x10ac) = 0;
  *(undefined4 *)(param_1 + 0x10b4) = 0;
LAB_001166ba:
  *(char *)(*(int *)(param_1 + 0xc00) + iVar15) = (char)*(undefined4 *)(param_1 + 0xeb0);
  iVar15 = *(int *)(param_1 + 0x10b8);
  iVar25 = *(int *)(param_1 + 0x66c94) * 0x30;
  *(undefined4 *)(iVar15 + iVar25) = *(undefined4 *)(param_1 + 0x104c);
  iVar25 = iVar25 + iVar15;
  *(undefined4 *)(iVar25 + 4) = *(undefined4 *)(param_1 + 0x1054);
  *(undefined4 *)(iVar25 + 8) = *(undefined4 *)(param_1 + 0x105c);
  *(undefined4 *)(iVar25 + 0xc) = *(undefined4 *)(param_1 + 0x1064);
  *(undefined4 *)(iVar25 + 0x10) = *(undefined4 *)(param_1 + 0x1074);
  *(undefined4 *)(iVar25 + 0x14) = *(undefined4 *)(param_1 + 0x107c);
  *(undefined4 *)(iVar25 + 0x20) = *(undefined4 *)(param_1 + 0x109c);
  *(undefined4 *)(iVar25 + 0x24) = *(undefined4 *)(param_1 + 0x10a4);
  if (*(int *)(param_1 + 0xeac) == 0) {
    *(undefined4 *)(iVar25 + 0x18) = *(undefined4 *)(param_1 + 0x1084);
    *(undefined4 *)(iVar25 + 0x1c) = *(undefined4 *)(param_1 + 0x108c);
    *(undefined4 *)(iVar25 + 0x28) = *(undefined4 *)(param_1 + 0x10ac);
    *(undefined4 *)(iVar25 + 0x2c) = *(undefined4 *)(param_1 + 0x10b4);
    return 0;
  }
  return 0;
LAB_00117c62:
  local_98 = local_98 + 1;
  local_90 = local_90 + 0x50;
  if (*(uint *)(&DAT_00030704 + param_1) <= local_98) goto LAB_00117c7e;
  goto LAB_00117bac;
code_r0x00119034:
  local_ec = (byte *)((int)local_ec + 2);
  local_d8 = local_d8 + 0x14;
  local_e0 = (int *)((int)local_e0 + 1);
  local_e4 = (int *)((int)local_e4 + 0xa0);
  local_e8 = local_e8 + 10;
  if (*(uint *)(&DAT_00030704 + param_1) <= local_e0) goto LAB_00117c7e;
  goto LAB_00118e6e;
LAB_00118dde:
  local_ec = (byte *)((int)local_ec + 2);
  local_d8 = local_d8 + 0x14;
  local_e0 = (int *)((int)local_e0 + 1);
  local_e4 = local_e4 + 0x28;
  local_e8 = (int *)((int)local_e8 + 0x28);
  if (*(uint *)(&DAT_00030704 + param_1) <= local_e0) goto LAB_00117c7e;
  goto LAB_00118bf0;
}
