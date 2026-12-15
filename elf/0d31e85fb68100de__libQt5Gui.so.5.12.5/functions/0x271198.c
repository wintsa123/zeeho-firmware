// 功能：功能未能确认；可见对 QImage::QImage、QPainterPath::QPainterPath 的调用。
// rea decompile_all
// name: QFontEngine::alphaMapForGlyph
// address: 0x271198
// body: available
// range: 0x271198-0x271403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::alphaMapForGlyph(unsigned int) */

void QFontEngine::alphaMapForGlyph(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  QImage *in_x8;
  int iVar7;
  long lVar8;
  undefined1 local_74 [4];
  int local_70;
  int iStack_6c;
  QPainterPath aQStack_68 [8];
  QPainter aQStack_60 [8];
  int local_58;
  int iStack_54;
  int local_50;
  int local_4c;
  QPaintDevice aQStack_40 [32];
  QBrush aQStack_20 [24];
  undefined8 local_8;
  
  plVar4 = (long *)(ulong)param_1;
  (**(code **)(*plVar4 + 0xd8))(&local_58);
  iVar7 = (int)((double)(local_58 + local_50) * 0.015625) - (int)((double)local_58 * 0.015625);
  iVar3 = (int)((double)(iStack_54 + local_4c) * 0.015625) - (int)((double)iStack_54 * 0.015625);
  if ((iVar7 < 1 || iVar3 == 0) || 0 < iVar7 && iVar3 < 0) {
    QImage::QImage(in_x8);
  }
  else {
    local_70 = (int)((double)local_58 * 0.015625) * -0x40;
    iStack_6c = (int)((double)iStack_54 * 0.015625) * -0x40;
    QPainterPath::QPainterPath(aQStack_68);
    QPainterPath::setFillRule(aQStack_68,1);
    QImage::QImage((QImage *)aQStack_40,iVar7,iVar3,6);
    QImage::fill(aQStack_40,0x13);
    QPainter::QPainter(aQStack_60,aQStack_40);
    QPainter::setRenderHint(aQStack_60,1,1);
    (**(code **)(*plVar4 + 0x70))(plVar4,local_74,&local_70,1,aQStack_68,0);
    QPainter::setPen(aQStack_60,0);
    QBrush::QBrush(aQStack_20,2,1);
    QPainter::setBrush(aQStack_60,aQStack_20);
    QBrush::~QBrush(aQStack_20);
    QPainter::drawPath(aQStack_60,aQStack_68);
    QPainter::end(aQStack_60);
    uVar1 = QImage::width((QImage *)aQStack_40);
    uVar2 = QImage::height((QImage *)aQStack_40);
    QImage::QImage((QImage *)aQStack_20,uVar1,uVar2,0x17);
    for (iVar7 = 0; iVar3 = QImage::height((QImage *)aQStack_40), iVar7 < iVar3; iVar7 = iVar7 + 1)
    {
      lVar5 = QImage::scanLine((QImage *)aQStack_20,iVar7);
      lVar6 = QImage::constScanLine((QImage *)aQStack_40,iVar7);
      for (lVar8 = 0; iVar3 = QImage::width((QImage *)aQStack_40), (int)lVar8 < iVar3;
          lVar8 = lVar8 + 1) {
        *(char *)(lVar5 + lVar8) = (char)((uint)*(undefined4 *)(lVar6 + lVar8 * 4) >> 0x18);
      }
    }
    QPaintDevice::QPaintDevice((QPaintDevice *)in_x8);
    *(undefined ***)in_x8 = &PTR__QImage_00487c48;
    *(undefined8 *)(in_x8 + 0x18) = local_8;
    local_8 = 0;
    QImage::~QImage((QImage *)aQStack_20);
    QPainter::~QPainter(aQStack_60);
    QImage::~QImage((QImage *)aQStack_40);
    QPainterPath::~QPainterPath(aQStack_68);
  }
  return;
}

