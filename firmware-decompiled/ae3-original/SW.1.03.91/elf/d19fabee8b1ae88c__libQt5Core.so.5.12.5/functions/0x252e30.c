// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00252e30
// address: 0x252e30
// body: available
// range: 0x252e30-0x252ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00252e30(undefined4 *param_1,long param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined4 **)(param_1 + 2) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 4) = &QListData::shared_null;
                    /* try { // try from 00252e6c to 00252e6f has its CatchHandler @ 00252f1c */
  FUN_001f31ac(param_1 + 6,param_2 + 0x18);
  param_1[8] = *(undefined4 *)(param_2 + 0x20);
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = uVar2;
  FUN_001945ac();
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0x38);
  FUN_001945ac();
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_2 + 0x40);
  uVar1 = *(undefined2 *)(param_2 + 0x44);
  *(undefined2 *)((long)param_1 + 0x42) = *(undefined2 *)(param_2 + 0x42);
  *(undefined2 *)(param_1 + 0x11) = uVar1;
                    /* try { // try from 00252ec0 to 00252ec3 has its CatchHandler @ 00252ee8 */
  FUN_00277df4(param_1 + 0x12);
  memcpy(param_1 + 0x18,(void *)(param_2 + 0x60),0x38);
  return;
}

