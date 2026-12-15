// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0021b320
// address: 0x21b320
// body: available
// range: 0x21b320-0x21b417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021b320(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  param_1[2] = &QArrayData::shared_null;
  param_1[3] = &QArrayData::shared_null;
  *param_1 = &PTR_FUN_004f3220;
  param_1[4] = &QArrayData::shared_null;
  param_1[5] = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 1) = 0;
  lVar2 = 0;
  do {
                    /* try { // try from 0021b388 to 0021b38b has its CatchHandler @ 0021b44c */
    FUN_0021a208(auStack_10,(&DAT_003ed4e0)[lVar2 * 4]);
    cVar1 = FUN_001984d0(auStack_10,param_2);
    if (cVar1 != '\0') {
                    /* try { // try from 0021b3ac to 0021b3af has its CatchHandler @ 0021b418 */
      FUN_001a251c(auStack_8,param_2);
      FUN_0021b208(param_1,param_2,(&DAT_003ed4e4)[(long)(int)lVar2 * 2],auStack_8,auStack_8,0,
                   auStack_8);
      FUN_00198570(auStack_8);
      FUN_00198484(auStack_10);
      return;
    }
    lVar2 = lVar2 + 1;
    FUN_00198484(auStack_10);
  } while (lVar2 != 0x28);
  return;
}

