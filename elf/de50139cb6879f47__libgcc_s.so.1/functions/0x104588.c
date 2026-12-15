// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: __divdc3
// address: 0x104588
// body: available
// range: 0x104588-0x10474b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __divdc3(double param_1,double param_2,double param_3,double param_4)

{
  bool bVar1;
  bool bVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
  ulong uVar9;
  double dVar10;
  ulong uVar11;
  
  if (ABS(param_4) <= ABS(param_3)) {
    dVar10 = param_4 / param_3;
    dVar8 = param_3 + dVar10 * param_4;
    dVar3 = (param_1 + param_2 * dVar10) / dVar8;
    dVar8 = (param_2 - param_1 * dVar10) / dVar8;
  }
  else {
    dVar10 = param_3 / param_4;
    dVar8 = param_4 + dVar10 * param_3;
    dVar3 = (param_2 + dVar10 * param_1) / dVar8;
    dVar8 = (param_2 * dVar10 - param_1) / dVar8;
  }
  bVar1 = true;
  if ((NAN(dVar8)) && (bVar1 = false, !NAN(dVar3))) {
    bVar1 = true;
  }
  if (bVar1) goto LAB_001045c4;
  bVar1 = !NAN(param_1);
  bVar2 = false;
  if ((param_3 == 0.0) && (bVar2 = false, !NAN(param_4))) {
    bVar2 = param_4 == 0.0;
  }
  if (bVar2) {
    bVar2 = true;
    if ((!bVar1) && (bVar2 = false, !NAN(param_2))) {
      bVar2 = true;
    }
    if (bVar2) {
      auVar5._0_8_ = (double)((ulong)param_3 & 0x8000000000000000 | 0x7ff0000000000000) * param_1;
      auVar5._8_8_ = 0;
      return auVar5;
    }
    bVar2 = NAN(param_1 - param_1) && bVar1;
LAB_00104634:
    bVar1 = true;
    if ((!NAN(param_2)) && (bVar1 = false, !NAN(param_2 - param_2))) {
      bVar1 = true;
    }
    if (!bVar1) goto LAB_001046d0;
LAB_00104648:
    bVar1 = NAN(param_3 - param_3) && !NAN(param_3);
    if (!NAN(param_3 - param_3) || NAN(param_3)) goto LAB_00104660;
  }
  else {
    bVar2 = NAN(param_1 - param_1) && bVar1;
    if (!NAN(param_1 - param_1) || !bVar1) goto LAB_00104634;
LAB_001046d0:
    if (NAN(param_3 - param_3)) goto LAB_00104648;
    if (!NAN(param_4 - param_4)) {
      uVar11 = 0;
      if (bVar2) {
        uVar11 = 0x3ff0000000000000;
      }
      bVar1 = true;
      if ((!NAN(param_2)) && (bVar1 = false, !NAN(param_2 - param_2))) {
        bVar1 = true;
      }
      uVar9 = 0;
      if (!bVar1) {
        uVar9 = 0x3ff0000000000000;
      }
      auVar7._0_8_ = (param_4 * (double)(uVar9 ^ (ulong)param_2 & 0x8000000000000000) +
                     (double)(uVar11 ^ (ulong)param_1 & 0x8000000000000000) * param_3) * INFINITY;
      auVar7._8_8_ = 0;
      return auVar7;
    }
LAB_00104660:
    bVar1 = true;
    if ((!NAN(param_4)) && (bVar1 = false, !NAN(param_4 - param_4))) {
      bVar1 = true;
    }
    if (bVar1) goto LAB_001045c4;
    bVar1 = false;
  }
  if ((!NAN(param_1 - param_1)) && (!NAN(param_2 - param_2))) {
    uVar11 = 0;
    if (bVar1) {
      uVar11 = 0x3ff0000000000000;
    }
    bVar1 = true;
    if ((!NAN(param_4)) && (bVar1 = false, !NAN(param_4 - param_4))) {
      bVar1 = true;
    }
    uVar9 = 0;
    if (!bVar1) {
      uVar9 = 0x3ff0000000000000;
    }
    auVar6._0_8_ = (param_2 * (double)(uVar9 ^ (ulong)param_4 & 0x8000000000000000) +
                   (double)((ulong)param_3 ^ ((ulong)param_3 ^ uVar11) & 0x7fffffffffffffff) *
                   param_1) * 0.0;
    auVar6._8_8_ = 0;
    return auVar6;
  }
LAB_001045c4:
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar3;
  return auVar4;
}

