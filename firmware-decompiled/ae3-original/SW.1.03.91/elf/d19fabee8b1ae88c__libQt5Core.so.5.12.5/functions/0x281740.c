// 功能：功能未能确认；可见对 QString::QString 的调用。
// rea decompile_all
// name: FUN_00281740
// address: 0x281740
// body: available
// range: 0x281740-0x28186b inclusive
// range: 0x2818b0-0x2818cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00281740(undefined8 *param_1,long param_2)

{
  long lVar1;
  long local_28;
  long local_20;
  long lStack_18;
  long local_10;
  undefined2 *local_8;
  
  *param_1 = &QListData::shared_null;
                    /* try { // try from 00281778 to 002817c3 has its CatchHandler @ 002818a8 */
  FUN_0022b534(param_1,*(undefined4 *)(*(long *)(param_2 + 8) + 4));
  lVar1 = *(long *)(param_2 + 8);
  if (*(long *)(lVar1 + 0x10) == 0) {
    local_28 = lVar1 + 8;
  }
  else {
    local_28 = *(long *)(lVar1 + 0x20);
  }
  while (lVar1 + 8 != local_28) {
    FUN_00283454(&local_20,param_2,local_28 + 0x18);
                    /* try { // try from 002817dc to 002817df has its CatchHandler @ 002818a0 */
    FUN_0028304c(&lStack_18,local_28 + 0x20);
                    /* try { // try from 002817fc to 002817ff has its CatchHandler @ 00281898 */
    QString::QString((QString *)&local_10,*(int *)(local_20 + 4) + 1 + *(int *)(lStack_18 + 4),0);
    local_8 = (undefined2 *)(local_10 + *(long *)(local_10 + 0x10));
    FUN_0019d45c(&local_20,&local_8);
    *local_8 = 0x3d;
    local_8 = local_8 + 1;
    FUN_0019d45c(&lStack_18,&local_8);
                    /* try { // try from 00281844 to 00281847 has its CatchHandler @ 0028186c */
    FUN_001a2948(param_1,(QString *)&local_10);
    FUN_00198570((QString *)&local_10);
    FUN_00198570(&lStack_18);
    FUN_00198570(&local_20);
                    /* try { // try from 00281864 to 00281867 has its CatchHandler @ 002818a8 */
    FUN_00282fa8(&local_28);
  }
  return param_1;
}

