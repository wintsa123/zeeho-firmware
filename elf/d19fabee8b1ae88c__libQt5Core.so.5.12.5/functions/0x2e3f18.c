// 功能：功能未能确认；可见对 signalIndex 的调用。
// rea decompile_all
// name: QObjectPrivate::receiverList
// address: 0x2e3f18
// body: available
// range: 0x2e3f18-0x2e3fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObjectPrivate::receiverList(char const*) const */

void QObjectPrivate::receiverList(char *param_1)

{
  int iVar1;
  long lVar2;
  char *in_x1;
  undefined8 *in_x8;
  ulong uVar3;
  undefined1 auStack_8 [8];
  
  uVar3 = *(ulong *)(param_1 + 8);
  *in_x8 = &QListData::shared_null;
                    /* try { // try from 002e3f44 to 002e3f47 has its CatchHandler @ 002e4000 */
  iVar1 = signalIndex((QObjectPrivate *)param_1,in_x1,(QMetaObject **)0x0);
  if (-1 < iVar1) {
    FUN_0019d4a4(auStack_8,&DAT_00506850 + ((uVar3 & 0xffffffff) % 0x418 & 0xfffffffffffffff8));
    if ((*(long **)(param_1 + 0x40) != (long *)0x0) &&
       (lVar2 = **(long **)(param_1 + 0x40), iVar1 < *(int *)(lVar2 + 4))) {
      for (lVar2 = *(long *)(lVar2 + *(long *)(lVar2 + 0x10) + (long)iVar1 * 0x10); lVar2 != 0;
          lVar2 = *(long *)(lVar2 + 0x18)) {
        if (*(long *)(lVar2 + 8) != 0) {
                    /* try { // try from 002e3fc0 to 002e3fc3 has its CatchHandler @ 002e3fe4 */
          FUN_002beab0();
        }
      }
    }
    FUN_0019663c(auStack_8);
  }
  return;
}

