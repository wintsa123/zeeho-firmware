// 功能：QFileDevice：写入 数据。
// rea decompile_all
// name: QFileDevice::writeData
// address: 0x25aa84
// body: available
// range: 0x25aa84-0x25ab87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileDevice::writeData(char const*, long long) */

long __thiscall QFileDevice::writeData(QFileDevice *this,char *param_1,longlong param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  QString aQStack_8 [8];
  
  lVar4 = *(long *)(this + 8);
  unsetError(this);
  *(undefined1 *)(lVar4 + 0xf0) = 1;
  if ((*(uint *)(lVar4 + 0x70) >> 5 & 1) == 0) {
    if (*(long *)(lVar4 + 0x98) == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(long *)(*(long *)(lVar4 + 0x98) + 8);
    }
    if (((long)*(int *)(lVar4 + 0xc4) < param_2 + lVar3) && (cVar1 = flush(this), cVar1 == '\0')) {
      return -1;
    }
    if (param_2 <= *(int *)(lVar4 + 0xc4)) {
      QRingBuffer::append(*(QRingBuffer **)(lVar4 + 0x98),param_1,param_2);
      return param_2;
    }
  }
  lVar3 = (**(code **)(**(long **)(lVar4 + 0xd8) + 0x120))(*(long **)(lVar4 + 0xd8),param_1,param_2)
  ;
  if (lVar3 < 0) {
    iVar2 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(lVar4 + 0xd8));
    if (iVar2 == 8) {
      iVar2 = 2;
    }
    QAbstractFileEngine::errorString();
    *(int *)(lVar4 + 0xec) = iVar2;
    QString::operator=((QString *)(lVar4 + 0x78),aQStack_8);
    FUN_00198570(aQStack_8);
  }
  return lVar3;
}

