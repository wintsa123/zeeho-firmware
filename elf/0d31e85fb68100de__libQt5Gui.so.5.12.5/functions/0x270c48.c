// 功能：功能未能确认；可见对 QImage::width、QImage::height 的调用。
// rea decompile_all
// name: QFontEngine::alphaRGBMapForGlyph
// address: 0x270c48
// body: available
// range: 0x270c48-0x270d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::alphaRGBMapForGlyph(unsigned int, QFixed, QTransform const&) */

QImage * QFontEngine::alphaRGBMapForGlyph
                   (QImage *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  QImage aQStack_20 [32];
  
  (**(code **)(*param_2 + 0x90))(aQStack_20,param_2,param_3,param_5);
  uVar2 = QImage::width(aQStack_20);
  uVar3 = QImage::height(aQStack_20);
  QImage::QImage(param_1,uVar2,uVar3,4);
  for (iVar7 = 0; iVar4 = QImage::height(aQStack_20), iVar7 < iVar4; iVar7 = iVar7 + 1) {
    lVar5 = QImage::scanLine(param_1,iVar7);
    lVar6 = QImage::constScanLine(aQStack_20,iVar7);
    for (lVar8 = 0; iVar4 = QImage::width(aQStack_20), (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
      bVar1 = *(byte *)(lVar6 + lVar8);
      *(uint *)(lVar5 + lVar8 * 4) = (uint)bVar1 << 8 | (uint)bVar1 << 0x10 | bVar1 | 0xff000000;
    }
  }
  QImage::~QImage(aQStack_20);
  return param_1;
}

