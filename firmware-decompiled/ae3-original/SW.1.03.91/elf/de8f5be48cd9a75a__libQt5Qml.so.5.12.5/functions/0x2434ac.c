// 功能：功能未能确认；可见对 QV4::Object::defineDefaultProperty 的调用。
// rea decompile_all
// name: FUN_002434ac
// address: 0x2434ac
// body: available
// range: 0x2434ac-0x2437d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002434ac(long *param_1)

{
  Object *pOVar1;
  long lVar2;
  undefined1 local_10 [8];
  undefined *local_8;
  
  lVar2 = *(long *)(*param_1 + 8);
  pOVar1 = *(Object **)(lVar2 + 8);
  *(Object **)(lVar2 + 8) = pOVar1 + 8;
  *(long **)pOVar1 = param_1;
  local_8 = &DAT_0038d070;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_00243284,3,local_10[0]);
  FUN_001be5ec(&local_8);
  local_8 = &DAT_0038d098;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_0024337c,2,local_10[0]);
  FUN_001be5ec(&local_8);
  local_8 = &DAT_0038d0c8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_00242cf8,3,local_10[0]);
  FUN_001be5ec(&local_8);
  local_8 = &DAT_0038d100;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_00242b24,2,local_10[0]);
  FUN_001be5ec(&local_8);
  local_8 = &DAT_0038d138;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_002437d8,2,local_10[0]);
  FUN_001be5ec(&local_8);
  local_8 = &DAT_0038d158;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_00242ba8,2,local_10[0]);
  FUN_001be5ec(&local_8);
  local_8 = &DAT_0038d1a8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_00242c18,1,local_10[0]);
  FUN_001be5ec(&local_8);
  local_8 = &DAT_0038d1e0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_00242e5c,2,local_10[0]);
  FUN_001be5ec(&local_8);
  local_8 = &DAT_0038d200;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_00242c8c,1,local_10[0]);
  FUN_001be5ec(&local_8);
  local_8 = &DAT_0038d238;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_002438f0,1,local_10[0]);
  FUN_001be5ec(&local_8);
  local_8 = &DAT_0038d260;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_00242f40,1,local_10[0]);
  FUN_001be5ec(&local_8);
  local_8 = &DAT_0038d2a0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_00242fd4,3,local_10[0]);
  FUN_001be5ec(&local_8);
  local_8 = &DAT_0038d2c0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(pOVar1,&local_8,FUN_002430fc,2,local_10[0]);
  FUN_001be5ec(&local_8);
  *(Object **)(lVar2 + 8) = pOVar1;
  return;
}

