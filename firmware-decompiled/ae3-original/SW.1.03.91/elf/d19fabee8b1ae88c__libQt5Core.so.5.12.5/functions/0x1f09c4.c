// 功能：功能未能确认；可见对 qt_regexp_toCanonical 的调用。
// rea decompile_all
// name: FUN_001f09c4
// address: 0x1f09c4
// body: available
// range: 0x1f09c4-0x1f0aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f09c4(undefined4 *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  long local_8;
  
  param_1[0x13] = *(undefined4 *)(param_2 + 0xc);
  iVar2 = *(int *)(param_2 + 8);
  *param_1 = 0;
  *(undefined4 **)(param_1 + 2) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 4) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 8) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0xc) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0xe) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x10) = &QArrayData::shared_null;
  *(bool *)(param_1 + 0x14) = iVar2 == 3;
  *(bool *)((long)param_1 + 0x51) = iVar2 == 5;
  *(undefined4 **)(param_1 + 0x1a) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x1e) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined4 **)(param_1 + 0x2a) = &QArrayData::shared_null;
                    /* try { // try from 001f0a2c to 001f0a43 has its CatchHandler @ 001f0b08 */
  FUN_001ee0bc();
  qt_regexp_toCanonical(&local_8,param_2,*(undefined4 *)(param_2 + 8));
                    /* try { // try from 001f0a58 to 001f0a9f has its CatchHandler @ 001f0aa4 */
  iVar2 = FUN_001f0618(param_1,local_8 + *(long *)(local_8 + 0x10),*(undefined4 *)(local_8 + 4));
  bVar1 = iVar2 == *(int *)(local_8 + 4);
  *(bool *)((long)param_1 + 0x4a) = bVar1;
  if (!bVar1) {
    *(undefined1 *)((long)param_1 + 0x49) = 0;
    FUN_001ed3a0(param_1,"missing left delim");
  }
  FUN_00198570(&local_8);
  return;
}

