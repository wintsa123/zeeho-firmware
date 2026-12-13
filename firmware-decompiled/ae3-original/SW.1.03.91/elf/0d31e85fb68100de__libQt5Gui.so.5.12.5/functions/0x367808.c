// 功能：功能未能确认；可见对 QImage::QImage、textureMapForGlyph 的调用。
// rea decompile_all
// name: QTextureGlyphCache::calculateSubPixelPositionCount
// address: 0x367808
// body: available
// range: 0x367808-0x367997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextureGlyphCache::calculateSubPixelPositionCount(unsigned int) const */

ulong __thiscall
QTextureGlyphCache::calculateSubPixelPositionCount(QTextureGlyphCache *this,uint param_1)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  QImage *pQVar7;
  QImage *pQVar8;
  int iVar9;
  uint local_1b4;
  QPainterPath aQStack_1b0 [8];
  undefined8 local_1a8;
  QImage aQStack_1a0 [24];
  undefined8 local_188;
  QImage aQStack_180 [24];
  undefined8 local_168 [33];
  undefined8 auStack_60 [8];
  QImage local_20 [32];
  
  lVar5 = 0;
  local_1b4 = param_1;
  do {
    pQVar7 = aQStack_180 + lVar5;
    lVar5 = lVar5 + 0x20;
    QImage::QImage(pQVar7);
  } while (lVar5 != 0x180);
  iVar9 = 0;
  uVar6 = 0;
  do {
    textureMapForGlyph(aQStack_1a0,this,local_1b4,(int)(((double)iVar9 / 12.0) * 64.0));
    iVar4 = (int)uVar6;
    if (iVar4 == 0) {
      QPainterPath::QPainterPath(aQStack_1b0);
      local_1a8 = 0;
      (**(code **)(**(long **)(this + 0x80) + 0x70))
                (*(long **)(this + 0x80),&local_1b4,&local_1a8,1,aQStack_1b0,0);
      cVar1 = QPainterPath::isEmpty(aQStack_1b0);
      uVar3 = local_188;
      if (cVar1 != '\0') {
        QPainterPath::~QPainterPath(aQStack_1b0);
        QImage::~QImage(aQStack_1a0);
        break;
      }
      uVar6 = 1;
      local_188 = local_168[0];
      local_168[0] = uVar3;
      QPainterPath::~QPainterPath(aQStack_1b0);
    }
    else {
      lVar5 = 0;
      do {
        cVar1 = QImage::operator==(aQStack_180 + lVar5 * 0x20,aQStack_1a0);
        if (cVar1 != '\0') goto LAB_003678e4;
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < iVar4);
      uVar2 = -(uVar6 >> 0x1f) & 0xffffffe000000000 | uVar6 << 5;
      uVar6 = (ulong)(iVar4 + 1);
      uVar3 = *(undefined8 *)((long)local_168 + uVar2);
      *(undefined8 *)((long)local_168 + uVar2) = local_188;
      local_188 = uVar3;
    }
LAB_003678e4:
    iVar9 = iVar9 + 1;
    QImage::~QImage(aQStack_1a0);
  } while (iVar9 != 0xc);
  pQVar7 = local_20;
  do {
    pQVar8 = pQVar7 + -0x20;
    (*(code *)**(undefined8 **)pQVar7)(pQVar7);
    pQVar7 = pQVar8;
  } while (pQVar8 != aQStack_1a0);
  return uVar6;
}

