// 功能：功能未能确认；可见对 QMessageLogger::warning、QRingBuffer::free 的调用。
// rea decompile_all
// name: QFileDevice::flush
// address: 0x25a540
// body: available
// range: 0x25a540-0x25a6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileDevice::flush() */

char __thiscall QFileDevice::flush(QFileDevice *this)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  longlong lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar7 = *(long *)(this + 8);
  plVar9 = *(long **)(lVar7 + 0xd8);
  if (plVar9 == (long *)0x0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QFileDevice::flush: No file engine. Is IODevice open?");
    return '\0';
  }
  cVar1 = FUN_0025b308(lVar7 + 0x98);
  if (cVar1 == '\0') {
    plVar3 = *(long **)(lVar7 + 0x98);
    if ((plVar3 == (long *)0x0) || (plVar3[1] == 0)) {
      lVar8 = 0;
    }
    else {
      lVar8 = *plVar3 + *(long *)(*plVar3 + 0x10);
      lVar8 = (long)(*(int *)(lVar8 + 0xc) - *(int *)(lVar8 + 8));
    }
    if ((plVar3 == (long *)0x0) || (plVar3[1] == 0)) {
      lVar6 = 0;
    }
    else {
      lVar4 = *plVar3;
      lVar6 = *(long *)(lVar4 + *(long *)(lVar4 + 0x10));
      lVar6 = lVar6 + (long)*(int *)(lVar4 + *(long *)(lVar4 + 0x10) + 8) + *(long *)(lVar6 + 0x10);
    }
    lVar5 = (**(code **)(*plVar9 + 0x120))(plVar9,lVar6,lVar8);
    if (0 < lVar5) {
      QRingBuffer::free(*(QRingBuffer **)(lVar7 + 0x98),lVar5);
    }
    if (lVar5 != lVar8) goto LAB_0025a638;
  }
  cVar1 = (**(code **)(**(long **)(lVar7 + 0xd8) + 0x20))();
  if (cVar1 != '\0') {
    return cVar1;
  }
LAB_0025a638:
  iVar2 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(lVar7 + 0xd8));
  if (iVar2 == 8) {
    iVar2 = 2;
  }
  QAbstractFileEngine::errorString();
  *(int *)(lVar7 + 0xec) = iVar2;
  QString::operator=((QString *)(lVar7 + 0x78),(QString *)&local_20);
  FUN_00198570((QString *)&local_20);
  return '\0';
}

