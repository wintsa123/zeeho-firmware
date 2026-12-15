// 功能：QBrush：比较两个值是否相等。
// rea decompile_all
// name: QBrush::operator==
// address: 0x2f1854
// body: available
// range: 0x2f1854-0x2f19db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f19d8 to 0x1e7830 QGradient::operator== (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBrush::TEMPNAMEPLACEHOLDERVALUE(QBrush const&) const */

ulong __thiscall QBrush::operator==(QBrush *this,QBrush *param_1)

{
  uint uVar1;
  char cVar2;
  QImage *pQVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  QPixmap *this_00;
  QPixmap *this_01;
  
  lVar6 = *(long *)this;
  lVar5 = *(long *)param_1;
  if (lVar6 == lVar5) {
    return 1;
  }
  if (*(int *)(lVar5 + 4) != *(int *)(lVar6 + 4)) {
    return 0;
  }
  cVar2 = QColor::operator!=((QColor *)(lVar5 + 8),(QColor *)(lVar6 + 8));
  if (cVar2 != '\0') {
    return 0;
  }
  cVar2 = QTransform::operator!=
                    ((QTransform *)(*(long *)param_1 + 0x18),(QTransform *)(*(long *)this + 0x18));
  if (cVar2 != '\0') {
    return 0;
  }
  uVar1 = *(uint *)(*(long *)this + 4);
  if (0xe < uVar1) {
    if (uVar1 < 0x12) {
      uVar4 = QGradient::operator==
                        ((QGradient *)(*(long *)this + 0x70),(QGradient *)(*(long *)param_1 + 0x70))
      ;
      return uVar4;
    }
    if (uVar1 == 0x18) {
      cVar2 = qHasPixmapTexture(this);
      if (cVar2 == '\0') {
        pQVar3 = (QImage *)FUN_002f33f0();
        this_01 = (QPixmap *)0x0;
        lVar5 = QImage::cacheKey(pQVar3);
      }
      else {
        this_01 = *(QPixmap **)(*(long *)this + 0x70);
        lVar5 = QPixmap::cacheKey(this_01);
      }
      cVar2 = qHasPixmapTexture(param_1);
      if (cVar2 == '\0') {
        pQVar3 = (QImage *)FUN_002f33f0();
        this_00 = (QPixmap *)0x0;
        lVar6 = QImage::cacheKey(pQVar3);
      }
      else {
        this_00 = *(QPixmap **)(*(long *)param_1 + 0x70);
        lVar6 = QPixmap::cacheKey(this_00);
      }
      if (lVar5 == lVar6) {
        if ((this_01 != (QPixmap *)0x0) != (this_00 == (QPixmap *)0x0)) {
          return 1;
        }
        if ((this_01 != (QPixmap *)0x0) &&
           (lVar5 = QPixmap::handle(this_01), *(int *)(lVar5 + 0x24) == 0)) {
          return 1;
        }
        if (this_00 != (QPixmap *)0x0) {
          lVar5 = QPixmap::handle(this_00);
          return (ulong)(*(int *)(lVar5 + 0x24) == 0);
        }
      }
      return 0;
    }
  }
  return 1;
}

