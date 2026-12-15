// 功能：功能未能确认；可见对 read 的调用。
// rea decompile_all
// name: FUN_004046ac
// address: 0x4046ac
// body: available
// range: 0x4046ac-0x40472f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t FUN_004046ac(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  long lVar2;
  
  lVar2 = 0;
  while( true ) {
    if (param_3 == 0) {
      return lVar2;
    }
    if (DAT_0041f5a0 != 0) {
      return lVar2;
    }
    sVar1 = read(param_1,param_2,param_3);
    if (sVar1 == 0) {
      return lVar2;
    }
    if (sVar1 < 0) break;
    param_3 = param_3 - sVar1;
    lVar2 = lVar2 + sVar1;
    param_2 = (void *)((long)param_2 + sVar1);
  }
  if (lVar2 == 0) {
    lVar2 = sVar1;
  }
  return lVar2;
}

