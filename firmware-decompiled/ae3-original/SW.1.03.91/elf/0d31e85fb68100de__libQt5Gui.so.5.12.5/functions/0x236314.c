// 功能：功能未能确认；可见对 QImage::QImage、QColor::QColor 的调用。
// rea decompile_all
// name: QBitmap::fromData
// address: 0x236314
// body: available
// range: 0x236314-0x236407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBitmap::fromData(QSize const&, unsigned char const*, QImage::Format) */

QBitmap * QBitmap::fromData(QBitmap *param_1_00,int *param_1,void *param_2)

{
  uint uVar1;
  void *__dest;
  size_t __n;
  int iVar2;
  QColor aQStack_30 [16];
  QImage aQStack_20 [32];
  
  QImage::QImage(aQStack_20,param_1);
  QColor::QColor(aQStack_30,0);
  uVar1 = QColor::rgb(aQStack_30);
  QImage::setColor(aQStack_20,0,uVar1);
  QColor::QColor(aQStack_30,1);
  uVar1 = QColor::rgb(aQStack_30);
  QImage::setColor(aQStack_20,1,uVar1);
  __n = (size_t)((*param_1 + 7) / 8);
  for (iVar2 = 0; iVar2 < param_1[1]; iVar2 = iVar2 + 1) {
    __dest = (void *)QImage::scanLine(aQStack_20,iVar2);
    memcpy(__dest,param_2,__n);
    param_2 = (void *)((long)param_2 + __n);
  }
  fromImage(param_1_00,aQStack_20,0);
  QImage::~QImage(aQStack_20);
  return param_1_00;
}

