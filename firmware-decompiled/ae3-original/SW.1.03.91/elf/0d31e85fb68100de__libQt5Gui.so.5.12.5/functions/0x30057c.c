// 功能：功能未能确认；检查 extraout_x9_01 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0030057c
// address: 0x30057c
// body: available
// range: 0x30057c-0x300baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0030057c(double param_1,double param_2,double param_3,double param_4,long param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong uVar13;
  ulong extraout_x9_01;
  ulong extraout_x9_02;
  ulong extraout_x9_03;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  double dVar18;
  double dVar19;
  double local_60;
  double local_58;
  double local_50;
  double local_48 [2];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 auStack_20 [20];
  int local_c;
  int iStack_8;
  
  dVar18 = param_3 - param_1;
  if (dVar18 < 0.0) {
    dVar18 = -dVar18;
  }
  dVar19 = param_4 - param_2;
  if (dVar19 < 0.0) {
    dVar19 = -dVar19;
  }
  local_60 = param_4;
  local_58 = param_3;
  local_50 = param_2;
  local_48[0] = param_1;
  bVar7 = FUN_002fed18(param_5,local_48,&local_50,&local_58,&local_60);
  if (bVar7 != 0) {
    return (ulong)bVar7;
  }
  iVar15 = *(int *)(param_5 + 0x898);
  local_30 = 0;
  if (*(char *)(param_5 + 0x74) != '\0') {
    local_30 = 0x1f;
  }
  iVar14 = *(int *)(param_5 + 0x89c);
  bVar6 = 1.0 <= dVar18 + dVar19;
  local_2c = (int)(local_48[0] * 64.0) + local_30;
  local_28 = (int)(local_50 * 64.0) + local_30;
  local_34 = (int)(local_58 * 64.0) + local_30;
  local_30 = (int)(local_60 * 64.0) + local_30;
  iVar8 = local_30 - local_28;
  iVar17 = -iVar8;
  if (-1 < iVar8) {
    iVar17 = iVar8;
  }
  iVar16 = local_34 - local_2c;
  iVar8 = -iVar16;
  if (-1 < iVar16) {
    iVar8 = iVar16;
  }
  if (iVar8 < iVar17) {
    bVar1 = local_28 <= local_30;
    if (bVar1) {
      uVar12 = 1;
      iVar17 = local_2c;
      iVar8 = local_28;
      local_2c = local_34;
      local_28 = local_30;
    }
    else {
      FUN_002fe828(bVar6,extraout_x9 & 0xffffffff);
      uVar12 = 2;
      iVar17 = local_34;
      iVar8 = local_30;
    }
    local_30 = iVar8;
    local_34 = iVar17;
    uVar11 = (uint)!bVar1;
    iVar17 = local_34;
    iVar8 = FUN_002fe710(local_2c - local_34,local_28 - local_30);
    local_24 = iVar17 << 10;
    uVar13 = extraout_x9_00;
    if ((*(uint *)(param_5 + 0x894) ^ 3) == uVar12) {
      uVar13 = (ulong)((uint)extraout_x9_00 | (uVar11 != 0) + 1);
    }
    FUN_002fe838(uVar13 & 0xffffffff,&local_30,&local_28,&local_24,iVar8);
    iVar16 = local_30 + 0x20 >> 6;
    iVar17 = local_28 + 0x20 >> 6;
    if ((extraout_x9_01 & 1) != 0) {
      if (*(int *)(param_5 + 0x89c) == iVar16 + 1) {
        iVar16 = *(int *)(param_5 + 0x89c);
      }
    }
    uVar13 = extraout_x8;
    if (iVar16 == iVar17) goto LAB_00300898;
    iVar5 = iVar17 + -1;
    iVar4 = ((iVar17 - iVar16) + -1) * iVar8;
    local_24 = local_24 +
               ((int)((((uint)(0 < iVar8) * 0x20 + iVar16 * 0x40) - local_30) * iVar8) >> 6);
    iVar9 = local_24 + iVar4 >> 0x10;
    if (uVar11 == 0) {
      iVar15 = iVar9;
      iVar14 = iVar5;
      iVar9 = local_24 >> 0x10;
      iVar10 = iVar16;
    }
    else {
      iVar15 = local_24 >> 0x10;
      iVar14 = iVar16;
      iVar10 = iVar5;
    }
    iVar2 = -iVar8;
    if (-1 < iVar8) {
      iVar2 = iVar8;
    }
    iVar3 = *(int *)(param_5 + 0x898);
    if (iVar3 != -0x80000000) {
      if ((iVar3 == iVar9) && (*(int *)(param_5 + 0x89c) == iVar10)) {
        if (uVar11 == 0) {
          iVar16 = iVar16 + 1;
          iVar9 = iVar8;
LAB_003007b4:
          local_24 = iVar9 + local_24;
        }
        else {
          iVar17 = iVar5;
        }
      }
      else if (*(uint *)(param_5 + 0x894) == uVar12) {
        iVar3 = iVar3 - iVar9;
        iVar9 = -iVar3;
        if (-1 < iVar3) {
          iVar9 = iVar3;
        }
        if (iVar9 < 2) {
          iVar10 = *(int *)(param_5 + 0x89c) - iVar10;
          iVar9 = -iVar10;
          if (-1 < iVar10) {
            iVar9 = iVar10;
          }
          if (1 < iVar9) {
            local_24 = local_24 + (iVar8 >> 1);
            iVar15 = iVar4 + local_24;
            if (uVar11 != 0) {
              iVar15 = local_24;
            }
            iVar15 = iVar15 >> 0x10;
          }
        }
      }
      else {
        if ((((0x3fff < iVar2) || (*(char *)(param_5 + 0x8a0) == '\0')) || (iVar3 == iVar9)) ||
           (*(int *)(param_5 + 0x89c) == iVar10)) {
          iVar3 = iVar3 - iVar9;
          iVar9 = -iVar3;
          if (-1 < iVar3) {
            iVar9 = iVar3;
          }
          if (iVar9 < 2) {
            iVar10 = *(int *)(param_5 + 0x89c) - iVar10;
            iVar9 = -iVar10;
            if (-1 < iVar10) {
              iVar9 = iVar10;
            }
            if (iVar9 < 2) goto LAB_00300830;
          }
        }
        if (uVar11 == 0) {
          iVar16 = iVar16 + -1;
          iVar9 = -iVar8;
          goto LAB_003007b4;
        }
        iVar17 = iVar17 + 1;
      }
    }
LAB_00300830:
    *(uint *)(param_5 + 0x894) = uVar12;
    *(bool *)(param_5 + 0x8a0) = iVar2 < 0x4000;
    FUN_002fe740(auStack_20,param_5,uVar11,iVar16 << 6,iVar17 << 6);
    do {
      if ((local_c + iStack_8 & 1U) != 0) {
        FUN_0030222c(param_5,(long)local_24._2_2_,iVar16,0xff);
      }
      FUN_002fe7e4(auStack_20);
      iVar16 = iVar16 + 1;
      local_24 = local_24 + iVar8;
    } while (iVar16 < iVar17);
  }
  else {
    if (local_2c == local_34) {
      return 1;
    }
    bVar1 = local_2c <= local_34;
    if (bVar1) {
      uVar12 = 4;
      iVar17 = local_2c;
      iVar8 = local_28;
      local_2c = local_34;
      local_28 = local_30;
    }
    else {
      FUN_002fe828(bVar6,extraout_x9 & 0xffffffff);
      uVar12 = 8;
      iVar17 = local_34;
      iVar8 = local_30;
    }
    local_30 = iVar8;
    local_34 = iVar17;
    uVar11 = (uint)!bVar1;
    iVar17 = local_30;
    iVar8 = FUN_002fe710(local_28 - local_30,local_2c - local_34);
    local_24 = iVar17 << 10;
    uVar13 = extraout_x9_02;
    if ((*(uint *)(param_5 + 0x894) ^ 0xc) == uVar12) {
      uVar13 = (ulong)((uint)extraout_x9_02 | (uVar11 != 0) + 1);
    }
    FUN_002fe838(uVar13 & 0xffffffff,&local_34,&local_2c,&local_24,iVar8);
    iVar16 = local_34 + 0x20 >> 6;
    iVar17 = local_2c + 0x20 >> 6;
    if ((extraout_x9_03 & 1) != 0) {
      if (*(int *)(param_5 + 0x898) == iVar16 + 1) {
        iVar16 = *(int *)(param_5 + 0x898);
      }
    }
    uVar13 = extraout_x8_00;
    if (iVar16 == iVar17) goto LAB_00300898;
    iVar5 = iVar17 + -1;
    iVar4 = ((iVar17 - iVar16) + -1) * iVar8;
    local_24 = local_24 +
               ((int)((((uint)(0 < iVar8) * 0x20 + iVar16 * 0x40) - local_34) * iVar8) >> 6);
    iVar9 = local_24 + iVar4 >> 0x10;
    if (uVar11 == 0) {
      iVar15 = iVar5;
      iVar14 = iVar9;
      iVar9 = local_24 >> 0x10;
      iVar10 = iVar16;
    }
    else {
      iVar15 = iVar16;
      iVar14 = local_24 >> 0x10;
      iVar10 = iVar5;
    }
    iVar2 = -iVar8;
    if (-1 < iVar8) {
      iVar2 = iVar8;
    }
    iVar3 = *(int *)(param_5 + 0x898);
    if (iVar3 != -0x80000000) {
      if ((iVar3 == iVar10) && (*(int *)(param_5 + 0x89c) == iVar9)) {
        if (uVar11 == 0) {
          iVar16 = iVar16 + 1;
          iVar9 = iVar8;
LAB_00300a74:
          local_24 = iVar9 + local_24;
        }
        else {
          iVar17 = iVar5;
        }
      }
      else if (*(uint *)(param_5 + 0x894) == uVar12) {
        iVar3 = iVar3 - iVar10;
        iVar5 = -iVar3;
        if (-1 < iVar3) {
          iVar5 = iVar3;
        }
        if (iVar5 < 2) {
          iVar9 = *(int *)(param_5 + 0x89c) - iVar9;
          iVar5 = -iVar9;
          if (-1 < iVar9) {
            iVar5 = iVar9;
          }
          if (1 < iVar5) {
            local_24 = local_24 + (iVar8 >> 1);
            iVar14 = iVar4 + local_24;
            if (uVar11 != 0) {
              iVar14 = local_24;
            }
            iVar14 = iVar14 >> 0x10;
          }
        }
      }
      else {
        if (((0x3fff < iVar2) || (*(char *)(param_5 + 0x8a0) == '\0')) ||
           ((iVar3 == iVar10 || (*(int *)(param_5 + 0x89c) == iVar9)))) {
          iVar3 = iVar3 - iVar10;
          iVar4 = -iVar3;
          if (-1 < iVar3) {
            iVar4 = iVar3;
          }
          if (iVar4 < 2) {
            iVar9 = *(int *)(param_5 + 0x89c) - iVar9;
            iVar4 = -iVar9;
            if (-1 < iVar9) {
              iVar4 = iVar9;
            }
            if (iVar4 < 2) goto LAB_00300af0;
          }
        }
        if (uVar11 == 0) {
          iVar16 = iVar16 + -1;
          iVar9 = -iVar8;
          goto LAB_00300a74;
        }
        iVar17 = iVar17 + 1;
      }
    }
LAB_00300af0:
    *(uint *)(param_5 + 0x894) = uVar12;
    *(bool *)(param_5 + 0x8a0) = iVar2 < 0x4000;
    FUN_002fe740(auStack_20,param_5,uVar11,iVar16 << 6,iVar17 << 6);
    do {
      if ((local_c + iStack_8 & 1U) != 0) {
        FUN_0030222c(param_5,iVar16,(long)local_24._2_2_,0xff);
      }
      FUN_002fe7e4(auStack_20);
      iVar16 = iVar16 + 1;
      local_24 = local_24 + iVar8;
    } while (iVar16 < iVar17);
  }
  uVar13 = 1;
LAB_00300898:
  *(int *)(param_5 + 0x898) = iVar15;
  *(int *)(param_5 + 0x89c) = iVar14;
  return uVar13 & 0xffffffff;
}

