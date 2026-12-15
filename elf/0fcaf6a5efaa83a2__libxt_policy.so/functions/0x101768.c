// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00101768
// address: 0x101768
// body: available
// range: 0x101768-0x10180f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b35cd2ec5650d9bd2ee6e7728bf87b7f0c19b42c495f30145354c1489119172e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101768(undefined8 param_1,long param_2,int param_3)

{
  long lVar1;
  uint param1;
  
  printf(" policy match");
  lVar1 = param_2 + 0x20;
  FUN_00101410("",param_2 + 0x150);
  for (param1 = 0; param1 < *(ushort *)(param_2 + 0x152); param1 = param1 + 1) {
    if (1 < *(ushort *)(param_2 + 0x152)) {
      printf(" [%u]",param1);
    }
    FUN_00101498("",lVar1,param_3 != 0,10);
    lVar1 = lVar1 + 0x4c;
  }
  return;
}

