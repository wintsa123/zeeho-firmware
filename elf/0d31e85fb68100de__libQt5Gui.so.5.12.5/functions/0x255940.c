// 功能：QPlatformPixmap：设置 Mask。
// rea decompile_all
// name: QPlatformPixmap::setMask
// address: 0x255940
// body: available
// range: 0x255940-0x255c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformPixmap::setMask(QBitmap const&) */

void __thiscall QPlatformPixmap::setMask(QPlatformPixmap *this,QBitmap *param_1)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  QImage *this_00;
  long lVar8;
  long lVar9;
  uint uVar10;
  QImage aQStack_60 [24];
  undefined8 local_48;
  undefined **local_40 [3];
  undefined8 local_28;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  (**(code **)(*(long *)this + 0x88))(aQStack_60);
  lVar7 = QPixmap::size((QPixmap *)param_1);
  if (((int)lVar7 < 1) || ((int)((ulong)lVar7 >> 0x20) == 0 || lVar7 < 0)) {
    iVar3 = QImage::depth(aQStack_60);
    if (iVar3 == 1) goto LAB_002559c4;
    this_00 = aQStack_20;
    QImage::convertToFormat_helper(this_00,aQStack_60,4,0);
    uVar1 = local_8;
    local_8 = local_48;
    local_48 = uVar1;
  }
  else {
    iVar3 = QImage::width(aQStack_60);
    iVar4 = QImage::height(aQStack_60);
    this_00 = (QImage *)local_40;
    iVar5 = QImage::depth(aQStack_60);
    if (iVar5 == 1) {
      QPixmap::toImage();
      uVar6 = QImage::format(aQStack_60);
      cVar2 = QImage::convertToFormat_inplace(aQStack_20,uVar6,0);
      if (cVar2 == '\0') {
        QImage::convertToFormat_helper(this_00,aQStack_20,uVar6,0);
      }
      else {
        QPaintDevice::QPaintDevice((QPaintDevice *)this_00);
        local_40[0] = &PTR__QImage_00487c48;
        local_28 = local_8;
        local_8 = 0;
      }
      QImage::~QImage(aQStack_20);
      for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
        lVar8 = QImage::scanLine(this_00,iVar3);
        lVar9 = QImage::scanLine(aQStack_60,iVar3);
        iVar5 = QImage::bytesPerLine(aQStack_60);
        for (lVar7 = 0; (int)lVar7 < iVar5; lVar7 = lVar7 + 1) {
          *(byte *)(lVar9 + lVar7) = *(byte *)(lVar9 + lVar7) & *(byte *)(lVar8 + lVar7);
        }
      }
    }
    else {
      QPixmap::toImage();
      cVar2 = QImage::convertToFormat_inplace(aQStack_20,2,0);
      if (cVar2 == '\0') {
        QImage::convertToFormat_helper(this_00,aQStack_20,2,0);
      }
      else {
        QPaintDevice::QPaintDevice((QPaintDevice *)this_00);
        local_40[0] = &PTR__QImage_00487c48;
        local_28 = local_8;
        local_8 = 0;
      }
      QImage::~QImage(aQStack_20);
      QImage::convertToFormat_helper(aQStack_20,aQStack_60,6,0);
      uVar1 = local_8;
      local_8 = local_48;
      local_48 = uVar1;
      QImage::~QImage(aQStack_20);
      for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
        lVar8 = QImage::scanLine(this_00,iVar5);
        lVar9 = QImage::scanLine(aQStack_60,iVar5);
        for (lVar7 = 0; uVar10 = (uint)lVar7, (int)uVar10 < iVar3; lVar7 = lVar7 + 1) {
          if (((int)(uint)*(byte *)(lVar8 + ((int)uVar10 >> 3)) >> (uVar10 & 7) & 1U) == 0) {
            *(undefined4 *)(lVar9 + lVar7 * 4) = 0;
          }
        }
      }
    }
  }
  QImage::~QImage(this_00);
LAB_002559c4:
  (**(code **)(*(long *)this + 0x20))(this,aQStack_60,0);
  QImage::~QImage(aQStack_60);
  return;
}

