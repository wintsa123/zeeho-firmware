// 功能：功能未能确认；函数体调用了 FUN_00155e20、FUN_001550b0。
// rea decompile_all
// name: __fmodl_finite
// address: 0x10e3c0
// body: available
// range: 0x10e3c0-0x10e733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __fmodl_finite(undefined1 param_1 [16],undefined1 param_2 [16])

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  ulong uVar15;
  
  uVar8 = param_2._8_8_;
  uVar15 = param_2._0_8_;
  uVar7 = param_1._8_8_;
  uVar5 = param_1._0_8_;
  uVar10 = uVar8 & 0x7fffffffffffffff;
  uVar11 = uVar7 & 0x7fffffffffffffff;
  if ((uVar10 == 0 && uVar15 == 0 || 0x7ffeffffffffffff < uVar11) ||
     (0x7fff000000000000 < (uVar10 | (-uVar15 | uVar15) >> 0x3f))) {
    uVar13 = FUN_00155e20(uVar5,uVar15);
    auVar14 = FUN_001550b0(uVar13,uVar13);
    return auVar14;
  }
  uVar9 = uVar7 & 0x8000000000000000;
  if (uVar10 < uVar11) {
LAB_0010e4a8:
    if (uVar11 < 0x1000000000000) {
      if (uVar11 == 0) {
        lVar1 = -0x402f;
        for (uVar4 = uVar5; 0 < (long)uVar4; uVar4 = uVar4 * 2) {
          lVar1 = lVar1 + -1;
        }
      }
      else {
        lVar12 = uVar7 << 0xf;
        lVar1 = -0x3ffe;
        do {
          lVar12 = lVar12 * 2;
          lVar1 = lVar1 + -1;
        } while (0 < lVar12);
      }
    }
    else {
      lVar1 = (uVar11 >> 0x30) - 0x3fff;
    }
    if (uVar10 < 0x1000000000000) {
      if (uVar10 == 0) {
        lVar12 = -0x402f;
        for (uVar4 = uVar15; 0 < (long)uVar4; uVar4 = uVar4 * 2) {
          lVar12 = lVar12 + -1;
        }
      }
      else {
        lVar2 = uVar8 << 0xf;
        lVar12 = -0x3ffe;
        do {
          lVar2 = lVar2 * 2;
          lVar12 = lVar12 + -1;
        } while (0 < lVar2);
      }
    }
    else {
      lVar12 = (uVar10 >> 0x30) - 0x3fff;
    }
    if (lVar1 < -0x3ffe) {
      uVar4 = -lVar1 - 0x3ffe;
      if ((long)uVar4 < 0x40) {
        uVar6 = uVar5 << (uVar4 & 0x3f);
        uVar11 = uVar5 >> ((ulong)(0x40 - (int)uVar4) & 0x3f) | uVar11 << (uVar4 & 0x3f);
      }
      else {
        uVar6 = 0;
        uVar11 = uVar5 << ((ulong)((int)uVar4 - 0x40) & 0x3f);
      }
    }
    else {
      uVar11 = uVar7 & 0xffffffffffff | 0x1000000000000;
      uVar6 = uVar5;
    }
    if (lVar12 < -0x3ffe) {
      uVar5 = -lVar12 - 0x3ffe;
      if ((long)uVar5 < 0x40) {
        uVar8 = uVar15 << (uVar5 & 0x3f);
        uVar10 = uVar15 >> ((ulong)(0x40 - (int)uVar5) & 0x3f) | uVar10 << (uVar5 & 0x3f);
      }
      else {
        uVar8 = 0;
        uVar10 = uVar15 << ((ulong)((int)uVar5 - 0x40) & 0x3f);
      }
    }
    else {
      uVar10 = uVar8 & 0xffffffffffff | 0x1000000000000;
      uVar8 = uVar15;
    }
    lVar1 = lVar1 - lVar12;
    while( true ) {
      uVar5 = uVar6 - uVar8;
      if (lVar1 == 0) break;
      lVar2 = (uVar11 - uVar10) - (ulong)(uVar6 < uVar8);
      if (lVar2 < 0) {
        lVar1 = lVar1 + -1;
        uVar11 = uVar11 * 2 - ((long)uVar6 >> 0x3f);
        uVar6 = uVar6 << 1;
      }
      else {
        uVar11 = lVar2 * 2 - ((long)uVar5 >> 0x3f);
        uVar6 = uVar5 * 2;
        if (lVar2 == 0 && uVar5 == 0) {
          lVar1 = ((long)uVar7 >> 0x3f) * -0x10;
          uVar5 = *(ulong *)(&DAT_0015d510 + lVar1);
          uVar7 = *(ulong *)(&DAT_0015d518 + lVar1);
          goto LAB_0010e49c;
        }
        lVar1 = lVar1 + -1;
      }
    }
    uVar10 = (uVar11 - uVar10) - (ulong)(uVar6 < uVar8);
    if ((long)uVar10 < 0) {
      uVar10 = uVar11;
      uVar5 = uVar6;
    }
    if (uVar10 != 0 || uVar5 != 0) {
      for (; (long)uVar10 < 0x1000000000000; uVar10 = uVar10 * 2 - lVar1) {
        lVar1 = (long)uVar5 >> 0x3f;
        lVar12 = lVar12 + -1;
        uVar5 = uVar5 << 1;
      }
      if (lVar12 < -0x3ffe) {
        uVar11 = -lVar12 - 0x3ffe;
        iVar3 = (int)uVar11;
        if ((long)uVar11 < 0x31) {
          uVar5 = uVar10 << ((ulong)(0x40 - iVar3) & 0x3f) | uVar5 >> (uVar11 & 0x3f);
          uVar7 = uVar9 | (long)uVar10 >> (uVar11 & 0x3f);
        }
        else {
          uVar7 = uVar9;
          if ((long)uVar11 < 0x40) {
            uVar5 = uVar10 << ((ulong)(0x40 - iVar3) & 0x3f) | uVar5 >> (uVar11 & 0x3f);
          }
          else {
            uVar5 = (long)uVar10 >> ((ulong)(iVar3 - 0x40) & 0x3f);
          }
        }
      }
      else {
        uVar7 = uVar10 - 0x1000000000000 | uVar9 | lVar12 + 0x3fff << 0x30;
      }
      goto LAB_0010e49c;
    }
  }
  else {
    if (uVar11 < uVar10 || uVar5 < uVar15) goto LAB_0010e49c;
    if (uVar5 != uVar15) goto LAB_0010e4a8;
  }
  lVar1 = ((long)uVar7 >> 0x3f) * -0x10;
  uVar5 = *(ulong *)(&DAT_0015d510 + lVar1);
  uVar7 = *(ulong *)(&DAT_0015d518 + lVar1);
LAB_0010e49c:
  auVar14._8_8_ = uVar7;
  auVar14._0_8_ = uVar5;
  return auVar14;
}

