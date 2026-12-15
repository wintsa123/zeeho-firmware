// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: pcre_exec
// address: 0x11b838
// body: available
// range: 0x11b838-0x11c583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pcre_exec(int *param_1,ulong *param_2,byte *param_3,int param_4,int param_5,ulong param_6,
             int *param_7,int param_8)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  ushort uVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  byte bVar14;
  bool bVar15;
  byte bVar16;
  undefined1 uVar17;
  int iVar18;
  undefined4 uVar19;
  long lVar20;
  undefined8 *puVar21;
  uint uVar22;
  uint uVar23;
  int *piVar24;
  uint uVar25;
  byte *pbVar26;
  ulong uVar27;
  byte bVar28;
  uint uVar29;
  ulong uVar30;
  byte *pbVar31;
  byte *local_188;
  byte *local_160;
  byte *local_158;
  long local_130;
  int local_124;
  int local_11c;
  undefined8 local_118;
  ulong local_110;
  ulong local_108;
  int *local_100;
  uint local_f8;
  int local_f4;
  undefined8 local_f0;
  uint local_e8;
  uint local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  long local_d8;
  undefined2 local_d0;
  undefined *local_c8;
  undefined *local_c0;
  undefined *puStack_b8;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  int local_90;
  uint local_8c;
  uint local_88;
  long local_80;
  byte *local_78;
  byte *local_70;
  byte *local_68;
  int iStack_60;
  byte *local_58;
  uint local_50;
  int local_4c;
  uint local_48;
  int local_44;
  undefined4 local_40;
  undefined8 local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (((param_2 == (ulong *)0x0 && param_1 == (int *)0x0) &&
      (param_3 == (byte *)0x0 && param_4 == -999)) && (param_5 == -999)) {
    return -4;
  }
  uVar25 = (uint)param_6;
  if ((param_6 & 0xe20f5a6f) != 0) {
    return -3;
  }
  if ((param_3 == (byte *)0x0 || param_1 == (int *)0x0) || (param_7 == (int *)0x0 && 0 < param_8)) {
    return -2;
  }
  if (param_8 < 0) {
    return -0xf;
  }
  if (param_4 < 0) {
    return -0x20;
  }
  if (param_5 < 0 || param_4 < param_5) {
    return -0x18;
  }
  if (*param_1 != 0x50435245) {
    iVar18 = -4;
    if (*param_1 == 0x45524350) {
      iVar18 = -0x1d;
    }
    return iVar18;
  }
  if ((param_1[3] & 1U) == 0) {
    return -0x1c;
  }
  uVar23 = param_1[2];
  uVar27 = param_6 & 0xffffffff;
  uVar22 = uVar23 >> 0xb & 1;
  local_50 = (uint)(uVar27 >> 0xf) & 1;
  if ((param_6 & 0x8000000) != 0) {
    local_50 = 2;
  }
  pbVar3 = param_3 + param_5;
  uVar4 = uVar23 & 0x800;
  local_a8 = uVar22;
  if (((uVar23 >> 0xb & 1) != 0) && ((uVar25 >> 0xd & 1) == 0)) {
    iVar18 = FUN_0011e648(param_3,param_4,&local_11c);
    if (iVar18 != 0) {
      if (1 < param_8) {
        *param_7 = local_11c;
        param_7[1] = iVar18;
      }
      if (5 < iVar18) {
        return -10;
      }
      iVar18 = -10;
      if (1 < (int)local_50) {
        iVar18 = -0x19;
      }
      return iVar18;
    }
    if ((0 < param_5 && param_5 < param_4) && ((param_3[param_5] & 0xc0) == 0x80)) {
      return -0xb;
    }
  }
  local_d8 = (long)param_1 + (ulong)*(ushort *)((long)param_1 + 0x22);
  local_e8 = (uint)*(ushort *)((long)param_1 + 0x26);
  local_e4 = (uint)*(ushort *)(param_1 + 9);
  local_110 = 10000000;
  local_108 = 10000000;
  local_20 = 0;
  local_c8 = *(undefined **)(param_1 + 0xc);
  if (param_2 == (ulong *)0x0) {
    uVar30 = 0;
  }
  else {
    uVar23 = (uint)*param_2;
    if ((*param_2 & 1) == 0) {
      uVar30 = 0;
    }
    else {
      uVar30 = param_2[1];
    }
    if ((uVar23 >> 1 & 1) != 0) {
      local_110 = param_2[2];
    }
    if ((uVar23 >> 4 & 1) != 0) {
      local_108 = param_2[5];
    }
    if ((uVar23 >> 2 & 1) != 0) {
      local_20 = param_2[3];
    }
    if ((uVar23 >> 3 & 1) != 0) {
      local_c8 = (undefined *)param_2[4];
    }
  }
  uVar23 = param_1[3];
  if ((uVar23 >> 0xd & 1) != 0) {
    if ((uint)param_1[4] < local_110) {
      local_110 = (ulong)(uint)param_1[4];
    }
  }
  if ((uVar23 >> 0xe & 1) != 0) {
    if ((uint)param_1[5] < local_108) {
      local_108 = (ulong)(uint)param_1[5];
    }
  }
  if (local_c8 == (undefined *)0x0) {
    local_c8 = &DAT_00133bb6;
  }
  uVar7 = param_1[2];
  local_dc = 0;
  local_80 = (long)param_1 +
             (ulong)*(ushort *)((long)param_1 + 0x22) + (long)(int)(local_e8 * local_e4);
  local_90 = 0;
  local_28 = 0;
  pbVar1 = param_3 + param_4;
  local_9c = uVar7 >> 5 & 1;
  local_a0 = uVar7 >> 0x1d & 1;
  local_a4 = uVar7 >> 0x19 & 1;
  local_b0 = (uint)(uVar27 >> 7) & 1;
  local_ac = (uint)(uVar27 >> 8) & 1;
  local_98 = (uint)(uVar27 >> 10) & 1;
  local_94 = (uint)(uVar27 >> 0x1c) & 1;
  local_88 = uVar23 >> 0xc & 1;
  local_c0 = local_c8 + 0x100;
  puStack_b8 = local_c8 + 0x340;
  local_18 = 0;
  local_10 = 0;
  if ((uVar25 & 0x1800000) == 0x800000) {
    local_8c = 1;
  }
  else if ((uVar25 & 0x1800000) == 0x1000000) {
    local_8c = 0;
  }
  else {
    if ((param_6 & 0x1800000) != 0) {
      return -0x17;
    }
    local_8c = uVar7 >> 0x17 & 1;
    if ((uVar7 & 0x1800000) == 0) {
      local_8c = 0;
    }
  }
  uVar29 = uVar7;
  if ((param_6 & 0x700000) != 0) {
    uVar29 = uVar25;
  }
  uVar29 = uVar29 & 0x700000;
  if (uVar29 == 0x200000) {
LAB_0011bd28:
    uVar17 = 10;
LAB_0011bd30:
    local_f0 = 0x100000000;
    local_d0 = CONCAT11(local_d0._1_1_,uVar17);
  }
  else {
    if (uVar29 < 0x200001) {
      if (uVar29 == 0) goto LAB_0011bd28;
      if (uVar29 != 0x100000) {
        return -0x17;
      }
      uVar17 = 0xd;
      goto LAB_0011bd30;
    }
    if (uVar29 == 0x400000) {
      uVar19 = 1;
LAB_0011bbe8:
      local_f0 = CONCAT44(local_f0._4_4_,uVar19);
    }
    else {
      if (uVar29 == 0x500000) {
        uVar19 = 2;
        goto LAB_0011bbe8;
      }
      if (uVar29 != 0x300000) {
        return -0x17;
      }
      local_f0 = 0x200000000;
      local_d0 = 0xa0d;
    }
  }
  if ((local_50 != 0) && ((uVar23 >> 9 & 1) != 0)) {
    return -0xd;
  }
  uVar10 = *(ushort *)(param_1 + 8);
  uVar29 = (param_8 / 3) * 3;
  local_78 = param_3;
  local_70 = pbVar1;
  local_44 = param_5;
  if ((uVar10 == 0) || ((int)(uint)uVar10 < (int)uVar29 / 3)) {
    bVar13 = false;
    local_100 = param_7;
  }
  else {
    uVar29 = (uVar10 + 1) * 3;
    local_100 = (int *)(*(code *)pcre_malloc)((ulong)uVar29 << 2);
    if (local_100 == (int *)0x0) {
      return -6;
    }
    bVar13 = true;
  }
  local_48 = 0;
  local_f4 = (int)(uVar29 << 1) / 3;
  if (local_100 != (int *)0x0) {
    piVar24 = local_100 + (int)uVar29;
    piVar6 = piVar24 + -(ulong)*(ushort *)((long)param_1 + 0x1e);
    if (piVar24 + -(ulong)*(ushort *)((long)param_1 + 0x1e) <= local_100 + 2) {
      piVar6 = local_100 + 2;
    }
    while (piVar24 = piVar24 + -1, piVar6 <= piVar24) {
      *piVar24 = -1;
    }
    if ((param_8 != 0) && (*local_100 = -1, param_8 != 1)) {
      local_100[1] = -1;
    }
  }
  uVar8 = param_1[3];
  if (((uVar7 | uVar25) >> 4 & 1) == 0) {
    if ((uVar8 >> 4 & 1) != 0) {
      bVar28 = *(byte *)(param_1 + 6);
      bVar14 = bVar28;
      if ((uVar8 >> 5 & 1) != 0) {
        bVar14 = local_c0[bVar28];
      }
      local_130 = 0;
      local_124 = 1;
      goto LAB_0011bcf4;
    }
    if (((uVar23 & 0x100) != 0 || uVar30 == 0) || ((*(uint *)(uVar30 + 4) & 1) == 0))
    goto LAB_0011bd90;
    local_130 = uVar30 + 8;
  }
  else {
LAB_0011bd90:
    local_130 = 0;
  }
  local_124 = 0;
  bVar28 = 0;
  bVar14 = 0;
LAB_0011bcf4:
  if ((uVar8 >> 6 & 1) == 0) {
    bVar12 = false;
    bVar16 = 0;
    bVar9 = 0;
  }
  else {
    bVar9 = *(byte *)((long)param_1 + 0x1a);
    if ((uVar8 >> 7 & 1) == 0) {
      bVar16 = bVar9;
    }
    else {
      bVar16 = local_c0[bVar9];
    }
    bVar12 = true;
  }
  local_188 = pbVar3 + -1;
  local_160 = (byte *)0x0;
  local_158 = (byte *)0x0;
  lVar2 = (long)&local_f0 + 4;
  pbVar31 = pbVar3;
  local_f8 = uVar29;
  do {
    if ((uVar7 & 0x40000) == 0) {
      pbVar26 = pbVar1;
    }
    else {
      pbVar26 = pbVar31;
      if (uVar4 == 0) {
        for (; pbVar26 < local_70; pbVar26 = pbVar26 + 1) {
          if ((int)local_f0 == 0) {
            if (((pbVar26 <= local_70 + -(long)local_f0._4_4_) && (*pbVar26 == (byte)local_d0)) &&
               ((local_f0._4_4_ == 1 || (pbVar26[1] == local_d0._1_1_)))) break;
          }
          else {
            iVar18 = FUN_0011d0d0(pbVar26,local_f0 & 0xffffffff,local_70,lVar2,0);
            if (iVar18 != 0) break;
          }
        }
      }
      else {
LAB_0011be78:
        if (pbVar26 < local_70) {
          if ((int)local_f0 == 0) {
            if ((pbVar26 <= local_70 + -(long)local_f0._4_4_) && (*pbVar26 == (byte)local_d0)) {
              if (local_f0._4_4_ == 1) goto LAB_0011bea8;
              if (pbVar26[1] == local_d0._1_1_) goto LAB_0011bea8;
            }
          }
          else {
            iVar18 = FUN_0011d0d0(pbVar26,local_f0 & 0xffffffff,local_70,lVar2,1);
            if (iVar18 != 0) goto LAB_0011bea8;
          }
          do {
            pbVar26 = pbVar26 + 1;
            if (pbVar1 <= pbVar26) break;
          } while ((*pbVar26 & 0xc0) == 0x80);
          goto LAB_0011be78;
        }
      }
    }
LAB_0011bea8:
    if (((uVar25 | param_1[2]) >> 0x1a & 1) == 0) {
      if (local_124 == 0) {
        if ((uVar23 & 0x100) == 0) {
          if (local_130 != 0) {
            while ((pbVar31 < pbVar26 &&
                   (((int)(uint)*(byte *)(local_130 + (ulong)(*pbVar31 >> 3)) >> (*pbVar31 & 7) & 1U
                    ) == 0))) {
              pbVar31 = pbVar31 + 1;
            }
          }
        }
        else if (local_78 + param_5 < pbVar31) {
          if (uVar4 == 0) {
            for (; pbVar31 < pbVar26; pbVar31 = pbVar31 + 1) {
              if ((int)local_f0 == 0) {
                lVar20 = (long)local_f0._4_4_;
                if (((local_78 + lVar20 <= pbVar31) && (pbVar31[-lVar20] == (byte)local_d0)) &&
                   ((local_f0._4_4_ == 1 || (pbVar31[1 - lVar20] == local_d0._1_1_)))) break;
              }
              else if ((local_78 < pbVar31) &&
                      (iVar18 = FUN_0011d25c(pbVar31,local_f0 & 0xffffffff,local_78,lVar2,0),
                      iVar18 != 0)) break;
            }
          }
          else {
LAB_0011c09c:
            if (pbVar31 < pbVar26) {
              if ((int)local_f0 == 0) {
                lVar20 = (long)local_f0._4_4_;
                if (((local_78 + lVar20 <= pbVar31) && (pbVar31[-lVar20] == (byte)local_d0)) &&
                   ((local_f0._4_4_ == 1 || (pbVar31[1 - lVar20] == local_d0._1_1_))))
                goto LAB_0011c0d4;
              }
              else if ((local_78 < pbVar31) &&
                      (iVar18 = FUN_0011d25c(pbVar31,local_f0 & 0xffffffff,local_78,lVar2,1),
                      iVar18 != 0)) goto LAB_0011c0d4;
              do {
                pbVar31 = pbVar31 + 1;
                if (pbVar31 == pbVar26) break;
              } while ((*pbVar31 & 0xc0) == 0x80);
              goto LAB_0011c09c;
            }
          }
LAB_0011c0d4:
          if ((((pbVar31[-1] == 0xd) && ((int)local_f0 - 1U < 2)) && (pbVar31 < pbVar26)) &&
             (*pbVar31 == 10)) {
            pbVar31 = pbVar31 + 1;
          }
        }
      }
      else if (bVar28 == bVar14) {
        for (; (pbVar31 < pbVar26 && (*pbVar31 != bVar28)); pbVar31 = pbVar31 + 1) {
        }
      }
      else {
        for (; ((pbVar31 < pbVar26 && (bVar28 != *pbVar31)) && (bVar14 != *pbVar31));
            pbVar31 = pbVar31 + 1) {
        }
      }
    }
    if ((((uVar25 | param_1[2]) >> 0x1a & 1) == 0) && (local_50 == 0)) {
      iVar18 = 0;
      if ((uVar30 != 0) &&
         (((*(uint *)(uVar30 + 4) >> 1 & 1) != 0 &&
          ((uint)((int)pbVar1 - (int)pbVar31) < *(uint *)(uVar30 + 0x28))))) goto LAB_0011c1b8;
      if ((bVar12) &&
         (((long)pbVar1 - (long)pbVar31 < 1000 &&
          (pbVar26 = pbVar31 + local_124, local_188 < pbVar26)))) {
        local_188 = pbVar26;
        if (bVar9 == bVar16) {
          while( true ) {
            if (pbVar1 <= local_188) goto LAB_0011c1b8;
            if (*local_188 == bVar9) break;
            local_188 = local_188 + 1;
          }
        }
        else {
          while( true ) {
            if (pbVar1 <= local_188) goto LAB_0011c1b8;
            if ((*local_188 == bVar9) || (*local_188 == bVar16)) break;
            local_188 = local_188 + 1;
          }
        }
      }
    }
    local_118 = 0;
    local_e0 = 0;
    local_4c = 0;
    local_40 = 0;
    local_68 = pbVar31;
    local_58 = pbVar31;
    iVar18 = FUN_0010f794(pbVar31,local_80,pbVar31,2,&local_118,0,0);
    if ((local_90 != 0) && (local_158 == (byte *)0x0)) {
      local_158 = local_58;
      local_160 = pbVar31;
    }
    if (iVar18 == -0x3e2) {
      pbVar26 = local_68;
      if (local_68 <= pbVar31) goto LAB_0011c554;
    }
    else {
      if (iVar18 < -0x3e1) {
        if (iVar18 == -0x3e4) {
LAB_0011c2a4:
          iVar18 = 0;
LAB_0011c1b8:
          piVar24 = local_100;
          if (iVar18 == 1 || iVar18 == -999) {
            iVar18 = ((param_8 / 3) * 6) / 3;
            if (bVar13) {
              if (3 < iVar18) {
                memcpy(param_7 + 2,local_100 + 2,
                       -(ulong)(iVar18 - 2U >> 0x1f) & 0xfffffffc00000000 |
                       (ulong)(iVar18 - 2U) << 2);
              }
              if (iVar18 < local_4c) {
                local_48 = local_48 | 0x10000;
              }
              (*(code *)pcre_free)(piVar24);
            }
            if (((local_48 >> 0x10 & 1) == 0) || (local_4c < iVar18)) {
              iVar18 = local_4c / 2;
            }
            else {
              iVar18 = 0;
            }
            if ((local_4c / 2 <= (int)(uint)*(ushort *)((long)param_1 + 0x1e)) &&
               (param_7 != (int *)0x0)) {
              piVar24 = param_7 + local_4c;
              iVar11 = (*(ushort *)((long)param_1 + 0x1e) + 1) * 2;
              iVar5 = param_8;
              if (iVar11 < param_8) {
                iVar5 = iVar11;
              }
              for (; piVar24 < param_7 + iVar5; piVar24 = piVar24 + 1) {
                *piVar24 = -1;
              }
            }
            if (param_8 < 2) {
              iVar18 = 0;
            }
            else {
              *param_7 = (int)local_68 - (int)local_78;
              param_7[1] = iStack_60 - (int)local_78;
            }
            if (param_2 == (ulong *)0x0) {
              return iVar18;
            }
            if (((uint)*param_2 >> 5 & 1) == 0) {
              return iVar18;
            }
            puVar21 = (undefined8 *)param_2[6];
          }
          else {
            if (bVar13) {
              (*(code *)pcre_free)(local_100);
            }
            if (iVar18 != 0 && iVar18 != -0xc) {
              return iVar18;
            }
            if (local_160 == (byte *)0x0) {
              iVar18 = -1;
            }
            else {
              if (1 < param_8) {
                *param_7 = (int)local_158 - (int)param_3;
                param_7[1] = param_4;
                if (param_8 != 2) {
                  param_7[2] = (int)local_160 - (int)param_3;
                }
              }
              iVar18 = -0xc;
            }
            if (param_2 == (ulong *)0x0) {
              return iVar18;
            }
            if (((uint)*param_2 >> 5 & 1) == 0) {
              return iVar18;
            }
            puVar21 = (undefined8 *)param_2[6];
            local_18 = local_10;
          }
          *puVar21 = local_18;
          return iVar18;
        }
        if (iVar18 != -0x3e3) goto LAB_0011c1b8;
      }
      else if (iVar18 != -0x3e0) {
        if (iVar18 < -0x3e0) {
          local_dc = local_e0;
          pbVar26 = pbVar31;
          goto LAB_0011c28c;
        }
        if (iVar18 != 0) goto LAB_0011c1b8;
      }
LAB_0011c554:
      pbVar26 = pbVar31 + 1;
      local_dc = 0;
      if (uVar4 != 0) {
        for (; (pbVar26 < pbVar1 && ((*pbVar26 & 0xc0) == 0x80)); pbVar26 = pbVar26 + 1) {
        }
      }
    }
LAB_0011c28c:
    if ((uVar7 & 0x40000) != 0) {
      if ((int)local_f0 == 0) {
        bVar15 = false;
        if ((pbVar31 <= local_70 + -(long)local_f0._4_4_) && (*pbVar31 == (byte)local_d0)) {
          if (local_f0._4_4_ == 1) {
            bVar15 = true;
          }
          else {
            bVar15 = pbVar31[1] == local_d0._1_1_;
          }
        }
      }
      else if (pbVar31 < local_70) {
        iVar18 = FUN_0011d0d0(pbVar31,local_f0 & 0xffffffff,local_70,lVar2,uVar22);
        bVar15 = iVar18 != 0;
      }
      else {
        bVar15 = false;
      }
      if (bVar15) goto LAB_0011c2a4;
    }
    if (((uVar7 | uVar25) & 0x10) != 0 || pbVar1 < pbVar26) goto LAB_0011c2a4;
    if ((((pbVar3 < pbVar26) && (pbVar26[-1] == 0xd)) && (pbVar26 < pbVar1)) &&
       (((*pbVar26 == 10 && (((uint)param_1[3] >> 0xb & 1) == 0)) &&
        (((int)local_f0 - 1U < 2 || (local_f0._4_4_ == 2)))))) {
      pbVar26 = pbVar26 + 1;
    }
    local_18 = 0;
    pbVar31 = pbVar26;
  } while( true );
}

