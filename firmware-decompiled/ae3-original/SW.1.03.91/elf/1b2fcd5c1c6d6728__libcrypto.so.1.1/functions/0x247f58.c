// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// rea decompile_all
// name: FUN_00247f58
// address: 0x247f58
// body: available
// range: 0x247f58-0x247fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x247fd0 to 0x17b160 OPENSSL_cleanse (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00247f58(void *param_1,undefined8 param_2)

{
  ulong uVar1;
  code *pcVar2;
  code *pcVar3;
  
  pcVar3 = *(code **)((long)param_1 + 0xf0);
  uVar1 = *(ulong *)((long)param_1 + 0xe0);
  if (uVar1 != 0) {
    pcVar2 = *(code **)((long)param_1 + 0xe8);
    *(undefined1 *)((long)param_1 + uVar1 + 0xd0) = 1;
    while (uVar1 + 1 < 0x10) {
      *(undefined1 *)((long)param_1 + uVar1 + 0xd1) = 0;
      uVar1 = uVar1 + 1;
    }
    (*pcVar2)(param_1,(long)param_1 + 0xd0,0x10,0);
  }
  (*pcVar3)(param_1,param_2,(long)param_1 + 0xc0);
  OPENSSL_cleanse(param_1,0xf8);
  return;
}

