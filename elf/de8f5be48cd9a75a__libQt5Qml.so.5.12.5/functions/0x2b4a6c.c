// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_002b4a6c
// address: 0x2b4a6c
// body: available
// range: 0x2b4a6c-0x2b4b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b4a6c(long *param_1)

{
  long lVar1;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  FUN_002b3028();
  FUN_002b5df4(*param_1 + 8,0x5000000014,10);
  FUN_002b55a4(auStack_30,*param_1 + 8,0,10,0);
  FUN_002b5170(*param_1 + 8,0x5100054a);
  FUN_002b5f5c(*param_1 + 8,10,0x5000000014);
  FUN_002b55a4(auStack_18,*param_1 + 8,0,10,0);
  FUN_002b31b8(param_1);
  lVar1 = *param_1 + 8;
  if (*param_1 == 0) {
    lVar1 = 0;
  }
  FUN_002b6e94(auStack_18,lVar1);
  FUN_002b5af4(*param_1 + 8,0x4800000014,10);
  FUN_002b5170(*param_1 + 8,0xd61f0140);
  lVar1 = *param_1 + 8;
  if (*param_1 == 0) {
    lVar1 = 0;
  }
  FUN_002b6e94(auStack_30,lVar1);
  return;
}

