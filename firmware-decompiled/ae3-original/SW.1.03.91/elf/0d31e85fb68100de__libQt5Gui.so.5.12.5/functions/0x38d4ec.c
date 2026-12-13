// 功能：功能未能确认；可见返回表达式 param_1 + 0x38。
// rea decompile_all
// name: FUN_0038d4ec
// address: 0x38d4ec
// body: available
// range: 0x38d4ec-0x38d633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0038d4ec(long param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  long lVar2;
  undefined8 local_8;
  
  local_8 = param_3;
  for (lVar2 = (param_2 - param_1 >> 3) * 0x6db6db6db6db6db7 >> 2; 0 < lVar2; lVar2 = lVar2 + -1) {
    cVar1 = FUN_0038d4dc(&local_8,param_1);
    if (cVar1 != '\0') {
      return param_1;
    }
    cVar1 = FUN_0038d4dc(&local_8,param_1 + 0x38);
    if (cVar1 != '\0') {
      return param_1 + 0x38;
    }
    cVar1 = FUN_0038d4dc(&local_8,param_1 + 0x70);
    if (cVar1 != '\0') {
      return param_1 + 0x70;
    }
    cVar1 = FUN_0038d4dc(&local_8,param_1 + 0xa8);
    if (cVar1 != '\0') {
      return param_1 + 0xa8;
    }
    param_1 = param_1 + 0xe0;
  }
  lVar2 = (param_2 - param_1 >> 3) * 0x6db6db6db6db6db7;
  if (lVar2 != 2) {
    if (lVar2 != 3) {
      if (lVar2 != 1) {
        return param_2;
      }
      goto LAB_0038d5cc;
    }
    cVar1 = FUN_0038d4dc(&local_8,param_1);
    if (cVar1 != '\0') {
      return param_1;
    }
    param_1 = param_1 + 0x38;
  }
  cVar1 = FUN_0038d4dc(&local_8,param_1);
  if (cVar1 != '\0') {
    return param_1;
  }
  param_1 = param_1 + 0x38;
LAB_0038d5cc:
  cVar1 = FUN_0038d4dc(&local_8,param_1);
  if (cVar1 == '\0') {
    param_1 = param_2;
  }
  return param_1;
}

