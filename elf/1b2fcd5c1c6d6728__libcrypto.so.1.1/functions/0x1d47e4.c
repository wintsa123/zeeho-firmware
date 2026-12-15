// 功能：功能未能确认；函数体调用了 FUN_001d226c、FUN_001d2068。
// rea decompile_all
// name: FUN_001d47e4
// address: 0x1d47e4
// body: available
// range: 0x1d47e4-0x1d49db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d47e4(undefined8 *param_1,undefined8 param_2)

{
  undefined1 auStack_c0 [64];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [64];
  
  FUN_001d226c(&local_80);
  FUN_001d2068(auStack_40,param_2,&local_80);
  FUN_001d226c(&local_80,auStack_40);
  FUN_001d2068(auStack_40,param_2,&local_80);
  FUN_001d436c(&local_80,auStack_40,3);
  FUN_001d2068(auStack_c0,auStack_40,&local_80);
  FUN_001d436c(&local_80,auStack_c0,3);
  FUN_001d2068(auStack_c0,auStack_40,&local_80);
  FUN_001d436c(auStack_40,auStack_c0,9);
  FUN_001d2068(&local_80,auStack_c0,auStack_40);
  FUN_001d226c(auStack_c0,&local_80);
  FUN_001d2068(auStack_40,param_2,auStack_c0);
  FUN_001d436c(auStack_c0,auStack_40,0x12);
  FUN_001d2068(auStack_40,&local_80,auStack_c0);
  FUN_001d436c(auStack_c0,auStack_40,0x25);
  FUN_001d2068(&local_80,auStack_40,auStack_c0);
  FUN_001d436c(auStack_c0,&local_80,0x25);
  FUN_001d2068(&local_80,auStack_40,auStack_c0);
  FUN_001d436c(auStack_c0,&local_80,0x6f);
  FUN_001d2068(auStack_40,&local_80,auStack_c0);
  FUN_001d226c(auStack_c0,auStack_40);
  FUN_001d2068(&local_80,param_2,auStack_c0);
  FUN_001d436c(auStack_c0,&local_80,0xdf);
  FUN_001d2068(&local_80,auStack_40,auStack_c0);
  FUN_001d226c(auStack_40,&local_80);
  FUN_001d2068(auStack_c0,auStack_40,param_2);
  *param_1 = local_80;
  param_1[1] = uStack_78;
  param_1[2] = local_70;
  param_1[3] = uStack_68;
  param_1[4] = local_60;
  param_1[5] = uStack_58;
  param_1[6] = local_50;
  param_1[7] = uStack_48;
  FUN_001d4788(auStack_c0,&DAT_002b14c0);
  return;
}

