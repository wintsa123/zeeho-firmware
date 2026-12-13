// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00416e40
// address: 0x416e40
// body: available
// range: 0x416e40-0x416f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00416e40(long param_1,undefined2 param_2,undefined2 param_3,void *param_4,int param_5)

{
  undefined1 local_2008;
  undefined1 local_2007;
  undefined1 local_2006;
  undefined1 local_2005;
  undefined1 local_2004;
  undefined1 auStack_2003 [4091];
  undefined1 auStack_1008 [4096];
  int local_8;
  undefined4 local_4;
  
  memset(auStack_1008,0,0x1000);
  local_4 = 0;
  memset(&local_2008,0,0x1000);
  local_8 = 0;
  local_2008 = (undefined1)((ushort)param_2 >> 8);
  local_2007 = (undefined1)param_2;
  local_2006 = (undefined1)((ushort)param_3 >> 8);
  local_2005 = (undefined1)param_3;
  local_2004 = 0;
  memcpy(auStack_2003,param_4,(long)param_5);
  local_8 = param_5 + 5;
  local_4 = FUN_00416084(param_1,auStack_1008,0xffff8002,&local_2008,local_8);
  FUN_00415d28(param_1,"Send Diag need Resp",auStack_1008,local_4);
  FUN_00415eb4(param_1,*(undefined4 *)(param_1 + 0xf0),auStack_1008,local_4);
  return;
}

