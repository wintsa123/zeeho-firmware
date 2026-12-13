// 功能：功能未能确认；函数体调用了 FUN_00357efc、FUN_00357d5c。
// rea decompile_all
// name: FUN_001c6e6c
// address: 0x1c6e6c
// body: available
// range: 0x1c6e6c-0x1c6eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c6efc to 0x357d5c FUN_00357d5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c6e6c(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = param_2 - *(long *)(param_1 + 0x28) >> 0x10;
  uVar1 = (param_3 - 1U >> 0x10) + 1 + uVar2;
  if (0x40 < uVar1) {
    uVar1 = 0x40;
  }
  for (; uVar2 < uVar1; uVar2 = uVar2 + 1) {
    *(ulong *)(param_1 + 0x30) =
         *(ulong *)(param_1 + 0x30) & (1L << (uVar2 & 0x3f) ^ 0xffffffffffffffffU);
  }
  lVar3 = FUN_00357efc();
  *(ulong *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) - ((param_3 - 1U) + lVar3 & -lVar3);
  FUN_00357d5c(param_2);
  return;
}

