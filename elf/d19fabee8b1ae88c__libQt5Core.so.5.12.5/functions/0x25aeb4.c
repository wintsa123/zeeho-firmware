// 功能：功能未能确认；可见对 QIODevice::isOpen、flush 的调用。
// rea decompile_all
// name: QFileDevice::close
// address: 0x25aeb4
// body: available
// range: 0x25aeb4-0x25af6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileDevice::close() */

void __thiscall QFileDevice::close(QFileDevice *this)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  code *pcVar4;
  long lVar5;
  QString aQStack_8 [8];
  
  lVar5 = *(long *)(this + 8);
  cVar1 = QIODevice::isOpen((QIODevice *)this);
  if (cVar1 != '\0') {
    cVar1 = flush(this);
    QIODevice::close((QIODevice *)this);
    *(undefined1 *)(lVar5 + 0xf0) = 0;
    if (*(QRingBuffer **)(lVar5 + 0x98) != (QRingBuffer *)0x0) {
      QRingBuffer::clear(*(QRingBuffer **)(lVar5 + 0x98));
    }
    pcVar4 = *(code **)(**(long **)(lVar5 + 0xd8) + 0x18);
    *(undefined8 *)(lVar5 + 0xe0) = 0;
    cVar2 = (*pcVar4)();
    if (cVar2 == '\0') {
      if (cVar1 != '\0') {
        uVar3 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(lVar5 + 0xd8));
        QAbstractFileEngine::errorString();
        *(undefined4 *)(lVar5 + 0xec) = uVar3;
        QString::operator=((QString *)(lVar5 + 0x78),aQStack_8);
        FUN_00198570(aQStack_8);
      }
    }
    else if (cVar1 != '\0') {
      unsetError(this);
    }
  }
  return;
}

