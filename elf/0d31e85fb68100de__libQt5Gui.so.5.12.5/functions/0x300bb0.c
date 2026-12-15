// 功能：功能未能确认；检查 extraout_x14_01 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00300bb0
// address: 0x300bb0
// body: available
// range: 0x300bb0-0x30115b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00300bb0(double param_1,double param_2,double param_3,double param_4,long param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_w8;
  undefined4 extraout_w8_00;
  undefined4 uVar9;
  undefined4 extraout_w8_01;
  undefined4 extraout_w8_02;
  undefined4 extraout_w9;
  undefined4 extraout_w9_00;
  undefined4 extraout_w9_01;
  undefined4 extraout_w9_02;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w10_01;
  int extraout_w10_02;
  uint extraout_w11;
  int extraout_w11_00;
  uint extraout_w11_01;
  int extraout_w11_02;
  int iVar10;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w13;
  int extraout_w13_00;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong uVar11;
  ulong extraout_x14_01;
  ulong extraout_x14_02;
  ulong extraout_x14_03;
  ulong extraout_x15;
  ulong extraout_x15_00;
  double local_40;
  double local_38;
  double local_30;
  double local_28 [2];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_40 = param_4;
  local_38 = param_3;
  local_30 = param_2;
  local_28[0] = param_1;
  bVar4 = FUN_002fed18(param_5,local_28,&local_30,&local_38,&local_40);
  if (bVar4 != 0) {
    return (ulong)bVar4;
  }
  local_10 = 0;
  if (*(char *)(param_5 + 0x74) != '\0') {
    local_10 = 0x1f;
  }
  local_c = (int)(local_28[0] * 64.0) + local_10;
  local_8 = (int)(local_30 * 64.0) + local_10;
  local_14 = (int)(local_38 * 64.0) + local_10;
  local_10 = (int)(local_40 * 64.0) + local_10;
  iVar6 = local_14 - local_c;
  iVar10 = -iVar6;
  if (-1 < iVar6) {
    iVar10 = iVar6;
  }
  iVar7 = local_10 - local_8;
  iVar6 = -iVar7;
  if (-1 < iVar7) {
    iVar6 = iVar7;
  }
  if (iVar10 < iVar6) {
    bVar1 = local_10 < local_8;
    iVar10 = local_c;
    iVar6 = local_8;
    iVar7 = local_14;
    iVar2 = local_10;
    if (bVar1) {
      FUN_002fe828(*(undefined4 *)(param_5 + 0x89c),extraout_x14 & 0xffffffff);
      iVar10 = local_14;
      iVar6 = local_10;
      iVar7 = local_c;
      iVar2 = local_8;
    }
    local_8 = iVar2;
    local_c = iVar7;
    local_10 = iVar6;
    local_14 = iVar10;
    uVar8 = (uint)bVar1;
    iVar10 = local_14;
    uVar5 = FUN_002fe710(local_c - local_14,local_8 - local_10);
    local_4 = iVar10 << 10;
    uVar11 = extraout_x14_00;
    if ((*(uint *)(param_5 + 0x894) ^ 3) == extraout_w11) {
      uVar11 = (ulong)((uint)extraout_x14_00 | (uVar8 != 0) + 1);
    }
    FUN_002fe838(uVar11 & 0xffffffff,&local_10,&local_8,&local_4,uVar5);
    iVar10 = local_10 + 0x20 >> 6;
    iVar6 = local_8 + 0x20 >> 6;
    if ((extraout_x14_01 & 1) != 0) {
      if (*(int *)(param_5 + 0x89c) == iVar10 + 1) {
        iVar10 = *(int *)(param_5 + 0x89c);
      }
    }
    uVar11 = extraout_x15;
    uVar5 = extraout_w9;
    uVar9 = extraout_w8;
    if (iVar10 == iVar6) goto LAB_00300e88;
    iVar7 = iVar6 + -1;
    local_4 = local_4 + ((int)((((uint)(0 < extraout_w10) * 0x20 + iVar10 * 0x40) - local_10) *
                              extraout_w10) >> 6);
    iVar6 = local_4 + ((iVar6 - iVar10) + -1) * extraout_w10;
    if (uVar8 == 0) {
      iVar7 = iVar10;
      iVar6 = local_4;
    }
    iVar6 = iVar6 >> 0x10;
    iVar2 = -extraout_w10;
    if (-1 < extraout_w10) {
      iVar2 = extraout_w10;
    }
    iVar3 = *(int *)(param_5 + 0x898);
    if (iVar3 != -0x80000000) {
      if ((iVar3 == iVar6) && (*(int *)(param_5 + 0x89c) == iVar7)) {
        if (uVar8 == 0) {
          iVar10 = iVar10 + 1;
          iVar6 = extraout_w10;
LAB_00300dd8:
          local_4 = iVar6 + local_4;
        }
      }
      else if (*(int *)(param_5 + 0x894) == extraout_w11_00) {
        iVar3 = iVar3 - iVar6;
        iVar6 = -iVar3;
        if (-1 < iVar3) {
          iVar6 = iVar3;
        }
        if (iVar6 < 2) {
          iVar7 = *(int *)(param_5 + 0x89c) - iVar7;
          iVar6 = -iVar7;
          if (-1 < iVar7) {
            iVar6 = iVar7;
          }
          if (1 < iVar6) {
            local_4 = local_4 + (extraout_w10 >> 1);
          }
        }
      }
      else {
        if ((((0x3fff < iVar2) || (*(char *)(param_5 + 0x8a0) == '\0')) || (iVar3 == iVar6)) ||
           (*(int *)(param_5 + 0x89c) == iVar7)) {
          iVar3 = iVar3 - iVar6;
          iVar6 = -iVar3;
          if (-1 < iVar3) {
            iVar6 = iVar3;
          }
          if (iVar6 < 2) {
            iVar7 = *(int *)(param_5 + 0x89c) - iVar7;
            iVar6 = -iVar7;
            if (-1 < iVar7) {
              iVar6 = iVar7;
            }
            if (iVar6 < 2) goto LAB_00300e54;
          }
        }
        if (uVar8 == 0) {
          iVar10 = iVar10 + -1;
          iVar6 = -extraout_w10;
          goto LAB_00300dd8;
        }
      }
    }
LAB_00300e54:
    *(int *)(param_5 + 0x894) = extraout_w11_00;
    *(bool *)(param_5 + 0x8a0) = iVar2 < 0x4000;
    do {
      FUN_002fe868(param_5,(long)local_4._2_2_,iVar10);
      iVar10 = extraout_w12 + 1;
      local_4 = local_4 + extraout_w10_00;
      uVar5 = extraout_w9_00;
      uVar9 = extraout_w8_00;
    } while (iVar10 < extraout_w13);
  }
  else {
    if (local_c == local_14) {
      return 1;
    }
    bVar1 = local_14 < local_c;
    iVar10 = local_c;
    iVar6 = local_8;
    iVar7 = local_14;
    iVar2 = local_10;
    if (bVar1) {
      FUN_002fe828(*(undefined4 *)(param_5 + 0x89c),extraout_x14 & 0xffffffff);
      iVar10 = local_14;
      iVar6 = local_10;
      iVar7 = local_c;
      iVar2 = local_8;
    }
    local_8 = iVar2;
    local_c = iVar7;
    local_10 = iVar6;
    local_14 = iVar10;
    uVar8 = (uint)bVar1;
    iVar10 = local_10;
    uVar5 = FUN_002fe710(local_8 - local_10,local_c - local_14);
    local_4 = iVar10 << 10;
    uVar11 = extraout_x14_02;
    if ((*(uint *)(param_5 + 0x894) ^ 0xc) == extraout_w11_01) {
      uVar11 = (ulong)((uint)extraout_x14_02 | (uVar8 != 0) + 1);
    }
    FUN_002fe838(uVar11 & 0xffffffff,&local_14,&local_c,&local_4,uVar5);
    iVar10 = local_14 + 0x20 >> 6;
    iVar6 = local_c + 0x20 >> 6;
    if ((extraout_x14_03 & 1) != 0) {
      if (*(int *)(param_5 + 0x898) == iVar10 + 1) {
        iVar10 = *(int *)(param_5 + 0x898);
      }
    }
    uVar11 = extraout_x15_00;
    uVar5 = extraout_w9_01;
    uVar9 = extraout_w8_01;
    if (iVar10 == iVar6) goto LAB_00300e88;
    iVar7 = iVar6 + -1;
    local_4 = local_4 + ((int)((((uint)(0 < extraout_w10_01) * 0x20 + iVar10 * 0x40) - local_14) *
                              extraout_w10_01) >> 6);
    iVar6 = local_4 + ((iVar6 - iVar10) + -1) * extraout_w10_01;
    if (uVar8 == 0) {
      iVar7 = iVar10;
      iVar6 = local_4;
    }
    iVar6 = iVar6 >> 0x10;
    iVar2 = -extraout_w10_01;
    if (-1 < extraout_w10_01) {
      iVar2 = extraout_w10_01;
    }
    iVar3 = *(int *)(param_5 + 0x898);
    if (iVar3 != -0x80000000) {
      if ((iVar3 == iVar7) && (*(int *)(param_5 + 0x89c) == iVar6)) {
        if (uVar8 == 0) {
          iVar10 = iVar10 + 1;
          iVar6 = extraout_w10_01;
LAB_00301054:
          local_4 = iVar6 + local_4;
        }
      }
      else if (*(int *)(param_5 + 0x894) == extraout_w11_02) {
        iVar3 = iVar3 - iVar7;
        iVar7 = -iVar3;
        if (-1 < iVar3) {
          iVar7 = iVar3;
        }
        if (iVar7 < 2) {
          iVar6 = *(int *)(param_5 + 0x89c) - iVar6;
          iVar7 = -iVar6;
          if (-1 < iVar6) {
            iVar7 = iVar6;
          }
          if (1 < iVar7) {
            local_4 = local_4 + (extraout_w10_01 >> 1);
          }
        }
      }
      else {
        if (((0x3fff < iVar2) || (*(char *)(param_5 + 0x8a0) == '\0')) ||
           ((iVar3 == iVar7 || (*(int *)(param_5 + 0x89c) == iVar6)))) {
          iVar3 = iVar3 - iVar7;
          iVar7 = -iVar3;
          if (-1 < iVar3) {
            iVar7 = iVar3;
          }
          if (iVar7 < 2) {
            iVar6 = *(int *)(param_5 + 0x89c) - iVar6;
            iVar7 = -iVar6;
            if (-1 < iVar6) {
              iVar7 = iVar6;
            }
            if (iVar7 < 2) goto LAB_003010d0;
          }
        }
        if (uVar8 == 0) {
          iVar10 = iVar10 + -1;
          iVar6 = -extraout_w10_01;
          goto LAB_00301054;
        }
      }
    }
LAB_003010d0:
    *(int *)(param_5 + 0x894) = extraout_w11_02;
    *(bool *)(param_5 + 0x8a0) = iVar2 < 0x4000;
    do {
      FUN_002fe868(param_5,iVar10,(long)local_4._2_2_);
      iVar10 = extraout_w12_00 + 1;
      local_4 = local_4 + extraout_w10_02;
      uVar5 = extraout_w9_02;
      uVar9 = extraout_w8_02;
    } while (iVar10 < extraout_w13_00);
  }
  uVar11 = 1;
LAB_00300e88:
  *(undefined4 *)(param_5 + 0x898) = uVar5;
  *(undefined4 *)(param_5 + 0x89c) = uVar9;
  return uVar11 & 0xffffffff;
}

