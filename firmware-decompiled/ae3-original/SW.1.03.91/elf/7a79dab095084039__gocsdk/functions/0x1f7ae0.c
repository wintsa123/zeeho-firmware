// 功能：功能未能确认；函数体调用了 FUN_001f776c。
// rea decompile_all
// name: FUN_001f7ae0
// address: 0x1f7ae0
// body: available
// range: 0x1f7ae0-0x1f7c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f7ae0(long param_1,int *param_2,ulong param_3)

{
  ulong uVar1;
  
  for (uVar1 = 0; uVar1 < param_3; uVar1 = uVar1 + 1) {
    *param_2 = *(int *)(param_1 + 0xc) * 0x8000 + 0x4000;
    param_2[4] = *(int *)(param_1 + 0x34) * 0x7e +
                 *(int *)(param_1 + 0x14) * -0x9c + 0x4000 + *(int *)(param_1 + 0x18) * 0x3ce +
                 *(int *)(param_1 + 0x1c) * -0xf17 + *(int *)(param_1 + 0x20) * 0x48ab +
                 *(int *)(param_1 + 0x24) * 0x54bb + *(int *)(param_1 + 0x28) * -0x1866 +
                 *(int *)(param_1 + 0x2c) * 0x931 + *(int *)(param_1 + 0x30) * -0x2c8;
    FUN_001f776c(param_1,param_1 + 0x44,&DAT_002206a0,param_2 + 1,param_2 + 7);
    FUN_001f776c(param_1 + 8,param_1 + 0x3c,&DAT_002206b2,param_2 + 2,param_2 + 6);
    FUN_001f776c(param_1 + 0xc,param_1 + 0x38,&DAT_002206c4,param_2 + 3,param_2 + 5);
    param_1 = param_1 + 0x2c;
    param_2 = param_2 + 8;
  }
  return;
}

