// 功能：功能未能确认；可见对 QPixmap::isNull、QPixmap::QPixmap 的调用。
// rea decompile_all
// name: QPixmapIconEngine::write
// address: 0x25a5ac
// body: available
// range: 0x25a5ac-0x25a6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPixmapIconEngine::write(QDataStream&) const */

undefined8 __thiscall QPixmapIconEngine::write(QPixmapIconEngine *this,QDataStream *param_1)

{
  int iVar1;
  char cVar2;
  QPixmap *pQVar3;
  long lVar4;
  int iVar5;
  QPixmapIconEngine *pQVar6;
  QPixmap aQStack_20 [32];
  
  pQVar6 = this + 8;
  iVar1 = *(int *)(*(long *)pQVar6 + 4);
  QDataStream::operator<<(param_1,iVar1);
  for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
    pQVar3 = (QPixmap *)FUN_0025af00(pQVar6,iVar5);
    cVar2 = QPixmap::isNull(pQVar3);
    if (cVar2 == '\0') {
      pQVar3 = (QPixmap *)FUN_0025af00(pQVar6,iVar5);
      ::operator<<(param_1,pQVar3);
    }
    else {
      lVar4 = FUN_0025af00(pQVar6,iVar5);
      QPixmap::QPixmap(aQStack_20,lVar4 + 0x20,0,0);
      ::operator<<(param_1,aQStack_20);
      QPixmap::~QPixmap(aQStack_20);
    }
    lVar4 = FUN_0025af00(pQVar6,iVar5);
    ::operator<<(param_1,(QString *)(lVar4 + 0x20));
    lVar4 = FUN_0025af00(pQVar6,iVar5);
    ::operator<<(param_1,(QSize *)(lVar4 + 0x28));
    lVar4 = FUN_0025af00(pQVar6,iVar5);
    QDataStream::operator<<(param_1,*(int *)(lVar4 + 0x30));
    lVar4 = FUN_0025af00(pQVar6,iVar5);
    QDataStream::operator<<(param_1,*(int *)(lVar4 + 0x34));
  }
  return 1;
}

