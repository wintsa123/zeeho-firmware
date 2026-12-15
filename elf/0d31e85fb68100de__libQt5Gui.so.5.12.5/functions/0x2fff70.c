// 功能：功能未能确认；检查 extraout_x15_01 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002fff70
// address: 0x2fff70
// body: available
// range: 0x2fff70-0x30057b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_002fff70(double param_1,double param_2,double param_3,double param_4,undefined8 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong extraout_x8;
  ulong extraout_x8_00;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long extraout_x9_02;
  long extraout_x9_03;
  long extraout_x9_04;
  long extraout_x9_05;
  long extraout_x9_06;
  long lVar11;
  long extraout_x9_07;
  undefined4 extraout_w10;
  undefined4 extraout_w10_00;
  undefined4 extraout_w10_01;
  undefined4 extraout_w10_02;
  undefined4 extraout_w11;
  undefined4 extraout_w11_00;
  undefined4 uVar12;
  undefined4 extraout_w11_01;
  undefined4 extraout_w11_02;
  int iVar13;
  int extraout_w12;
  int extraout_w12_00;
  ulong extraout_x12;
  ulong extraout_x12_00;
  int iVar14;
  int extraout_w13;
  int extraout_w13_00;
  int extraout_w14;
  int extraout_w14_00;
  int extraout_w14_01;
  int extraout_w14_02;
  ulong extraout_x15;
  ulong extraout_x15_00;
  ulong uVar15;
  ulong extraout_x15_01;
  undefined8 extraout_x15_02;
  undefined8 extraout_x15_03;
  undefined8 extraout_x15_04;
  ulong extraout_x15_05;
  ulong extraout_x15_06;
  undefined8 extraout_x15_07;
  undefined8 uVar16;
  undefined8 extraout_x15_08;
  undefined8 extraout_x15_09;
  double dVar17;
  double dVar18;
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
  
  dVar17 = param_3 - param_1;
  if (dVar17 < 0.0) {
    dVar17 = -dVar17;
  }
  dVar18 = param_4 - param_2;
  if (dVar18 < 0.0) {
    dVar18 = -dVar18;
  }
  local_60 = param_4;
  local_58 = param_3;
  local_50 = param_2;
  local_48[0] = param_1;
  bVar5 = FUN_002fed18(param_5,local_48,&local_50,&local_58,&local_60);
  if (bVar5 != 0) {
    return (ulong)bVar5;
  }
  local_30 = 0;
  if (*(char *)(extraout_x9 + 0x74) != '\0') {
    local_30 = 0x1f;
  }
  bVar4 = 1.0 <= dVar17 + dVar18;
  local_2c = (int)(local_48[0] * 64.0) + local_30;
  local_28 = (int)(local_50 * 64.0) + local_30;
  local_34 = (int)(local_58 * 64.0) + local_30;
  local_30 = (int)(local_60 * 64.0) + local_30;
  iVar14 = local_30 - local_28;
  iVar13 = -iVar14;
  if (-1 < iVar14) {
    iVar13 = iVar14;
  }
  iVar7 = local_34 - local_2c;
  iVar14 = -iVar7;
  if (-1 < iVar7) {
    iVar14 = iVar7;
  }
  if (iVar14 < iVar13) {
    bVar1 = local_28 <= local_30;
    if (bVar1) {
      uVar10 = 1;
      iVar13 = local_2c;
      iVar14 = local_28;
      local_2c = local_34;
      local_28 = local_30;
    }
    else {
      FUN_002fe828(bVar4,extraout_x15 & 0xffffffff);
      uVar10 = 2;
      iVar13 = local_34;
      iVar14 = local_30;
    }
    local_30 = iVar14;
    local_34 = iVar13;
    uVar9 = (uint)!bVar1;
    iVar13 = local_34;
    uVar6 = FUN_002fe710(local_2c - local_34,local_28 - local_30);
    local_24 = iVar13 << 10;
    uVar15 = extraout_x15_00;
    if ((*(uint *)(extraout_x9_00 + 0x894) ^ 3) == uVar10) {
      uVar15 = (ulong)((uint)extraout_x15_00 | (uVar9 != 0) + 1);
    }
    FUN_002fe838(uVar15 & 0xffffffff,&local_30,&local_28,&local_24,uVar6);
    iVar13 = local_30 + 0x20 >> 6;
    iVar14 = local_28 + 0x20 >> 6;
    if ((extraout_x15_01 & 1) != 0) {
      if (*(int *)(extraout_x9_01 + 0x89c) == iVar13 + 1) {
        iVar13 = *(int *)(extraout_x9_01 + 0x89c);
      }
    }
    uVar15 = extraout_x8;
    lVar11 = extraout_x9_01;
    uVar6 = extraout_w10;
    uVar12 = extraout_w11;
    if (iVar13 == iVar14) goto LAB_00300278;
    local_24 = local_24 +
               ((int)((((uint)(0 < extraout_w14) * 0x20 + iVar13 * 0x40) - local_30) * extraout_w14)
               >> 6);
    iVar7 = local_24 + ((iVar14 - iVar13) + -1) * extraout_w14;
    if (uVar9 == 0) {
      iVar8 = iVar13;
      iVar7 = local_24;
    }
    else {
      iVar8 = iVar14 + -1;
    }
    iVar7 = iVar7 >> 0x10;
    iVar2 = -extraout_w14;
    if (-1 < extraout_w14) {
      iVar2 = extraout_w14;
    }
    iVar3 = *(int *)(extraout_x9_01 + 0x898);
    if (iVar3 != -0x80000000) {
      if ((iVar3 == iVar7) && (*(int *)(extraout_x9_01 + 0x89c) == iVar8)) {
        if (uVar9 == 0) {
          iVar13 = iVar13 + 1;
          iVar7 = extraout_w14;
LAB_00300198:
          local_24 = iVar7 + local_24;
        }
        else {
          iVar14 = iVar14 + -1;
        }
      }
      else if (*(uint *)(extraout_x9_01 + 0x894) == uVar10) {
        iVar3 = iVar3 - iVar7;
        iVar7 = -iVar3;
        if (-1 < iVar3) {
          iVar7 = iVar3;
        }
        if (iVar7 < 2) {
          iVar8 = *(int *)(extraout_x9_01 + 0x89c) - iVar8;
          iVar7 = -iVar8;
          if (-1 < iVar8) {
            iVar7 = iVar8;
          }
          if (1 < iVar7) {
            local_24 = local_24 + (extraout_w14 >> 1);
          }
        }
      }
      else {
        if ((((0x3fff < iVar2) || (*(char *)(extraout_x9_01 + 0x8a0) == '\0')) || (iVar3 == iVar7))
           || (*(int *)(extraout_x9_01 + 0x89c) == iVar8)) {
          iVar3 = iVar3 - iVar7;
          iVar7 = -iVar3;
          if (-1 < iVar3) {
            iVar7 = iVar3;
          }
          if (iVar7 < 2) {
            iVar8 = *(int *)(extraout_x9_01 + 0x89c) - iVar8;
            iVar7 = -iVar8;
            if (-1 < iVar8) {
              iVar7 = iVar8;
            }
            if (iVar7 < 2) goto LAB_00300214;
          }
        }
        if (uVar9 == 0) {
          iVar13 = iVar13 + -1;
          iVar7 = -extraout_w14;
          goto LAB_00300198;
        }
        iVar14 = iVar14 + 1;
      }
    }
LAB_00300214:
    *(bool *)(extraout_x9_01 + 0x8a0) = iVar2 < 0x4000;
    *(uint *)(extraout_x9_01 + 0x894) = uVar10;
    FUN_002fe740(auStack_20,extraout_x9_01,uVar9,iVar13 << 6,iVar14 << 6);
    lVar11 = extraout_x9_02;
    uVar15 = extraout_x12;
    uVar16 = extraout_x15_02;
    do {
      if ((local_c + iStack_8 & 1U) != 0) {
        FUN_002fe868(lVar11,(long)local_24._2_2_,uVar15 & 0xffffffff);
        uVar16 = extraout_x15_03;
      }
      FUN_002fe7e4(uVar16);
      uVar15 = (ulong)(extraout_w12 + 1U);
      local_24 = local_24 + extraout_w14_00;
      lVar11 = extraout_x9_03;
      uVar16 = extraout_x15_04;
      uVar6 = extraout_w10_00;
      uVar12 = extraout_w11_00;
    } while ((int)(extraout_w12 + 1U) < extraout_w13);
  }
  else {
    if (local_2c == local_34) {
      return 1;
    }
    bVar1 = local_2c <= local_34;
    if (bVar1) {
      uVar10 = 4;
      iVar13 = local_2c;
      iVar14 = local_28;
      local_2c = local_34;
      local_28 = local_30;
    }
    else {
      FUN_002fe828(bVar4,extraout_x15 & 0xffffffff);
      uVar10 = 8;
      iVar13 = local_34;
      iVar14 = local_30;
    }
    local_30 = iVar14;
    local_34 = iVar13;
    uVar9 = (uint)!bVar1;
    iVar13 = local_30;
    uVar6 = FUN_002fe710(local_28 - local_30,local_2c - local_34);
    local_24 = iVar13 << 10;
    uVar15 = extraout_x15_05;
    if ((*(uint *)(extraout_x9_04 + 0x894) ^ 0xc) == uVar10) {
      uVar15 = (ulong)((uint)extraout_x15_05 | (uVar9 != 0) + 1);
    }
    FUN_002fe838(uVar15 & 0xffffffff,&local_34,&local_2c,&local_24,uVar6);
    iVar13 = local_34 + 0x20 >> 6;
    iVar14 = local_2c + 0x20 >> 6;
    if ((extraout_x15_06 & 1) != 0) {
      if (*(int *)(extraout_x9_05 + 0x898) == iVar13 + 1) {
        iVar13 = *(int *)(extraout_x9_05 + 0x898);
      }
    }
    uVar15 = extraout_x8_00;
    lVar11 = extraout_x9_05;
    uVar6 = extraout_w10_01;
    uVar12 = extraout_w11_01;
    if (iVar13 == iVar14) goto LAB_00300278;
    local_24 = local_24 +
               ((int)((((uint)(0 < extraout_w14_01) * 0x20 + iVar13 * 0x40) - local_34) *
                     extraout_w14_01) >> 6);
    iVar7 = local_24 + ((iVar14 - iVar13) + -1) * extraout_w14_01;
    if (uVar9 == 0) {
      iVar8 = iVar13;
      iVar7 = local_24;
    }
    else {
      iVar8 = iVar14 + -1;
    }
    iVar7 = iVar7 >> 0x10;
    iVar2 = -extraout_w14_01;
    if (-1 < extraout_w14_01) {
      iVar2 = extraout_w14_01;
    }
    iVar3 = *(int *)(extraout_x9_05 + 0x898);
    if (iVar3 != -0x80000000) {
      if ((iVar3 == iVar8) && (*(int *)(extraout_x9_05 + 0x89c) == iVar7)) {
        if (uVar9 == 0) {
          iVar13 = iVar13 + 1;
          iVar7 = extraout_w14_01;
LAB_00300444:
          local_24 = iVar7 + local_24;
        }
        else {
          iVar14 = iVar14 + -1;
        }
      }
      else if (*(uint *)(extraout_x9_05 + 0x894) == uVar10) {
        iVar3 = iVar3 - iVar8;
        iVar8 = -iVar3;
        if (-1 < iVar3) {
          iVar8 = iVar3;
        }
        if (iVar8 < 2) {
          iVar7 = *(int *)(extraout_x9_05 + 0x89c) - iVar7;
          iVar8 = -iVar7;
          if (-1 < iVar7) {
            iVar8 = iVar7;
          }
          if (1 < iVar8) {
            local_24 = local_24 + (extraout_w14_01 >> 1);
          }
        }
      }
      else {
        if (((0x3fff < iVar2) || (*(char *)(extraout_x9_05 + 0x8a0) == '\0')) ||
           ((iVar3 == iVar8 || (*(int *)(extraout_x9_05 + 0x89c) == iVar7)))) {
          iVar3 = iVar3 - iVar8;
          iVar8 = -iVar3;
          if (-1 < iVar3) {
            iVar8 = iVar3;
          }
          if (iVar8 < 2) {
            iVar7 = *(int *)(extraout_x9_05 + 0x89c) - iVar7;
            iVar8 = -iVar7;
            if (-1 < iVar7) {
              iVar8 = iVar7;
            }
            if (iVar8 < 2) goto LAB_003004c0;
          }
        }
        if (uVar9 == 0) {
          iVar13 = iVar13 + -1;
          iVar7 = -extraout_w14_01;
          goto LAB_00300444;
        }
        iVar14 = iVar14 + 1;
      }
    }
LAB_003004c0:
    *(bool *)(extraout_x9_05 + 0x8a0) = iVar2 < 0x4000;
    *(uint *)(extraout_x9_05 + 0x894) = uVar10;
    FUN_002fe740(auStack_20,extraout_x9_05,uVar9,iVar13 << 6,iVar14 << 6);
    lVar11 = extraout_x9_06;
    uVar15 = extraout_x12_00;
    uVar16 = extraout_x15_07;
    do {
      if ((local_c + iStack_8 & 1U) != 0) {
        FUN_002fe868(lVar11,uVar15 & 0xffffffff,(long)local_24._2_2_);
        uVar16 = extraout_x15_08;
      }
      FUN_002fe7e4(uVar16);
      uVar15 = (ulong)(extraout_w12_00 + 1U);
      local_24 = local_24 + extraout_w14_02;
      lVar11 = extraout_x9_07;
      uVar16 = extraout_x15_09;
      uVar6 = extraout_w10_02;
      uVar12 = extraout_w11_02;
    } while ((int)(extraout_w12_00 + 1U) < extraout_w13_00);
  }
  uVar15 = 1;
LAB_00300278:
  *(undefined4 *)(lVar11 + 0x898) = uVar6;
  *(undefined4 *)(lVar11 + 0x89c) = uVar12;
  return uVar15 & 0xffffffff;
}

