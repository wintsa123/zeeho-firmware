// 功能：功能未能确认；函数体调用了 FUN_001fbf78、FUN_001fb4e4。
// rea decompile_all
// name: FUN_001fb5c4
// address: 0x1fb5c4
// body: available
// range: 0x1fb5c4-0x1fb6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fb5c4(long param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < 2; iVar1 = iVar1 + 1) {
    FUN_001fbf78(param_1,0x28,param_4 + 0x48,param_3);
    *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x28);
    *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(param_3 + 0x2c);
    *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(param_3 + 0x30);
    *(undefined4 *)(param_4 + 0x3c) = *(undefined4 *)(param_3 + 0x34);
    *(undefined4 *)(param_4 + 0x40) = *(undefined4 *)(param_3 + 0x38);
    *(undefined4 *)(param_4 + 0x44) = *(undefined4 *)(param_3 + 0x3c);
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_4 + 0x168);
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_4 + 0x16c);
    *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_4 + 0x170);
    *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_4 + 0x174);
    *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_4 + 0x178);
    *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_4 + 0x17c);
    *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(param_4 + 0x180);
    *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(param_4 + 0x184);
    FUN_001fb4e4(param_4 + 0x28,param_4,5);
    FUN_001fc1b8(param_4,0x37,param_2,param_3 + 0x40);
    param_1 = param_1 + 0x50;
    param_2 = param_2 + 0xdc;
  }
  return;
}

