// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: FUN_001fd58c
// address: 0x1fd58c
// body: available
// range: 0x1fd58c-0x1fd79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001fd58c(float param_1,float param_2,float param_3,float param_4)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (ABS(param_4) <= ABS(param_3)) {
    fVar5 = param_4 / param_3;
    fVar4 = param_3 + fVar5 * param_4;
    fVar3 = (param_1 + fVar5 * param_2) / fVar4;
    fVar4 = (param_2 - fVar5 * param_1) / fVar4;
  }
  else {
    fVar5 = param_3 / param_4;
    fVar4 = param_4 + fVar5 * param_3;
    fVar3 = (param_2 + fVar5 * param_1) / fVar4;
    fVar4 = (param_2 * fVar5 - param_1) / fVar4;
  }
  if (!NAN(fVar3)) {
    return fVar3;
  }
  if (!NAN(fVar4)) {
    return fVar3;
  }
  if (((param_3 == 0.0) && (param_4 == 0.0)) && ((!NAN(param_1) || (!NAN(param_2))))) {
    fVar3 = INFINITY;
    if ((int)param_3 < 0) {
      fVar3 = -INFINITY;
    }
    return fVar3 * param_1;
  }
  bVar1 = NAN(param_1 - param_1);
  if (((!bVar1 || NAN(param_1)) && ((!NAN(param_2 - param_2) || (NAN(param_2))))) ||
     (NAN(param_3 - param_3))) {
    bVar2 = NAN(param_3 - param_3) && !NAN(param_3);
    if (NAN(param_3 - param_3) && !NAN(param_3)) goto LAB_001fd68c;
  }
  else if (!NAN(param_4 - param_4)) {
    fVar3 = 1.0;
    if (!bVar1 || NAN(param_1)) {
      fVar3 = 0.0;
    }
    fVar4 = -ABS(fVar3);
    if (-1 < (int)param_1) {
      fVar4 = ABS(fVar3);
    }
    if ((!NAN(param_2 - param_2)) || (NAN(param_2))) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = 1.0;
    }
    fVar5 = -ABS(fVar3);
    if (-1 < (int)param_2) {
      fVar5 = ABS(fVar3);
    }
    return (fVar5 * param_4 + param_3 * fVar4) * INFINITY;
  }
  if (!NAN(param_4 - param_4)) {
    return fVar3;
  }
  if (NAN(param_4)) {
    return fVar3;
  }
  bVar2 = false;
LAB_001fd68c:
  if ((bVar1) || (NAN(param_2 - param_2))) {
    return fVar3;
  }
  fVar4 = 1.0;
  fVar3 = 1.0;
  if (!bVar2) {
    fVar3 = 0.0;
  }
  fVar5 = -ABS(fVar3);
  if (-1 < (int)param_3) {
    fVar5 = ABS(fVar3);
  }
  if ((!NAN(param_4 - param_4)) || (NAN(param_4))) {
    fVar4 = 0.0;
  }
  fVar3 = -ABS(fVar4);
  if (-1 < (int)param_4) {
    fVar3 = ABS(fVar4);
  }
  return (param_2 * fVar3 + fVar5 * param_1) * 0.0;
}

