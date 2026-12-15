// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00302b00、FUN_00302bb4，操作全局量 LAB_00302cea、LAB_00302d30，根据条件分支处理，包含循环遍历。
// 名称：FUN_00302c68
// 地址：0x302c68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00302c68(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined1 uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined1 uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined4 *puVar30;
  uint local_dc;
  uint local_cc;
  int local_c8;
  undefined1 *local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_ac;
  uint local_a4;
  int local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_7c;
  uint local_78;
  int local_74;
  uint local_5c;
  uint local_54;
  undefined1 auStack_48 [8];
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;

  iVar8 = *(int *)(param_1 + 0x2c4);
  iVar15 = *(int *)(param_1 + 0x2cc) * param_2;
  if (0 < iVar8) {
    iVar22 = *(int *)(param_1 + 0x720);
    iVar12 = 0;
    do {
      while( true ) {
        uVar10 = *(uint *)(*(int *)(iVar22 + 0x2c) + iVar15 * 4);
        if ((uVar10 & 0x1000007) != 0) {
          iVar24 = *(int *)(param_1 + 0x1d80);
          *(undefined2 *)(*(int *)(param_1 + 0x1d88) + iVar15 * 2) = 0xffff;
          *(undefined2 *)(iVar24 + iVar15 * 2) = 0xffff;
        }
        if ((uVar10 & 7) == 0) break;
        iVar12 = iVar12 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x1d84) + iVar15) = 0xff;
        iVar15 = iVar15 + 1;
        iVar8 = *(int *)(param_1 + 0x2c4);
        if (iVar8 <= iVar12) goto LAB_00302cea;
        iVar22 = *(int *)(param_1 + 0x720);
      }
      iVar12 = iVar12 + 1;
      iVar15 = iVar15 + 1;
    } while (iVar12 < iVar8);
LAB_00302cea:
    local_74 = *(int *)(param_1 + 0x2cc);
    local_a0 = param_2 * local_74;
    if (0 < iVar8) {
      iVar8 = param_1 + 0x19b0;
      local_a4 = 0;
LAB_00302d30:
      puVar30 = *(undefined4 **)(param_1 + 0x720);
      iVar22 = (int)*(char *)(puVar30[5] + local_a0);
      iVar12 = puVar30[0xb];
      uVar13 = (uint)(byte)(&DAT_0051b488)[iVar22];
      uVar2 = (&DAT_0051b468)[iVar22];
      uVar10 = *(uint *)(iVar12 + local_a0 * 4);
      iVar15 = uVar13 * 3;
      if (*(int *)(param_1 + 0x25c) * *(int *)(param_1 + 600) < 0x6301) {
        iVar24 = uVar13 * 4;
      }
      else {
        iVar24 = iVar15;
      }
      iVar16 = *(int *)(param_1 + 0x1d84);
      uVar9 = uVar10 & 0x1000007;
      bVar1 = *(byte *)(iVar16 + local_a0);
      if (uVar9 == 0) {
        iVar20 = 0x20;
      }
      else {
        iVar20 = 0x40;
      }
      uVar23 = bVar1 & 0xf;
      uVar25 = (uint)(bVar1 >> 4);
      iVar17 = *(int *)(param_1 + 0x1d88);
      iVar28 = *(int *)(param_1 + 0x1d80);
      uVar7 = *(ushort *)(iVar17 + local_a0 * 2);
      local_dc = (uint)uVar7;
      iVar27 = *(int *)(param_1 + 0x2c8) + -1;
      uVar18 = (uint)*(ushort *)(iVar28 + local_a0 * 2);
      uVar3 = (&UNK_0051b4a8)[iVar20 + iVar22];
      if (param_2 == 0) {
        local_9c = 0;
        local_98 = 0;
        local_8c = 0;
        local_7c = 0;
        local_40 = 0;
        local_3c = 0;
        local_94 = uVar9;
        uVar5 = uVar3;
      }
      else {
        iVar20 = local_a0 - local_74;
        uVar21 = *(uint *)(iVar12 + iVar20 * 4);
        if ((uVar21 & 0x1000007) == 0) {
          iVar29 = 0x20;
        }
        else {
          iVar29 = 0x40;
        }
        local_7c = (uint)*(ushort *)(iVar17 + iVar20 * 2);
        uVar5 = (&UNK_0051b4a8)[iVar29 + iVar22];
        local_9c = (int)(uint)*(ushort *)(iVar28 + iVar20 * 2) >> 0xc;
        local_40 = *(byte *)(iVar16 + iVar20) & 0xf;
        local_3c = (uint)(*(byte *)(iVar16 + iVar20) >> 4);
        local_94 = (uVar21 | uVar10) & 0x1000007;
        local_98 = (int)local_40 >> 2;
        local_8c = (int)local_3c >> 2;
      }
      if (local_a4 == 0) {
        local_34 = local_a4;
        local_38 = local_a4;
        local_78 = local_a4;
        local_90 = local_a4;
        uVar11 = 0;
        uVar21 = 0;
        local_ac = uVar9;
        uVar4 = uVar3;
      }
      else {
        uVar21 = *(uint *)(local_a0 * 4 + iVar12 + -4);
        bVar6 = *(byte *)(iVar16 + local_a0 + -1);
        iVar20 = local_a0 * 2 + -2;
        if ((uVar21 & 0x1000007) == 0) {
          iVar29 = 0x20;
        }
        else {
          iVar29 = 0x40;
        }
        local_90 = (uint)*(ushort *)(iVar17 + iVar20);
        local_38 = bVar6 & 0xf;
        local_34 = (uint)(bVar6 >> 4);
        uVar4 = (&UNK_0051b4a8)[iVar29 + iVar22];
        uVar11 = *(ushort *)(iVar28 + iVar20) >> 3 & 0x1111;
        local_ac = (uVar21 | uVar10) & 0x1000007;
        uVar21 = (int)local_38 >> 1 & 5;
        local_78 = (int)local_34 >> 1 & 5;
      }
      if (param_2 < iVar27) {
        local_74 = local_74 + local_a0;
        uVar9 = (uVar10 | *(uint *)(iVar12 + local_74 * 4)) & 0x1000007;
        local_dc = CONCAT22(*(undefined2 *)(iVar17 + local_74 * 2),uVar7);
        uVar10 = *(byte *)(iVar16 + local_74) & 0xf0 | uVar25;
        local_bc = uVar23 | (*(byte *)(iVar16 + local_74) & 0xf) << 4;
      }
      else {
        uVar10 = uVar25;
        local_bc = uVar23;
      }
      local_cc = local_9c | uVar18 << 4 | local_dc;
      local_c4 = (undefined1 *)(uVar11 | (uVar18 & 0x7ffff777) << 1 | local_dc);
      if (local_a4 == 0) {
        local_c4 = (undefined1 *)((uint)local_c4 & 0xffffeeee);
      }
      if (param_2 == 0) {
        local_cc = local_cc & 0xfffffff0;
      }
      if ((iVar27 == param_2) || (uVar9 != 0)) {
        local_cc = local_cc & 0xfff0ffff;
      }
      local_c0 = local_98 | uVar23 << 2 | local_bc;
      local_b8 = (bVar1 & 0xd) << 1 | uVar21 | local_bc;
      if (local_a4 == 0) {
        local_b8 = local_b8 & 0xfffffffa;
      }
      if (param_2 == 0) {
        local_c0 = local_c0 & 0xfffffffc;
      }
      if ((iVar27 == param_2) || (uVar9 != 0)) {
        local_c0 = local_c0 & 0xffffffcf;
      }
      local_54 = local_8c | uVar25 << 2 | uVar10;
      local_5c = (uVar25 & 0x7ffffffd) << 1 | local_78 | uVar10;
      if (local_a4 == 0) {
        local_5c = local_5c & 0xfffffffa;
      }
      if (param_2 == 0) {
        local_54 = local_54 & 0xfffffffc;
      }
      if ((iVar27 == param_2) || (uVar9 != 0)) {
        local_54 = local_54 & 0xffffffcf;
      }
      uVar9 = 0;
LAB_00302f3a:
      uVar23 = 0;
      uVar18 = 8 << (uVar9 & 0xff) & local_90;
      iVar12 = *(int *)*puVar30 +
               *(int *)(param_1 + 0x2e0) * (param_2 * 0x10 + uVar9) + local_a4 * 0x10;
      uVar19 = uVar4;
      if (uVar18 == 0) {
        uVar19 = 0;
      }
      do {
        uVar25 = uVar9 + uVar23;
        uVar26 = uVar3;
        if ((1 << (uVar25 & 0xff) & local_dc) == 0) {
          uVar26 = 0;
        }
        uVar21 = uVar23 << 2;
        if (uVar9 != 0) {
          uVar21 = uVar25;
        }
        uVar11 = 0x10 << (uVar25 & 0xff);
        if ((uVar11 & local_cc) != 0) {
          uVar14 = uVar3;
          if ((uVar11 & local_dc) == 0) {
            uVar14 = 0;
          }
          FUN_00302b00(iVar8,iVar12 + *(int *)(param_1 + 0x2e0) * 4,*(int *)(param_1 + 0x2e0),uVar21
                       ,uVar14,uVar26,uVar2,uVar13,iVar24,0,0);
        }
        uVar25 = (int)local_c4 >> (uVar25 & 0xff) & 1;
        if (uVar25 == 0) {
          if (uVar9 == 0) {
LAB_00303030:
            if ((-1 < ((int)local_cc >> (uVar23 & 0xff)) << 0x1f) || (local_94 == 0))
            goto LAB_00303018;
            uVar14 = uVar5;
            if ((0x1000 << (uVar23 & 0xff) & local_7c) == 0) {
              uVar14 = 0;
            }
            if (uVar23 != 0) {
              uVar25 = 0;
            }
            FUN_00302b00(iVar8,iVar12,*(undefined4 *)(param_1 + 0x2e0),uVar21,uVar26,uVar14,uVar2,
                         uVar13,iVar24,1,0);
            if (uVar25 != 0) goto LAB_0030308a;
          }
LAB_00303022:
          if (uVar23 == 3) goto LAB_00303092;
        }
        else if (uVar23 == 0) {
          if (local_ac == 0) {
            uVar14 = uVar4;
            if (uVar18 == 0) {
              uVar14 = 0;
            }
            goto LAB_00302fee;
          }
          if (uVar9 == 0) goto LAB_00303030;
LAB_003030aa:
          FUN_00302b00(iVar8,iVar12,*(undefined4 *)(param_1 + 0x2e0),uVar21,uVar26,uVar19,uVar2,
                       uVar13,iVar24,1,1);
        }
        else {
          uVar14 = uVar3;
          if ((1 << ((uVar9 - 1) + uVar23 & 0xff) & local_dc) == 0) {
            uVar14 = 0;
          }
LAB_00302fee:
          FUN_00302b00(iVar8,iVar12,*(undefined4 *)(param_1 + 0x2e0),uVar21,uVar26,uVar14,uVar2,
                       uVar13,iVar24,0,1);
          if (uVar9 == 0) goto LAB_00303030;
LAB_00303018:
          if (uVar23 != 0) {
            uVar25 = 0;
          }
          if (uVar25 == 0) goto LAB_00303022;
LAB_0030308a:
          if (local_ac != 0) goto LAB_003030aa;
        }
        uVar23 = uVar23 + 1;
        iVar12 = iVar12 + 4;
      } while( true );
    }
  }
  return;
LAB_00303092:
  uVar9 = uVar9 + 4;
  if (uVar9 == 0x10) goto LAB_003030e6;
  puVar30 = *(undefined4 **)(param_1 + 0x720);
  goto LAB_00302f3a;
LAB_003030e6:
  iVar12 = 0;
  local_c8 = 1;
  local_c4 = auStack_48;
LAB_0030310a:
  uVar9 = iVar12 << 1;
  iVar22 = 0;
  iVar24 = *(int *)(**(int **)(param_1 + 0x720) + local_c8 * 4) +
           local_a4 * 8 + *(int *)(param_1 + 0x2e4) * (param_2 * 2 + iVar12) * 4;
  do {
    uVar18 = uVar9 + 2;
    uVar19 = 0;
    if (((int)local_bc >> (uVar9 & 0xff) & 1U) != 0) {
      uVar19 = uVar3;
    }
    if (((int)local_c0 >> (uVar18 & 0xff)) << 0x1f < 0) {
      uVar26 = 0;
      if (((int)local_bc >> (uVar18 & 0xff) & 1U) != 0) {
        uVar26 = uVar3;
      }
      FUN_00302bb4(iVar8,iVar24 + *(int *)(param_1 + 0x2e4) * 4,*(int *)(param_1 + 0x2e4),
                   iVar22 << 3,uVar26,uVar19,uVar2,uVar13,iVar15,0,0);
    }
    uVar23 = (int)local_b8 >> (uVar9 & 0xff) & 1;
    if (uVar23 == 0) {
      if (iVar12 == 0) {
LAB_00303228:
        if ((-1 < ((int)local_c0 >> (uVar9 & 0xff)) << 0x1f) || (local_94 == 0)) goto LAB_003031e2;
        uVar26 = 0;
        if ((*(int *)(local_c4 + 8) >> (uVar18 & 0xff) & 1U) != 0) {
          uVar26 = uVar5;
        }
        FUN_00302bb4(iVar8,iVar24,*(undefined4 *)(param_1 + 0x2e4),iVar22 << 3,uVar19,uVar26,uVar2,
                     uVar13,iVar15,1,0);
        if (iVar22 != 0) {
          uVar23 = 0;
        }
        if (uVar23 != 0) goto LAB_00303280;
      }
LAB_003031ee:
      if (iVar22 == 1) break;
    }
    else if (iVar22 == 0) {
      if (local_ac == 0) {
        uVar26 = 0;
        if ((*(int *)(local_c4 + 0x10) >> (uVar9 + 1 & 0xff) & 1U) != 0) {
          uVar26 = uVar4;
        }
        goto LAB_003031b4;
      }
      if (iVar12 == 0) goto LAB_00303228;
LAB_0030329e:
      uVar26 = 0;
      if ((*(int *)(local_c4 + 0x10) >> (uVar9 + 1 & 0xff) & 1U) != 0) {
        uVar26 = uVar4;
      }
      FUN_00302bb4(iVar8,iVar24,*(undefined4 *)(param_1 + 0x2e4),iVar12 << 3,uVar19,uVar26,uVar2,
                   uVar13,iVar15,1,1);
    }
    else {
      uVar26 = 0;
      if (((int)local_bc >> (uVar9 - 1 & 0xff) & 1U) != 0) {
        uVar26 = uVar3;
      }
LAB_003031b4:
      FUN_00302bb4(iVar8,iVar24,*(undefined4 *)(param_1 + 0x2e4),iVar12 << 3,uVar19,uVar26,uVar2,
                   uVar13,iVar15,0,1);
      if (iVar12 == 0) goto LAB_00303228;
LAB_003031e2:
      if (iVar22 != 0) {
        uVar23 = 0;
      }
      if (uVar23 == 0) goto LAB_003031ee;
LAB_00303280:
      if (local_ac != 0) goto LAB_0030329e;
    }
    uVar9 = uVar9 + 1;
    iVar22 = iVar22 + 1;
    iVar24 = iVar24 + 4;
  } while( true );
  if (iVar12 == 0) {
    iVar12 = 1;
    goto LAB_0030310a;
  }
  local_c4 = local_c4 + 4;
  if (local_c8 != 2) {
    local_c0 = local_54;
    local_b8 = local_5c;
    local_c8 = iVar12 + 1;
    iVar12 = 0;
    local_bc = uVar10;
    goto LAB_0030310a;
  }
  local_a4 = local_a4 + 1;
  local_a0 = local_a0 + 1;
  if (*(int *)(param_1 + 0x2c4) <= (int)local_a4) {
    return;
  }
  local_74 = *(int *)(param_1 + 0x2cc);
  goto LAB_00302d30;
}
