// 功能：功能未能确认；可见对 QImage::hasAlphaChannel、QImage::devicePixelRatio 的调用。
// rea decompile_all
// name: QBlittablePlatformPixmap::fromImage
// address: 0x257160
// body: available
// range: 0x257160-0x2572bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBlittablePlatformPixmap::fromImage(QImage const&, QFlags<Qt::ImageConversionFlag>) */

void __thiscall
QBlittablePlatformPixmap::fromImage
          (QBlittablePlatformPixmap *this,QImage *param_1,undefined4 param_3)

{
  QBlittablePlatformPixmap QVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QImage *this_00;
  void *__dest;
  void *__src;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined8 uVar9;
  QImage aQStack_40 [24];
  undefined8 local_28;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  QVar1 = (QBlittablePlatformPixmap)QImage::hasAlphaChannel(param_1);
  this[0x40] = QVar1;
  uVar9 = QImage::devicePixelRatio(param_1);
  pcVar8 = *(code **)(*(long *)this + 0x18);
  *(undefined8 *)(this + 0x48) = uVar9;
  uVar2 = QImage::width(param_1);
  uVar3 = QImage::height(param_1);
  (*pcVar8)(this,uVar2,uVar3);
  this_00 = (QImage *)(**(code **)(*(long *)this + 0xb0))(this);
  QImage::QImage(aQStack_40,param_1);
  iVar4 = QImage::format(aQStack_40);
  iVar5 = QImage::format(this_00);
  if (iVar4 != iVar5) {
    uVar2 = QImage::format(this_00);
    QImage::convertToFormat_helper(aQStack_20,aQStack_40,uVar2,param_3);
    uVar9 = local_28;
    local_28 = local_8;
    local_8 = uVar9;
    QImage::~QImage(aQStack_20);
  }
  __dest = (void *)QImage::bits(this_00);
  __src = (void *)QImage::constBits(aQStack_40);
  for (lVar7 = 0; lVar6 = QImage::sizeInBytes(aQStack_40), lVar7 < lVar6; lVar7 = lVar7 + iVar4) {
    iVar4 = QImage::bytesPerLine(aQStack_40);
    memcpy(__dest,__src,(long)iVar4);
    iVar4 = QImage::bytesPerLine(this_00);
    __dest = (void *)((long)__dest + (long)iVar4);
    iVar4 = QImage::bytesPerLine(aQStack_40);
    __src = (void *)((long)__src + (long)iVar4);
    iVar4 = QImage::bytesPerLine(aQStack_40);
  }
  QImage::~QImage(aQStack_40);
  return;
}

