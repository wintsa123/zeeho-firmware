// 功能：功能未能确认；检查条件 param_1 == 0x108。
// rea decompile_all
// name: FUN_0041deec
// address: 0x41deec
// body: available
// range: 0x41deec-0x41dfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0041deec(int param_1)

{
  bool bVar1;
  bool bVar2;
  
  if (param_1 == 0x108) {
    return true;
  }
  if (param_1 < 0x109) {
    if (param_1 < 0x2a) {
      if (0x27 < param_1) {
        return true;
      }
      if (param_1 == 10) {
        return true;
      }
      if (param_1 == 0x26) {
        return true;
      }
      if (param_1 == 0) {
        return true;
      }
      goto LAB_0041df4c;
    }
    if (0x7d < param_1) {
      bVar1 = 3 < param_1 - 0x102U;
      bVar2 = param_1 - 0x102U == 4;
LAB_0041df48:
      if (!bVar1 || bVar2) {
        return true;
      }
      goto LAB_0041df4c;
    }
    if (0x7a < param_1) {
      return true;
    }
    bVar2 = param_1 == 0x3b;
  }
  else if (param_1 < 0x119) {
    if (0x114 < param_1) {
      return true;
    }
    if (param_1 < 0x10b) goto LAB_0041df4c;
    if (param_1 < 0x10f) {
      return true;
    }
    bVar2 = param_1 == 0x110;
  }
  else {
    if (param_1 < 0x12a) {
      if (0x126 < param_1) {
        return true;
      }
      bVar1 = param_1 != 0x120;
      bVar2 = param_1 == 0x121;
      goto LAB_0041df48;
    }
    bVar2 = param_1 == 0x12f;
  }
  if (bVar2) {
    return true;
  }
LAB_0041df4c:
  if (DAT_004af83c == 0x119) {
    return DAT_004af840 - 0x10fU < 2;
  }
  return false;
}

