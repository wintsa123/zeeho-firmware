// 功能：功能未能确认；检查 param_6 与掩码 0xe20c5a6f 按位与的结果是否为零。
// rea decompile_all
// name: pcre_dfa_exec
// address: 0x10eab0
// body: available
// range: 0x10eab0-0x10f487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong pcre_dfa_exec(int *param_1,ulong *param_2,byte *param_3,int param_4,int param_5,uint param_6,
                   int *param_7,int param_8,uint *param_9,int param_10)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  byte bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  ulong uVar16;
  uint uVar17;
  byte *pbVar18;
  byte bVar19;
  byte *pbVar20;
  ulong uVar21;
  long lVar22;
  byte bVar23;
  byte bVar24;
  byte *local_b0;
  int local_54;
  long local_50;
  byte *local_48;
  byte *local_40;
  byte *local_38;
  undefined *local_30;
  int local_28;
  uint local_24;
  uint local_20;
  undefined8 local_1c;
  undefined2 local_14;
  ulong local_10;
  undefined8 local_8;
  
  if ((param_6 & 0xe20c5a6f) != 0) {
    return 0xfffffffd;
  }
  if (param_1 == (int *)0x0 || param_3 == (byte *)0x0) {
    return 0xfffffffe;
  }
  if ((param_9 == (uint *)0x0) || (param_7 == (int *)0x0 && 0 < param_8)) {
    return 0xfffffffe;
  }
  if (param_8 < 0) {
    return 0xfffffff1;
  }
  if (param_10 < 0x14) {
    return 0xffffffed;
  }
  if (param_4 < 0) {
    return 0xffffffe0;
  }
  if (param_5 < 0 || param_4 < param_5) {
    return 0xffffffe8;
  }
  if (*param_1 != 0x50435245) {
    uVar10 = 0xfffffffc;
    if (*param_1 == 0x45524350) {
      uVar10 = 0xffffffe3;
    }
    return (ulong)uVar10;
  }
  if ((param_1[3] & 1U) == 0) {
    return 0xffffffe4;
  }
  if (((param_6 >> 0x11 & 1) != 0) &&
     ((((*param_9 & 0xfffffffe) != 0 || ((int)param_9[1] < 1)) ||
      ((int)((param_10 - 2U) / 3) < (int)param_9[1])))) {
    return 0xffffffe2;
  }
  local_30 = *(undefined **)(param_1 + 0xc);
  local_10 = 0;
  if (param_2 == (ulong *)0x0) {
    uVar21 = 0;
  }
  else {
    uVar16 = *param_2;
    if ((uVar16 & 1) == 0) {
      uVar21 = 0;
    }
    else {
      uVar21 = param_2[1];
    }
    if ((uVar16 & 0x12) != 0) {
      return 0xffffffee;
    }
    if (((uint)uVar16 >> 2 & 1) != 0) {
      local_10 = param_2[3];
    }
    if (((uint)uVar16 >> 3 & 1) != 0) {
      local_30 = (undefined *)param_2[4];
    }
  }
  pbVar18 = param_3 + param_5;
  local_b0 = pbVar18 + -1;
  local_20 = param_1[2];
  uVar10 = local_20 & 0x800;
  uVar17 = local_20 >> 4 & 1;
  uVar6 = local_20 >> 0xb;
  if ((param_6 & 0x20010) != 0) {
    uVar17 = 1;
  }
  pbVar1 = param_3 + param_4;
  local_50 = (long)param_1 +
             (ulong)*(ushort *)((long)param_1 + 0x22) +
             (long)(int)((uint)*(ushort *)((long)param_1 + 0x26) * (uint)*(ushort *)(param_1 + 9));
  local_24 = param_6;
  if (((param_6 & 0x1800000) == 0) && ((local_20 & 0x1800000) != 0)) {
    local_24 = param_6 | local_20 & 0x1800000;
  }
  uVar3 = local_20;
  if ((param_6 & 0x700000) != 0) {
    uVar3 = param_6;
  }
  uVar3 = uVar3 & 0x700000;
  if (uVar3 == 0x200000) {
LAB_0010ed74:
    uVar14 = 10;
LAB_0010ed7c:
    local_1c = 0x100000000;
    local_14 = CONCAT11(local_14._1_1_,uVar14);
  }
  else {
    if (uVar3 < 0x200001) {
      if (uVar3 == 0) goto LAB_0010ed74;
      if (uVar3 != 0x100000) {
        return 0xffffffe9;
      }
      uVar14 = 0xd;
      goto LAB_0010ed7c;
    }
    if (uVar3 == 0x400000) {
      uVar15 = 1;
LAB_0010ecf0:
      local_1c = CONCAT44(local_1c._4_4_,uVar15);
    }
    else {
      if (uVar3 == 0x500000) {
        uVar15 = 2;
        goto LAB_0010ecf0;
      }
      if (uVar3 != 0x300000) {
        return 0xffffffe9;
      }
      local_1c = 0x200000000;
      local_14 = 0xa0d;
    }
  }
  local_48 = param_3;
  local_40 = pbVar1;
  local_28 = param_5;
  if ((uVar10 != 0) && ((param_6 >> 0xd & 1) == 0)) {
    iVar11 = FUN_0011e648(param_3,param_4,&local_54);
    if (iVar11 != 0) {
      if (1 < param_8) {
        *param_7 = local_54;
        param_7[1] = iVar11;
      }
      if (iVar11 < 6) {
        uVar10 = 0xfffffff6;
        if ((param_6 & 0x8000000) != 0) {
          uVar10 = 0xffffffe7;
        }
        uVar21 = (ulong)uVar10;
      }
      else {
        uVar21 = 0xfffffff6;
      }
      return uVar21;
    }
    if ((0 < param_5 && param_5 < param_4) && ((param_3[param_5] & 0xc0) == 0x80)) {
      return 0xfffffff5;
    }
  }
  if (local_30 == (undefined *)0x0) {
    local_30 = &DAT_00133bb6;
  }
  uVar3 = param_1[3];
  uVar5 = param_1[2];
  if (uVar17 == 0) {
    if ((uVar3 >> 4 & 1) == 0) {
      if (((uVar3 & 0x100) == 0 && uVar21 != 0) && ((*(uint *)(uVar21 + 4) & 1) != 0)) {
        lVar22 = uVar21 + 8;
        iVar11 = 0;
        bVar23 = 0;
        bVar19 = 0;
        goto LAB_0010ee5c;
      }
      goto LAB_0010ee90;
    }
    bVar19 = *(byte *)(param_1 + 6);
    bVar23 = bVar19;
    if ((uVar3 >> 5 & 1) != 0) {
      bVar23 = local_30[(ulong)bVar19 + 0x100];
    }
    iVar11 = 1;
  }
  else {
LAB_0010ee90:
    iVar11 = 0;
    bVar23 = 0;
    bVar19 = 0;
  }
  lVar22 = 0;
LAB_0010ee5c:
  if ((uVar3 >> 6 & 1) == 0) {
    bVar24 = 0;
    bVar7 = false;
    bVar8 = 0;
  }
  else {
    bVar24 = *(byte *)((long)param_1 + 0x1a);
    bVar8 = bVar24;
    if ((uVar3 >> 7 & 1) != 0) {
      bVar8 = local_30[(ulong)bVar24 + 0x100];
    }
    bVar7 = true;
  }
  lVar2 = (long)&local_1c + 4;
  do {
    if ((param_6 & 0x20000) == 0) {
      if ((uVar5 & 0x40000) == 0) {
        pbVar20 = pbVar1;
      }
      else {
        pbVar20 = pbVar18;
        if (uVar10 == 0) {
          for (; pbVar20 < local_40; pbVar20 = pbVar20 + 1) {
            if ((int)local_1c == 0) {
              if (((pbVar20 <= local_40 + -(long)local_1c._4_4_) && (*pbVar20 == (byte)local_14)) &&
                 ((local_1c._4_4_ == 1 || (pbVar20[1] == local_14._1_1_)))) break;
            }
            else {
              iVar12 = FUN_0011d0d0(pbVar20,local_1c & 0xffffffff,local_40,lVar2,0);
              if (iVar12 != 0) break;
            }
          }
        }
        else {
LAB_0010ef74:
          if (pbVar20 < local_40) {
            if ((int)local_1c == 0) {
              if ((pbVar20 <= local_40 + -(long)local_1c._4_4_) && (*pbVar20 == (byte)local_14)) {
                if (local_1c._4_4_ == 1) goto LAB_0010ef9c;
                if (pbVar20[1] == local_14._1_1_) goto LAB_0010ef9c;
              }
            }
            else {
              iVar12 = FUN_0011d0d0(pbVar20,local_1c & 0xffffffff,local_40,lVar2,1);
              if (iVar12 != 0) goto LAB_0010ef9c;
            }
            do {
              pbVar20 = pbVar20 + 1;
              if (pbVar1 <= pbVar20) break;
            } while ((*pbVar20 & 0xc0) == 0x80);
            goto LAB_0010ef74;
          }
        }
      }
LAB_0010ef9c:
      if (((param_6 | param_1[2]) >> 0x1a & 1) == 0) {
        if (iVar11 == 0) {
          if ((uVar3 & 0x100) == 0) {
            if (lVar22 != 0) {
              while ((pbVar18 < pbVar20 &&
                     (((int)(uint)*(byte *)(lVar22 + (ulong)(*pbVar18 >> 3)) >> (*pbVar18 & 7) & 1U)
                      == 0))) {
                pbVar18 = pbVar18 + 1;
              }
            }
          }
          else if (local_48 + param_5 < pbVar18) {
            if (uVar10 == 0) {
              for (; pbVar18 < pbVar20; pbVar18 = pbVar18 + 1) {
                if ((int)local_1c == 0) {
                  lVar13 = (long)local_1c._4_4_;
                  if (((local_48 + lVar13 <= pbVar18) && (pbVar18[-lVar13] == (byte)local_14)) &&
                     ((local_1c._4_4_ == 1 || (pbVar18[1 - lVar13] == local_14._1_1_)))) break;
                }
                else if ((local_48 < pbVar18) &&
                        (iVar12 = FUN_0011d25c(pbVar18,local_1c & 0xffffffff,local_48,lVar2,0),
                        iVar12 != 0)) break;
              }
            }
            else {
LAB_0010f09c:
              if (pbVar18 < pbVar20) {
                if ((int)local_1c == 0) {
                  lVar13 = (long)local_1c._4_4_;
                  if (((local_48 + lVar13 <= pbVar18) && (pbVar18[-lVar13] == (byte)local_14)) &&
                     ((local_1c._4_4_ == 1 || (pbVar18[1 - lVar13] == local_14._1_1_))))
                  goto LAB_0010f0d0;
                }
                else if ((local_48 < pbVar18) &&
                        (iVar12 = FUN_0011d25c(pbVar18,local_1c & 0xffffffff,local_48,lVar2,1),
                        iVar12 != 0)) goto LAB_0010f0d0;
                do {
                  pbVar18 = pbVar18 + 1;
                  if (pbVar18 == pbVar20) break;
                } while ((*pbVar18 & 0xc0) == 0x80);
                goto LAB_0010f09c;
              }
            }
LAB_0010f0d0:
            if ((((pbVar18[-1] == 0xd) && ((int)local_1c - 1U < 2)) && (pbVar18 < pbVar20)) &&
               (*pbVar18 == 10)) {
              pbVar18 = pbVar18 + 1;
            }
          }
        }
        else if (bVar19 == bVar23) {
          for (; (pbVar18 < pbVar20 && (*pbVar18 != bVar19)); pbVar18 = pbVar18 + 1) {
          }
        }
        else {
          for (; ((pbVar18 < pbVar20 && (bVar19 != *pbVar18)) && (bVar23 != *pbVar18));
              pbVar18 = pbVar18 + 1) {
          }
        }
      }
      if ((((param_6 | param_1[2]) >> 0x1a & 1) == 0) && ((param_6 & 0x8008000) == 0)) {
        if ((uVar21 != 0) &&
           (((*(uint *)(uVar21 + 4) >> 1 & 1) != 0 &&
            ((uint)((int)pbVar1 - (int)pbVar18) < *(uint *)(uVar21 + 0x28))))) {
          return 0xffffffff;
        }
        if (((bVar7) && ((long)pbVar1 - (long)pbVar18 < 1000)) &&
           (pbVar20 = pbVar18 + iVar11, local_b0 < pbVar20)) {
          local_b0 = pbVar20;
          if (bVar24 == bVar8) {
            while( true ) {
              if (pbVar1 <= local_b0) {
                return 0xffffffff;
              }
              if (*local_b0 == bVar24) break;
              local_b0 = local_b0 + 1;
            }
          }
          else {
            while( true ) {
              if (pbVar1 <= local_b0) {
                return 0xffffffff;
              }
              if ((*local_b0 == bVar24) || (*local_b0 == bVar8)) break;
              local_b0 = local_b0 + 1;
            }
          }
        }
      }
    }
    local_8 = 0;
    local_38 = pbVar18;
    uVar16 = FUN_00109f10(&local_50,local_50,pbVar18,param_5,param_7,param_8,param_9,param_10,0);
    uVar4 = uVar17;
    if ((int)uVar16 != -1) {
      uVar4 = 1;
    }
    if (uVar4 != 0) {
      if (param_8 < 2 || (int)uVar16 != -0xc) {
        return uVar16;
      }
      *param_7 = (int)local_38 - (int)param_3;
      param_7[1] = param_4;
      if (param_8 != 2) {
        param_7[2] = (int)pbVar18 - (int)param_3;
      }
      return 0xfffffff4;
    }
    if ((uVar5 & 0x40000) != 0) {
      if ((int)local_1c == 0) {
        bVar9 = false;
        if ((pbVar18 <= local_40 + -(long)local_1c._4_4_) && (*pbVar18 == (byte)local_14)) {
          if (local_1c._4_4_ == 1) {
            bVar9 = true;
          }
          else {
            bVar9 = pbVar18[1] == local_14._1_1_;
          }
        }
      }
      else if (pbVar18 < local_40) {
        iVar12 = FUN_0011d0d0(pbVar18,local_1c & 0xffffffff,local_40,lVar2,uVar6 & 1);
        bVar9 = iVar12 != 0;
      }
      else {
        bVar9 = false;
      }
      if (bVar9) {
        return 0xffffffff;
      }
    }
    pbVar18 = pbVar18 + 1;
    if (uVar10 != 0) {
      for (; (pbVar18 < pbVar1 && ((*pbVar18 & 0xc0) == 0x80)); pbVar18 = pbVar18 + 1) {
      }
    }
    if (pbVar1 < pbVar18) {
      return 0xffffffff;
    }
    if ((((pbVar18[-1] == 0xd) && (pbVar18 < pbVar1)) && (*pbVar18 == 10)) &&
       ((((uint)param_1[3] >> 0xb & 1) == 0 && (((int)local_1c - 1U < 2 || (local_1c._4_4_ == 2)))))
       ) {
      pbVar18 = pbVar18 + 1;
    }
  } while( true );
}

