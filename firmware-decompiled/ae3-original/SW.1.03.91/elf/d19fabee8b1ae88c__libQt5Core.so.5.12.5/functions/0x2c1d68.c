// 功能：功能未能确认；可见对 QByteArray::QByteArray、QDataStream::readRawData 的调用。
// rea decompile_all
// name: operator>>
// address: 0x2c1d68
// body: available
// range: 0x2c1d68-0x2c1e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QUuid&) */

QDataStream * operator>>(QDataStream *param_1,QUuid *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  undefined1 auVar6 [16];
  long local_8;
  
  QByteArray::QByteArray((QByteArray *)&local_8,0x10,0);
                    /* try { // try from 002c1d98 to 002c1dd3 has its CatchHandler @ 002c1e3c */
  pcVar4 = (char *)FUN_001aed88((QByteArray *)&local_8);
  iVar3 = QDataStream::readRawData(param_1,pcVar4,0x10);
  if (iVar3 == 0x10) {
    if (*(int *)(param_1 + 0x14) == 0) {
      auVar6 = QUuid::fromRfc4122((QByteArray *)&local_8);
      *(undefined1 (*) [16])param_2 = auVar6;
    }
    else {
      lVar2 = local_8 + *(long *)(local_8 + 0x10);
      *(undefined4 *)param_2 = *(undefined4 *)(local_8 + *(long *)(local_8 + 0x10));
      *(undefined2 *)(param_2 + 4) = *(undefined2 *)(lVar2 + 4);
      *(undefined2 *)(param_2 + 6) = *(undefined2 *)(lVar2 + 6);
      lVar5 = 0;
      do {
        lVar1 = lVar5 + 1;
        param_2[lVar5 + 8] = *(QUuid *)(lVar2 + 8 + lVar5);
        lVar5 = lVar1;
      } while (lVar1 != 8);
    }
  }
  else {
    QDataStream::setStatus(param_1,1);
  }
  FUN_00198484((QByteArray *)&local_8);
  return param_1;
}

