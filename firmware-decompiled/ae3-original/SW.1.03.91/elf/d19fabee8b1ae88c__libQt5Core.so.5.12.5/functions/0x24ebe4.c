// 功能：功能未能确认；可见对 QMetaMethod::fromSignalImpl 的调用。
// rea decompile_all
// name: QBuffer::disconnectNotify
// address: 0x24ebe4
// body: available
// range: 0x24ebe4-0x24ed03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBuffer::disconnectNotify(QMetaMethod const&) */

void __thiscall QBuffer::disconnectNotify(QBuffer *this,QMetaMethod *param_1)

{
  int iVar1;
  undefined1 auVar2 [12];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 uStack_8;
  
  if (*(long *)param_1 == 0) {
    *(undefined4 *)(*(long *)(this + 8) + 0xf0) = 0;
    return;
  }
  if (((DAT_005042d8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    local_20 = QIODevice::readyRead;
    uStack_18 = 0;
                    /* try { // try from 0024ec34 to 0024ec37 has its CatchHandler @ 0024ed04 */
    auVar2 = QMetaMethod::fromSignalImpl((QMetaObject *)&QIODevice::staticMetaObject,&local_20);
    DAT_005042e8 = auVar2._8_4_;
    DAT_005042e0 = auVar2._0_8_;
    __cxa_guard_release(&DAT_005042d8);
  }
  if (((DAT_005042f0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    local_10 = QIODevice::bytesWritten;
    uStack_8 = 0;
                    /* try { // try from 0024ec7c to 0024ec7f has its CatchHandler @ 0024ed18 */
    auVar2 = QMetaMethod::fromSignalImpl((QMetaObject *)&QIODevice::staticMetaObject,&local_10);
    DAT_00504300 = auVar2._8_4_;
    DAT_005042f8 = auVar2._0_8_;
    __cxa_guard_release(&DAT_005042f0);
  }
  if (((*(long *)param_1 == DAT_005042e0) && (*(int *)(param_1 + 8) == DAT_005042e8)) ||
     ((*(long *)param_1 == DAT_005042f8 && (*(int *)(param_1 + 8) == DAT_00504300)))) {
    *(int *)(*(long *)(this + 8) + 0xf0) = *(int *)(*(long *)(this + 8) + 0xf0) + -1;
  }
  return;
}

