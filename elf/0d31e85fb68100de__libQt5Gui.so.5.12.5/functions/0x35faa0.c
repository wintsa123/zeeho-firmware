// 功能：功能未能确认；可见对 QRegion::begin、QRegion::end 的调用。
// rea decompile_all
// name: operator<<
// address: 0x35faa0
// body: available
// range: 0x35faa0-0x35fbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QRegion const&) */

QDataStream * operator<<(QDataStream *param_1,QRegion *param_2)

{
  QRect *pQVar1;
  QRect *pQVar2;
  QRect *pQVar3;
  QDataStream *pQVar4;
  long lVar5;
  
  pQVar2 = (QRect *)QRegion::begin(param_2);
  pQVar3 = (QRect *)QRegion::end(param_2);
  if (pQVar2 == pQVar3) {
    QDataStream::operator<<(param_1,0);
  }
  else {
    lVar5 = (long)pQVar3 - (long)pQVar2 >> 4;
    if (*(int *)(param_1 + 0x18) == 1) {
      while (lVar5 = lVar5 + -1, 0 < lVar5) {
        QDataStream::operator<<(param_1,(int)lVar5 * 0x18 + 0xc);
        QDataStream::operator<<(param_1,6);
      }
      do {
        pQVar4 = (QDataStream *)QDataStream::operator<<(param_1,0xc);
        pQVar4 = (QDataStream *)QDataStream::operator<<(pQVar4,1);
        pQVar1 = pQVar2 + 0x10;
        operator<<(pQVar4,pQVar2);
        pQVar2 = pQVar1;
      } while (pQVar3 != pQVar1);
    }
    else {
      QDataStream::operator<<(param_1,(int)((long)pQVar3 - (long)pQVar2) + 8);
      QDataStream::operator<<(param_1,10);
      QDataStream::operator<<(param_1,(int)lVar5);
      do {
        pQVar1 = pQVar2 + 0x10;
        operator<<(param_1,pQVar2);
        pQVar2 = pQVar1;
      } while (pQVar3 != pQVar1);
    }
  }
  return param_1;
}

