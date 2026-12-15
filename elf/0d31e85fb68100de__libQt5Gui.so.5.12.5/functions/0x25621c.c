// 功能：功能未能确认；可见对 QImage::depth、QColor::rgba 的调用。
// rea decompile_all
// name: QRasterPlatformPixmap::fill
// address: 0x25621c
// body: available
// range: 0x25621c-0x2563c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPlatformPixmap::fill(QColor const&) */

void __thiscall QRasterPlatformPixmap::fill(QRasterPlatformPixmap *this,QColor *param_1)

{
  QImage *this_00;
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint extraout_var;
  undefined8 uVar9;
  undefined1 uVar10;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  this_00 = (QImage *)(this + 0x30);
  iVar2 = QImage::depth(this_00);
  if (iVar2 == 1) {
    QColor::rgba(param_1);
    iVar3 = FUN_0024492c();
    QImage::color((int)this_00);
    iVar4 = FUN_0024492c();
    QImage::color((int)this_00);
    iVar5 = FUN_0024492c();
    iVar5 = iVar5 - iVar3;
    iVar2 = -iVar5;
    if (-1 < iVar5) {
      iVar2 = iVar5;
    }
    iVar4 = iVar4 - iVar3;
    iVar5 = -iVar4;
    if (-1 < iVar4) {
      iVar5 = iVar4;
    }
    uVar8 = (uint)(iVar2 <= iVar5);
  }
  else {
    iVar2 = QImage::depth(this_00);
    if (0xe < iVar2) {
      iVar2 = QColor::alpha(param_1);
      if ((iVar2 != 0xff) && (cVar1 = QImage::hasAlphaChannel(this_00), cVar1 == '\0')) {
        iVar2 = QImage::format(this_00);
        if (iVar2 - 7U < 0x13) {
          uVar10 = (&DAT_00428478)[iVar2 - 7U];
        }
        else {
          uVar10 = 6;
        }
        cVar1 = QImage::reinterpretAsFormat(this_00,uVar10);
        if (cVar1 == '\0') {
          uVar6 = QImage::width(this_00);
          uVar7 = QImage::height(this_00);
          QImage::QImage(aQStack_20,uVar6,uVar7,uVar10);
          uVar9 = *(undefined8 *)(this + 0x48);
          *(undefined8 *)(this + 0x48) = local_8;
          local_8 = uVar9;
          QImage::~QImage(aQStack_20);
        }
      }
      QImage::fill(this_00,param_1);
      return;
    }
    iVar2 = QImage::format(this_00);
    if (iVar2 == 0x17) {
      QColor::rgba(param_1);
      uVar8 = extraout_var & 0xff;
    }
    else {
      iVar2 = QImage::format(this_00);
      if (iVar2 == 0x18) {
        QColor::rgba(param_1);
        uVar8 = FUN_0024492c();
      }
      else {
        uVar8 = 0;
      }
    }
  }
  QImage::fill(this_00,uVar8);
  return;
}

