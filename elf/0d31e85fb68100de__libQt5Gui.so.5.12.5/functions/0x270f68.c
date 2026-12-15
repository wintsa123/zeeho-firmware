// 功能：功能未能确认；可见对 QTransform::type、QImage::transformed 的调用。
// rea decompile_all
// name: QFontEngine::alphaMapForGlyph
// address: 0x270f68
// body: available
// range: 0x270f68-0x2710bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::alphaMapForGlyph(unsigned int, QFixed, QTransform const&) */

QPaintDevice *
QFontEngine::alphaMapForGlyph
          (QPaintDevice *param_1,long *param_2,undefined4 param_3,undefined4 param_4,
          QTransform *param_5)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  QImage aQStack_60 [24];
  undefined8 local_48;
  QImage aQStack_40 [24];
  undefined8 local_28;
  undefined **local_20 [3];
  undefined8 local_8;
  
  cVar2 = (**(code **)(*param_2 + 0x38))();
  if (cVar2 == '\0') {
    (**(code **)(*param_2 + 0x90))(param_1,param_2,param_3,param_5);
  }
  else {
    (**(code **)(*param_2 + 0x88))(aQStack_60,param_2,param_3,param_4);
    iVar3 = QTransform::type(param_5);
    if (1 < iVar3) {
      QImage::transformed(aQStack_40,aQStack_60,param_5,0);
      cVar2 = QImage::convertToFormat_inplace(aQStack_40,0x17,0);
      if (cVar2 == '\0') {
        QImage::convertToFormat_helper((QPaintDevice *)local_20,aQStack_40,0x17,0);
      }
      else {
        QPaintDevice::QPaintDevice((QPaintDevice *)local_20);
        local_8 = local_28;
        local_20[0] = &PTR__QImage_00487c48;
        local_28 = 0;
      }
      uVar1 = local_48;
      local_48 = local_8;
      local_8 = uVar1;
      QImage::~QImage((QImage *)local_20);
      QImage::~QImage(aQStack_40);
    }
    QPaintDevice::QPaintDevice(param_1);
    *(undefined ***)param_1 = &PTR__QImage_00487c48;
    *(undefined8 *)(param_1 + 0x18) = local_48;
    local_48 = 0;
    QImage::~QImage(aQStack_60);
  }
  return param_1;
}

