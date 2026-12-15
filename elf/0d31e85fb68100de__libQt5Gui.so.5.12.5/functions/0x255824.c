// 功能：功能未能确认；可见对 QImage::convertToFormat_helper、QColor::QColor 的调用。
// rea decompile_all
// name: FUN_00255824
// address: 0x255824
// body: available
// range: 0x255824-0x25593f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPaintDevice * FUN_00255824(QPaintDevice *param_1,long param_2,QImage *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar4;
  uint uVar3;
  QColor aQStack_30 [16];
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  if (*(int *)(param_2 + 0x20) == 1) {
    QImage::convertToFormat_helper(aQStack_20,param_3,2);
    QColor::QColor(aQStack_30,2);
    uVar1 = QColor::rgb(aQStack_30);
    QColor::QColor(aQStack_30,3);
    uVar2 = QColor::rgb(aQStack_30);
    iVar4 = (int)aQStack_20;
    uVar3 = QImage::color(iVar4);
    if ((uVar3 == uVar1) && (uVar1 = QImage::color(iVar4), uVar1 == uVar2)) {
      QImage::invertPixels(aQStack_20,0);
      QImage::setColor(aQStack_20,0,uVar1);
      QImage::setColor(aQStack_20,1,uVar3);
    }
    QPaintDevice::QPaintDevice(param_1);
    *(undefined ***)param_1 = &PTR__QImage_00487c48;
    *(undefined8 *)(param_1 + 0x18) = local_8;
    local_8 = 0;
    QImage::~QImage(aQStack_20);
  }
  else {
    QImage::QImage((QImage *)param_1,param_3);
  }
  return param_1;
}

