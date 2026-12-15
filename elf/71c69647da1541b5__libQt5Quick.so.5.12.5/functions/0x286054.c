// 功能：功能未能确认；可见对 QSGDistanceFieldStyledTextMaterial::setStyleColor、QGlyphRun::rawFont 的调用。
// rea decompile_all
// name: FUN_00286054
// address: 0x286054
// body: available
// range: 0x286054-0x2861d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00286054(QSGGeometryNode *param_1)

{
  int iVar1;
  QSGDistanceFieldTextMaterial *this;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  undefined8 uVar6;
  QRawFont aQStack_8 [8];
  
  if (*(long **)(param_1 + 0x100) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x100) + 8))();
  }
  if (*(int *)(param_1 + 0x1b8) == 0) {
    if (*(int *)(param_1 + 0x1cc) == 1) {
      this = operator_new(0x48);
      QSGDistanceFieldTextMaterial::QSGDistanceFieldTextMaterial(this);
      puVar2 = &QSGLoQSubPixelDistanceFieldTextMaterial::vtable;
    }
    else {
      if (*(int *)(param_1 + 0x1cc) != 2) {
        this = operator_new(0x48);
        QSGDistanceFieldTextMaterial::QSGDistanceFieldTextMaterial(this);
        goto LAB_002860bc;
      }
      this = operator_new(0x48);
      QSGDistanceFieldTextMaterial::QSGDistanceFieldTextMaterial(this);
      puVar2 = &QSGHiQSubPixelDistanceFieldTextMaterial::vtable;
    }
    *(undefined **)this = puVar2 + 0x10;
  }
  else {
    if (*(int *)(param_1 + 0x1b8) == 1) {
      this = operator_new(0x58);
      QSGDistanceFieldOutlineTextMaterial::QSGDistanceFieldOutlineTextMaterial
                ((QSGDistanceFieldOutlineTextMaterial *)this);
    }
    else {
      this = operator_new(0x68);
      QSGDistanceFieldShiftedStyleTextMaterial::QSGDistanceFieldShiftedStyleTextMaterial
                ((QSGDistanceFieldShiftedStyleTextMaterial *)this);
      iVar1 = *(int *)(param_1 + 0x1b8);
      *(undefined8 *)(this + 0x58) = 0;
      if (iVar1 == 2) {
        uVar6 = 0x3ff0000000000000;
      }
      else {
        uVar6 = 0xbff0000000000000;
      }
      *(undefined8 *)(this + 0x60) = uVar6;
    }
    QSGDistanceFieldStyledTextMaterial::setStyleColor((QColor *)this);
  }
LAB_002860bc:
  *(QSGDistanceFieldTextMaterial **)(param_1 + 0x100) = this;
  lVar3 = *(long *)(param_1 + 0x100);
  *(undefined8 *)(lVar3 + 0x30) = *(undefined8 *)(param_1 + 0x130);
  lVar4 = *(long *)(param_1 + 0x130);
  if (lVar4 != 0) {
    QGlyphRun::rawFont();
    dVar5 = (double)QRawFont::pixelSize();
    iVar1 = QT_DISTANCEFIELD_BASEFONTSIZE(*(bool *)(lVar4 + 8));
    *(double *)(lVar3 + 0x40) = dVar5 / (double)iVar1;
    QRawFont::~QRawFont(aQStack_8);
  }
  (**(code **)(**(long **)(param_1 + 0x100) + 0x28))(*(long **)(param_1 + 0x100),param_1 + 0xd4);
  QSGGeometryNode::setMaterial(param_1,*(QSGMaterial **)(param_1 + 0x100));
  param_1[0x200] = (QSGGeometryNode)((byte)param_1[0x200] & 0xfd);
  return;
}

