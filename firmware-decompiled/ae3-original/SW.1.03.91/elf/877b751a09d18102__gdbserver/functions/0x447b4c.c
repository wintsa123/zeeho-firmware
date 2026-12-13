// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: FUN_00447b4c
// address: 0x447b4c
// body: available
// range: 0x447b4c-0x447c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00447b4c(char *param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_20;
  ulong local_18;
  long local_10;
  char *local_8;
  
  local_8 = param_1 + 4;
  lVar2 = FUN_00417714(local_8,&local_18);
  local_8 = (char *)(lVar2 + 1);
  local_8 = (char *)FUN_00417714(local_8,&local_20);
  local_10 = FUN_00443698(local_18 & 0xffffffff,local_20);
  if (local_10 == 0) {
    if (0 < DAT_004ce358) {
      uVar3 = FUN_0044d914(local_20);
      FUN_0040b5b8("Tracepoint error: tracepoint %d at 0x%s not found",local_18 & 0xffffffff,uVar3);
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    uVar4 = FUN_0042e574(param_1);
  }
  else {
    uVar1 = sprintf(param_1,"V%lu:%lu",*(ulong *)(local_10 + 0x40),*(ulong *)(local_10 + 0x48));
    uVar4 = (ulong)uVar1;
  }
  return uVar4;
}

