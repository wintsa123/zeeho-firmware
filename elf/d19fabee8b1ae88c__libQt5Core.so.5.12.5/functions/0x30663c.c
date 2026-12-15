// 功能：功能未能确认；可见对 lastError、QByteArray::clear 的调用。
// rea decompile_all
// name: QCborStreamReader::preparse
// address: 0x30663c
// body: available
// range: 0x30663c-0x306737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborStreamReader::preparse() */

void __thiscall QCborStreamReader::preparse(QCborStreamReader *this)

{
  QCborStreamReader QVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  
  iVar2 = lastError(this);
  if (iVar2 == 0) {
    plVar3 = *(long **)(this + 8);
    QVar1 = *(QCborStreamReader *)((long)plVar3 + 0x3e);
    this[0x10] = QVar1;
    if (QVar1 == (QCborStreamReader)0xff) {
      if (*plVar3 == 0) {
        return;
      }
      if (*(int *)(plVar3[2] + 4) != 0) {
        return;
      }
      QByteArray::clear((QByteArray *)(plVar3 + 1));
      iVar2 = *(int *)((long)*(undefined8 **)(this + 8) + 0x44);
      if (iVar2 != 0) {
        QIODevice::skip((QIODevice *)**(undefined8 **)(this + 8),(long)iVar2);
      }
      *(undefined4 *)(*(long *)(this + 8) + 0x44) = 0;
      return;
    }
    *(undefined4 *)(plVar3 + 8) = 0;
    if ((byte)((char)this[0x10] + 0xbU) < 3) {
      this[0x10] = (QCborStreamReader)0xe0;
      *(long *)this =
           (long)(int)(*(byte *)(plVar3[1] + (long)*(int *)((long)plVar3 + 0x44) +
                                *(long *)(plVar3[1] + 0x10)) - 0xe0);
      return;
    }
    if ((*(byte *)((long)plVar3 + 0x3f) >> 1 & 1) == 0) {
      uVar4 = (ulong)*(ushort *)((long)plVar3 + 0x3c);
    }
    else {
      uVar4 = FUN_003044b0();
    }
    *(ulong *)this = uVar4;
    if (*(char *)(*(long *)(this + 8) + 0x3e) != '\0') {
      return;
    }
    if ((*(byte *)(*(long *)(this + 8) + 0x3f) >> 2 & 1) == 0) {
      return;
    }
    QVar1 = (QCborStreamReader)0x20;
  }
  else {
    QVar1 = (QCborStreamReader)0xff;
  }
  this[0x10] = QVar1;
  return;
}

