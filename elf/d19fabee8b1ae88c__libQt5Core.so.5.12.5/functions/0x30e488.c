// 功能：功能未能确认；可见对 QIODevice::write 的调用。
// rea decompile_all
// name: QDataStream::operator<<
// address: 0x30e488
// body: available
// range: 0x30e488-0x30e513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(long long) */

QDataStream * __thiscall QDataStream::operator<<(QDataStream *this,longlong param_1)

{
  QDataStream *this_00;
  long lVar1;
  QIODevice *this_01;
  longlong local_8;
  
  this_01 = *(QIODevice **)(this + 8);
  if ((this_01 != (QIODevice *)0x0) && (*(int *)(this + 0x1c) == 0)) {
    local_8 = param_1;
    if (*(int *)(this + 0x18) < 6) {
      this_00 = (QDataStream *)operator<<(this,(int)((ulong)param_1 >> 0x20));
      operator<<(this_00,(int)param_1);
    }
    else {
      if (this[0x11] == (QDataStream)0x0) {
        local_8 = FUN_002c5488(param_1);
      }
      lVar1 = QIODevice::write(this_01,(char *)&local_8,8);
      if (lVar1 != 8) {
        *(undefined4 *)(this + 0x1c) = 3;
      }
    }
  }
  return this;
}

