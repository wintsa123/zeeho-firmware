// 功能：功能未能确认；函数体调用了 FUN_002d7a54、FUN_002a403c。
// rea decompile_all
// name: qmlProtectModule
// address: 0x2da6cc
// body: available
// range: 0x2da6cc-0x2da7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qmlProtectModule(char const*, int) */

bool qmlProtectModule(char *param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined8 local_28 [2];
  undefined8 *local_18;
  undefined4 local_10;
  int local_8;
  
  uVar1 = FUN_002d7a54();
  FUN_002a403c(auStack_38,uVar1);
  lVar2 = FUN_002d7458();
  local_10 = 0;
  local_18 = &QArrayData::shared_null;
  local_8 = 0;
  FUN_001be5a8(auStack_30,param_1,0xffffffff);
  FUN_002df808(local_28,auStack_30);
  FUN_002df218(&local_18,local_28);
  FUN_001be5ec(local_28);
  FUN_001be5ec(auStack_30);
  local_28[0] = 0;
  local_8 = param_2;
  plVar3 = (long *)FUN_002e0fe4(lVar2 + 0x40,&local_18,local_28);
  if (plVar3 != (long *)0x0) {
    *(undefined1 *)(*plVar3 + 0x20) = 1;
  }
  FUN_001be5ec(&local_18);
  FUN_002a4078(auStack_38);
  return plVar3 != (long *)0x0;
}

