// 功能：功能未能确认；函数体调用了 FUN_00413f60、FUN_00441958。
// rea decompile_all
// name: FUN_00441708
// address: 0x441708
// body: available
// range: 0x441708-0x44182f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00441708(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
            float param_6,float param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 in_stack_00000000;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [48];
  float local_10;
  float fStack_c;
  float local_8;
  
  local_80 = param_5 - param_2;
  local_7c = param_6 - param_3;
  local_78 = param_7 - param_4;
  FUN_00413f60(&local_80);
  local_68 = in_stack_00000000;
  local_70 = param_8;
  uStack_6c = param_9;
  FUN_00441958(&local_60,&local_80,&local_70);
  FUN_00441958(&local_50,&local_60,&local_80);
  FUN_00413f60(&local_60);
  FUN_00413f60(&local_50);
  FUN_00411990(param_1);
  *param_1 = local_60;
  param_1[4] = local_5c;
  param_1[8] = local_58;
  param_1[1] = local_50;
  param_1[5] = local_4c;
  param_1[9] = local_48;
  param_1[2] = -local_80;
  param_1[6] = -local_7c;
  param_1[10] = -local_78;
  FUN_00411990(auStack_40);
  local_10 = -param_2;
  fStack_c = -param_3;
  local_8 = -param_4;
  FUN_0040fc14(param_1,auStack_40);
  return param_1;
}

