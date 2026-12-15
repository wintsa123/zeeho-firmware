// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QMutex::QMutex 的调用。
// rea decompile_all
// name: FUN_001a3f34
// address: 0x1a3f34
// body: available
// range: 0x1a3f34-0x1a3fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a3f34(QObjectPrivate *param_1,long param_2)

{
  void *pvVar1;
  
  QObjectPrivate::QObjectPrivate(param_1,0x50c05);
  *(undefined ***)param_1 = &PTR_FUN_004f2d98;
                    /* try { // try from 001a3f74 to 001a3f77 has its CatchHandler @ 001a401c */
  QMutex::QMutex((QMutex *)(param_1 + 0x70),0);
  *(undefined4 *)(param_1 + 0x78) = 0;
  param_1[0x7c] = (QObjectPrivate)0x0;
  param_1[0x7d] = (QObjectPrivate)0x0;
  param_1[0x7e] = (QObjectPrivate)0x0;
  param_1[0x7f] = (QObjectPrivate)0x0;
  param_1[0x80] = (QObjectPrivate)0x0;
  *(undefined8 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8c) = 7;
                    /* try { // try from 001a3fa8 to 001a3fab has its CatchHandler @ 001a4014 */
  QWaitCondition::QWaitCondition((QWaitCondition *)(param_1 + 0x90));
  *(long *)(param_1 + 0x98) = param_2;
  if (param_2 == 0) {
                    /* try { // try from 001a3fb8 to 001a3fbb has its CatchHandler @ 001a400c */
    pvVar1 = operator_new(0x78);
                    /* try { // try from 001a3fc4 to 001a3fc7 has its CatchHandler @ 001a3fe0 */
    FUN_001a3ea4(pvVar1,1);
    *(void **)(param_1 + 0x98) = pvVar1;
  }
  return;
}

