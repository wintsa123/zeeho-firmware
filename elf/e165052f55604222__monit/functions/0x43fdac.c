// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: File_type
// address: 0x43fdac
// body: available
// range: 0x43fdac-0x43fe53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 File_type(long param_1)

{
  int iVar1;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if (param_1 == 0) {
    return 0x3f;
  }
  iVar1 = FUN_00448ed8(param_1,auStack_80);
  if (iVar1 == 0) {
    local_70 = local_70 & 0xf000;
    if (local_70 == 0x6000) {
      return 0x62;
    }
    if (local_70 < 0x6001) {
      if (local_70 == 0x2000) {
        return 99;
      }
      if (local_70 == 0x4000) {
        return 100;
      }
      if (local_70 == 0x1000) {
        return 0x70;
      }
    }
    else {
      if (local_70 == 0xa000) {
        return 0x6c;
      }
      if (local_70 == 0xc000) {
        return 0x73;
      }
      if (local_70 == 0x8000) {
        return 0x72;
      }
    }
  }
  return 0x3f;
}

