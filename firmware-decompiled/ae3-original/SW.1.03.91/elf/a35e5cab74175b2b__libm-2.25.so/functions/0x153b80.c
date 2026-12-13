// 功能：功能未能确认；可见对 NAN 的调用。
// rea decompile_all
// name: FUN_00153b80
// address: 0x153b80
// body: available
// range: 0x153b80-0x153da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00153b80(double param_1,double param_2,double param_3,double param_4)

{
  bool bVar1;
  bool bVar2;
  double dVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  dVar14 = param_1 * param_4;
  dVar15 = param_3 * param_2;
  dVar13 = param_2 * param_4;
  dVar12 = param_1 * param_3;
  auVar5._0_8_ = dVar12 - dVar13;
  if (!NAN(auVar5._0_8_) || !NAN(dVar14 + dVar15)) goto LAB_00153bb4;
  bVar1 = true;
  if ((!NAN(param_1)) && (bVar1 = false, !NAN(param_1 - param_1))) {
    bVar1 = true;
  }
  if (bVar1) {
    dVar7 = param_3;
    dVar9 = param_4;
    bVar1 = false;
    if (NAN(param_2 - param_2) && !NAN(param_2)) {
      param_1 = (double)((ulong)param_1 & 0x8000000000000000);
      uVar4 = 0x3ff0000000000000;
      goto LAB_00153d3c;
    }
  }
  else {
    uVar4 = 0;
    if (NAN(param_2 - param_2) && !NAN(param_2)) {
      uVar4 = 0x3ff0000000000000;
    }
    param_1 = (double)((ulong)param_1 & 0x8000000000000000 | 0x3ff0000000000000);
LAB_00153d3c:
    param_2 = (double)((ulong)param_2 & 0x8000000000000000 | uVar4);
    dVar7 = (double)((ulong)param_3 & 0x8000000000000000);
    if (!NAN(param_3)) {
      dVar7 = param_3;
    }
    dVar9 = (double)((ulong)param_4 & 0x8000000000000000);
    if (!NAN(param_4)) {
      dVar9 = param_4;
    }
    bVar1 = NAN(auVar5._0_8_) && NAN(dVar14 + dVar15);
  }
  bVar2 = true;
  if ((!NAN(dVar7)) && (bVar2 = false, !NAN(dVar7 - dVar7))) {
    bVar2 = true;
  }
  if (bVar2) {
    if (!NAN(dVar9 - dVar9) || NAN(dVar9)) {
      dVar8 = dVar7;
      dVar3 = dVar9;
      dVar10 = param_1;
      dVar11 = param_2;
      if (!bVar1) {
        bVar1 = true;
        if ((!NAN(dVar12)) && (bVar1 = false, !NAN(dVar12 - dVar12))) {
          bVar1 = true;
        }
        if (bVar1) {
          bVar1 = true;
          if ((!NAN(dVar13)) && (bVar1 = false, !NAN(dVar13 - dVar13))) {
            bVar1 = true;
          }
          if (bVar1) {
            bVar1 = true;
            if ((!NAN(dVar14)) && (bVar1 = false, !NAN(dVar14 - dVar14))) {
              bVar1 = true;
            }
            if (bVar1) {
              bVar1 = true;
              if ((!NAN(dVar15)) && (bVar1 = false, !NAN(dVar15 - dVar15))) {
                bVar1 = true;
              }
              if (bVar1) {
LAB_00153bb4:
                auVar5._8_8_ = 0;
                return auVar5;
              }
            }
          }
        }
        dVar10 = (double)((ulong)param_1 & 0x8000000000000000);
        if (!NAN(param_1)) {
          dVar10 = param_1;
        }
        dVar11 = (double)((ulong)param_2 & 0x8000000000000000);
        if (!NAN(param_2)) {
          dVar11 = param_2;
        }
        dVar8 = (double)((ulong)dVar7 & 0x8000000000000000);
        if (!NAN(dVar7)) {
          dVar8 = dVar7;
        }
        dVar3 = (double)((ulong)dVar9 & 0x8000000000000000);
        if (!NAN(dVar9)) {
          dVar3 = dVar9;
        }
      }
      goto LAB_00153c9c;
    }
    dVar8 = (double)((ulong)dVar7 & 0x8000000000000000);
    uVar4 = 0x3ff0000000000000;
  }
  else {
    uVar4 = 0;
    if (NAN(dVar9 - dVar9) && !NAN(dVar9)) {
      uVar4 = 0x3ff0000000000000;
    }
    dVar8 = (double)((ulong)dVar7 & 0x8000000000000000 | 0x3ff0000000000000);
  }
  dVar10 = (double)((ulong)param_1 & 0x8000000000000000);
  if (!NAN(param_1)) {
    dVar10 = param_1;
  }
  dVar3 = (double)((ulong)dVar9 & 0x8000000000000000 | uVar4);
  dVar11 = (double)((ulong)param_2 & 0x8000000000000000);
  if (!NAN(param_2)) {
    dVar11 = param_2;
  }
LAB_00153c9c:
  auVar6._0_8_ = (dVar10 * dVar8 - dVar11 * dVar3) * INFINITY;
  auVar6._8_8_ = 0;
  return auVar6;
}

