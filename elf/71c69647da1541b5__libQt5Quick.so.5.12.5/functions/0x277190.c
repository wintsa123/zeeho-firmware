// 功能：功能未能确认；可见对 emptyData、QRawFont::pathForGlyph 的调用。
// rea decompile_all
// name: QSGDistanceFieldGlyphCache::glyphData
// address: 0x277190
// body: available
// range: 0x277190-0x2772af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDistanceFieldGlyphCache::glyphData(unsigned int) */

long QSGDistanceFieldGlyphCache::glyphData(uint param_1)

{
  QSGDistanceFieldGlyphCache *pQVar1;
  int iVar2;
  QSGDistanceFieldGlyphCache *this;
  long *plVar3;
  undefined8 uVar4;
  uint in_w1;
  uint uVar5;
  long lVar6;
  undefined8 in_d2;
  undefined8 in_d3;
  double dVar7;
  uint local_84 [3];
  undefined8 local_78;
  double dStack_70;
  undefined8 local_58 [11];
  
  this = (QSGDistanceFieldGlyphCache *)(ulong)param_1;
  pQVar1 = this + 0x28;
  local_84[0] = in_w1;
  FUN_00277fc8(pQVar1);
  if (*(int *)(*(long *)(this + 0x28) + 0x20) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = local_84[0] ^ *(uint *)(*(long *)(this + 0x28) + 0x24);
  }
  plVar3 = (long *)FUN_0027804c(pQVar1,local_84,uVar5);
  lVar6 = *plVar3;
  FUN_00277fc8(pQVar1);
  if (*(long *)(this + 0x28) == lVar6) {
    lVar6 = emptyData(this,local_84[0]);
    QRawFont::pathForGlyph(param_1 + 0x10);
    uVar4 = *(undefined8 *)(lVar6 + 0x58);
    *(undefined8 *)(lVar6 + 0x58) = local_58[0];
    local_58[0] = uVar4;
    QPainterPath::~QPainterPath((QPainterPath *)local_58);
    iVar2 = QT_DISTANCEFIELD_SCALE((bool)this[8]);
    dVar7 = 1.0 / (double)iVar2;
    QTransform::QTransform((QTransform *)local_58);
    QTransform::scale(dVar7,dVar7);
    local_78 = QPainterPath::boundingRect();
    dStack_70 = dVar7;
    uVar4 = QTransform::mapRect((QRectF *)local_58);
    *(undefined8 *)(lVar6 + 0x38) = uVar4;
    *(double *)(lVar6 + 0x40) = dVar7;
    *(undefined8 *)(lVar6 + 0x48) = in_d2;
    *(undefined8 *)(lVar6 + 0x50) = in_d3;
  }
  else {
    lVar6 = lVar6 + 0x10;
  }
  return lVar6;
}

