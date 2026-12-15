// 功能：功能未能确认；函数体调用了 FUN_002b5af4、FUN_002b5170。
// rea decompile_all
// name: FUN_002b7384
// address: 0x2b7384
// body: available
// range: 0x2b7384-0x2b7503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b7384(long param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  lVar1 = param_1 + 8;
  FUN_002b5af4(lVar1);
  FUN_002b5170(lVar1,(param_3 & 0x1f) << 5 | 0xd36ffc07);
  FUN_002b55a4(auStack_30,lVar1,0,7,7);
  FUN_002b5dd8(param_1,0x1000000013);
  FUN_002b538c(lVar1,param_3,0);
  FUN_002b7ffc(param_1,"toInt32Helper",&DAT_002b21fc);
  FUN_002b538c(lVar1,0,param_3);
  FUN_002b5c98(param_1,0x1000000013);
  FUN_002b6e94(auStack_30,lVar1);
  FUN_002b5170(lVar1,0xd36ffd27);
  FUN_002b55a4(auStack_18,lVar1,0,7,7);
  FUN_002b5170(lVar1,param_3 & 0x1f | 0xf81f0fe0);
  FUN_002b5170(lVar1,0xaa0903e0);
  FUN_002b7ffc(param_1,"toInt32Helper",&DAT_002b21fc);
  FUN_002b5340(param_1);
  FUN_002b5170(lVar1,param_3 & 0x1f | 0xf84107e0);
  FUN_002b6e94(auStack_18,lVar1);
  return;
}

