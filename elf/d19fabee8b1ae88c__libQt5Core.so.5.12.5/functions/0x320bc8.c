// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00320bc8
// address: 0x320bc8
// body: available
// range: 0x320bc8-0x320c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00320bc8(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  param_1[2] = &QArrayData::shared_null;
  param_1[5] = 0;
  param_1[6] = 0xffffffff;
                    /* try { // try from 00320c00 to 00320c67 has its CatchHandler @ 00320c98 */
  FUN_00327d50(param_1 + 5,0x10);
  FUN_00205470(param_1 + 2,0x20);
  *(undefined4 *)(param_1 + 3) = 0;
  puVar2 = (undefined8 *)FUN_00327cdc(param_1);
  FUN_003276a4(&local_20,param_1,3,&DAT_00441332);
  *puVar2 = local_20;
  *(undefined4 *)(puVar2 + 1) = local_18;
  *(undefined4 *)((long)puVar2 + 0xc) = local_14;
  FUN_003276a4(&local_10,param_1,0x24,L"http://www.w3.org/XML/1998/namespace");
  uVar1 = *(undefined4 *)(param_1 + 3);
  puVar2[2] = local_10;
  *(undefined4 *)(puVar2 + 3) = local_8;
  *(undefined4 *)((long)puVar2 + 0x1c) = local_4;
  *(undefined4 *)((long)param_1 + 0x1c) = uVar1;
  return;
}

