// 功能：功能未能确认；可见对 QLibraryInfo::location、QMutex::lock 的调用。
// rea decompile_all
// name: FUN_00289450
// address: 0x289450
// body: available
// range: 0x289450-0x28956b inclusive
// range: 0x289580-0x289607 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00289450(ulong *param_1)

{
  long *plVar1;
  ulong uVar2;
  QLibraryInfo *local_28;
  undefined1 local_20;
  undefined7 uStack_1f;
  undefined4 local_18 [2];
  QLibraryInfo *local_10;
  undefined1 *local_8;
  
  plVar1 = (long *)FUN_00288120();
  FUN_0019663c(param_1);
  QLibraryInfo::location((QLibraryInfo *)local_18,100);
  local_20 = 0x2f;
  local_10 = (QLibraryInfo *)local_18;
  local_8 = &local_20;
                    /* try { // try from 002894a8 to 002894ab has its CatchHandler @ 00289608 */
  FUN_0027e1dc(&local_28,&local_10);
  FUN_00198570((QLibraryInfo *)local_18);
  uVar2 = *param_1;
  if ((uVar2 != 0) && ((uVar2 & 1) == 0)) {
    QMutex::lock((QMutex *)(uVar2 & 0xfffffffffffffffe));
    *param_1 = *param_1 | 1;
  }
  if (*(int *)(*plVar1 + 0x14) == 0) {
                    /* try { // try from 002894e8 to 002894eb has its CatchHandler @ 0028963c */
    QStandardPaths::writableLocation((QStandardPaths *)local_18,0x10);
    local_8 = &DAT_00420998;
    local_10 = (QLibraryInfo *)local_18;
                    /* try { // try from 00289504 to 00289507 has its CatchHandler @ 0028956c */
    FUN_0028e5d8(&local_20,&local_10);
    FUN_00198570((QLibraryInfo *)local_18);
    local_18[0] = 2;
    local_10 = (QLibraryInfo *)CONCAT71(uStack_1f,local_20);
    FUN_001945ac();
    local_8 = (undefined1 *)((ulong)local_8 & 0xffffffffffffff00);
                    /* try { // try from 00289534 to 00289537 has its CatchHandler @ 0028961c */
    FUN_00287c5c(plVar1,(QLibraryInfo *)local_18,&local_10);
    FUN_00198570(&local_10);
    local_18[0] = 3;
    local_10 = local_28;
    FUN_001945ac();
    local_8 = (undefined1 *)((ulong)local_8 & 0xffffffffffffff00);
                    /* try { // try from 00289564 to 00289567 has its CatchHandler @ 00289630 */
    FUN_00287c5c(plVar1,(QLibraryInfo *)local_18,&local_10);
    FUN_00198570(&local_10);
    local_10 = (QLibraryInfo *)CONCAT71(uStack_1f,local_20);
    local_18[0] = 0;
    FUN_001945ac();
    local_8 = (undefined1 *)((ulong)local_8 & 0xffffffffffffff00);
                    /* try { // try from 002895a8 to 002895ab has its CatchHandler @ 00289634 */
    FUN_00287c5c(plVar1,(QLibraryInfo *)local_18,&local_10);
    FUN_00198570(&local_10);
    local_18[0] = 1;
    local_10 = local_28;
    FUN_001945ac();
    local_8 = (undefined1 *)((ulong)local_8 & 0xffffffffffffff00);
                    /* try { // try from 002895d8 to 002895db has its CatchHandler @ 00289638 */
    FUN_00287c5c(plVar1,(QLibraryInfo *)local_18,&local_10);
    FUN_00198570(&local_10);
    FUN_00198570(&local_20);
  }
  FUN_00198570(&local_28);
  return;
}

