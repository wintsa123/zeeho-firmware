// 功能：功能未能确认；可见对 QPainter::setRenderHint、QPixmap::isNull 的调用。
// rea decompile_all
// name: FUN_00299818
// address: 0x299818
// body: available
// range: 0x299818-0x29991f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x299894 to 0x20d270 <EXTERNAL>::QPainter::drawPixmap (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29990c to 0x212490 <EXTERNAL>::QPainter::drawImage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00299818(long param_1,QRectF *param_2)

{
  char cVar1;
  long lVar2;
  QRectF *pQVar3;
  
  if (*(char *)(param_1 + 0x104) != '\0') {
    FUN_00299648();
  }
  pQVar3 = (QRectF *)(param_1 + 0x90);
  QPainter::setRenderHint(param_2,4,*(int *)(param_1 + 0xfc) == 2);
  QPainter::setRenderHint(param_2,1,0);
  cVar1 = QPixmap::isNull();
  if (cVar1 != '\0') {
    lVar2 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_0042f0d8);
    if (lVar2 == 0) {
      lVar2 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_0042f548);
      if (lVar2 == 0) {
        lVar2 = QMetaObject::cast((QObject *)&QSGPlainTexture::staticMetaObject);
        if (lVar2 == 0) {
          return;
        }
        QPainter::drawImage(param_2,param_1 + 0xb8,lVar2 + 0x10,param_1 + 0xd8,0);
        return;
      }
      pQVar3 = (QRectF *)(lVar2 + 0x50);
    }
    else {
      pQVar3 = (QRectF *)(lVar2 + 0x10);
    }
  }
  QPainter::drawPixmap(param_2,(QPixmap *)(param_1 + 0xb8),pQVar3);
  return;
}

