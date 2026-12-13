// 功能：功能未能确认；可见对 mimeData、QImage::QImage 的调用。
// rea decompile_all
// name: QClipboard::image
// address: 0x215f5c
// body: available
// range: 0x215f5c-0x21602b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QClipboard::image(QClipboard::Mode) const */

QImage * QClipboard::image(QImage *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  QImage *pQVar4;
  QVariant aQStack_30 [16];
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  lVar3 = mimeData();
  if (lVar3 == 0) {
    QImage::QImage(param_1);
  }
  else {
    QMimeData::imageData();
    iVar2 = ::QVariant::userType();
    if (iVar2 == 0x46) {
      pQVar4 = (QImage *)::QVariant::constData();
      QImage::QImage(param_1,pQVar4);
    }
    else {
      QImage::QImage(aQStack_20);
      cVar1 = ::QVariant::convert((int)aQStack_30,(void *)0x46);
      if (cVar1 == '\0') {
        QImage::QImage(param_1);
      }
      else {
        QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
        *(undefined ***)param_1 = &PTR__QImage_00487c48;
        *(undefined8 *)(param_1 + 0x18) = local_8;
        local_8 = 0;
      }
      QImage::~QImage(aQStack_20);
    }
    ::QVariant::~QVariant(aQStack_30);
  }
  return param_1;
}

