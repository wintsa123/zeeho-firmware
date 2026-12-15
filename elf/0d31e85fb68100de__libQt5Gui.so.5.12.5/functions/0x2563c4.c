// 功能：功能未能确认；可见对 QImage::QImage、QImage::scanLine 的调用。
// rea decompile_all
// name: QRasterPlatformPixmap::toImage
// address: 0x2563c4
// body: available
// range: 0x2563c4-0x256527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPlatformPixmap::toImage(QRect const&) const */

void QRasterPlatformPixmap::toImage(QRect *param_1)

{
  QImage *this;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  QRect *in_x1;
  QImage *in_x8;
  double dVar6;
  undefined1 auVar7 [16];
  undefined8 local_20;
  int local_18;
  int iStack_14;
  
  this = (QImage *)(param_1 + 0x30);
  if ((*(int *)(in_x1 + 8) == *(int *)in_x1 + -1) &&
     (*(int *)(in_x1 + 0xc) == *(int *)(in_x1 + 4) + -1)) {
    QImage::QImage(in_x8,this);
  }
  else {
    local_20 = 0;
    local_18 = *(int *)(param_1 + 8) + -1;
    iStack_14 = *(int *)(param_1 + 0xc) + -1;
    auVar7 = QRect::operator&(in_x1,(QRect *)&local_20);
    uVar1 = *(uint *)(param_1 + 0x10);
    iVar2 = auVar7._0_4_;
    if (((uVar1 & 7) == 0) && ((uVar1 * iVar2 & 0x1f) == 0)) {
      lVar5 = QImage::scanLine(this,auVar7._4_4_);
      uVar3 = QImage::bytesPerLine(this);
      uVar4 = QImage::format(this);
      QImage::QImage((QImage *)&local_20,lVar5 + (ulong)((uVar1 >> 3) * iVar2),
                     (auVar7._8_4_ - iVar2) + 1,(auVar7._12_4_ - auVar7._4_4_) + 1,uVar3,uVar4,0,0);
      dVar6 = (double)QImage::devicePixelRatio(this);
      QImage::setDevicePixelRatio((QImage *)&local_20,dVar6);
      FUN_0023e1e8();
      QImage::~QImage((QImage *)&local_20);
    }
    else {
      QImage::copy((QRect *)this);
    }
  }
  return;
}

