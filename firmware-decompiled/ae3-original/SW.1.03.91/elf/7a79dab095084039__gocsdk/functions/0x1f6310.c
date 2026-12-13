// 功能：功能未能确认；函数体调用了 FUN_001f72ac、FUN_001f7ae0。
// rea decompile_all
// name: FUN_001f6310
// address: 0x1f6310
// body: available
// range: 0x1f6310-0x1f641b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f6310(long param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < 2; iVar1 = iVar1 + 1) {
    FUN_001f72ac(param_1,0x6e,param_4 + 0x40,param_3);
    *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_3 + 0x40);
    *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(param_3 + 0x44);
    *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_3 + 0x48);
    *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(param_3 + 0x4c);
    *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x50);
    *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(param_3 + 0x54);
    *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(param_3 + 0x58);
    *(undefined4 *)(param_4 + 0x3c) = *(undefined4 *)(param_3 + 0x5c);
    *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_4 + 0x1d8);
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_4 + 0x1dc);
    *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_4 + 0x1e0);
    *(undefined4 *)(param_3 + 0x4c) = *(undefined4 *)(param_4 + 0x1e4);
    *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_4 + 0x1e8);
    *(undefined4 *)(param_3 + 0x54) = *(undefined4 *)(param_4 + 0x1ec);
    *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_4 + 0x1f0);
    *(undefined4 *)(param_3 + 0x5c) = *(undefined4 *)(param_4 + 500);
    FUN_001f7ae0(param_4 + 0x20,param_4,10);
    FUN_001f6c3c(param_4,0x50,param_2,param_3 + 0x60);
    param_1 = param_1 + 0xdc;
    param_2 = param_2 + 0x50;
  }
  return;
}

