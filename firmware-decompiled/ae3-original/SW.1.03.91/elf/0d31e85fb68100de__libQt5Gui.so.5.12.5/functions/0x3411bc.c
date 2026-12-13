// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003411bc
// address: 0x3411bc
// body: available
// range: 0x3411bc-0x341393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003411bc(double param_1,double param_2,double param_3,double param_4,double *param_5)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar11 = *param_5;
  dVar8 = param_5[1];
  dVar10 = dVar11 + param_5[2];
  dVar7 = dVar8 + param_5[3];
  bVar4 = (dVar7 < param_2) << 3 | (param_2 < dVar8) << 2 |
          param_1 < dVar11 | (dVar10 < param_1) << 1;
  bVar1 = (dVar7 < param_4) << 3 | (param_4 < dVar8) << 2 |
          param_3 < dVar11 | (dVar10 < param_3) << 1;
  if (((bVar4 & bVar1) == 0) && (bVar4 != 0 || bVar1 != 0)) {
    dVar6 = param_3 - param_1;
    dVar9 = param_4 - param_2;
    if (dVar11 <= param_1) {
      if (dVar10 < param_1) {
        param_2 = param_2 - (param_1 - dVar10) * (dVar9 / dVar6);
        param_1 = dVar10;
      }
    }
    else {
      param_2 = param_2 + (dVar11 - param_1) * (dVar9 / dVar6);
      param_1 = dVar11;
    }
    if (dVar11 <= param_3) {
      if (dVar10 < param_3) {
        param_4 = param_4 - (param_3 - dVar10) * (dVar9 / dVar6);
        param_3 = dVar10;
      }
    }
    else {
      param_4 = param_4 + (dVar11 - param_3) * (dVar9 / dVar6);
      param_3 = dVar11;
    }
    if (dVar8 <= param_4) {
      if (dVar7 < param_4) {
        uVar5 = 0;
        uVar3 = 8;
        goto LAB_003412a4;
      }
    }
    else {
      uVar5 = 4;
      uVar3 = 8;
      if (param_4 <= dVar7) {
        uVar3 = 0;
      }
LAB_003412a4:
      if (((uVar3 | uVar5) & ((uint)(dVar7 < param_2) << 3 | (uint)(param_2 < dVar8) << 2)) != 0)
      goto LAB_00341378;
    }
    if (dVar8 <= param_2) {
      if (dVar7 < param_2) {
        param_1 = param_1 - (param_2 - dVar7) * (dVar6 / dVar9);
      }
    }
    else {
      param_1 = param_1 + (dVar8 - param_2) * (dVar6 / dVar9);
    }
    if (dVar8 <= param_4) {
      if (dVar7 < param_4) {
        param_3 = param_3 - (param_4 - dVar7) * (dVar6 / dVar9);
      }
    }
    else {
      param_3 = param_3 + (dVar8 - param_4) * (dVar6 / dVar9);
    }
    bVar4 = 0;
    if (dVar10 < param_3) {
      bVar4 = 2;
    }
    bVar2 = (byte)((param_3 < dVar11 | bVar4) & (param_1 < dVar11 | (dVar10 < param_1) << 1)) == 0;
  }
  else {
LAB_00341378:
    bVar2 = false;
  }
  return bVar2;
}

