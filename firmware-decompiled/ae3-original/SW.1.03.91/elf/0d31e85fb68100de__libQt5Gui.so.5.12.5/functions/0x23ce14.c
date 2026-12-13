// 功能：功能未能确认；可见对 QImage::height、QImage::width 的调用。
// rea decompile_all
// name: FUN_0023ce14
// address: 0x23ce14
// body: available
// range: 0x23ce14-0x23cfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QImage * FUN_0023ce14(QImage *param_1,QImage *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_8 [8];
  
  uVar1 = QImage::height(param_2);
  uVar2 = QImage::width(param_2);
  uVar3 = QImage::format(param_2);
  QImage::QImage(param_1,uVar1,uVar2,uVar3);
  FUN_0023cd3c(param_1,param_2);
  iVar4 = QImage::colorCount(param_2);
  if (0 < iVar4) {
    QImage::colorTable();
    QImage::setColorTable(param_1,auStack_8);
    FUN_0023f14c(auStack_8);
  }
  iVar4 = QImage::width(param_2);
  iVar5 = QImage::height(param_2);
  uVar8 = QImage::format(param_2);
  pcVar12 = *(code **)(&DAT_0049d3e8 +
                      (long)*(int *)(&DAT_0049c5d4 +
                                    (-(uVar8 >> 0x1f & 1) & 0xffffffc000000000 |
                                    (uVar8 & 0xffffffff) << 6)) * 0x18);
  if (pcVar12 == (code *)0x0) {
    iVar14 = iVar5;
    for (iVar13 = 0; iVar14 = iVar14 + -1, iVar13 < iVar5; iVar13 = iVar13 + 1) {
      iVar6 = QImage::colorCount(param_2);
      iVar11 = 0;
      if (iVar6 == 0) {
        for (; iVar11 < iVar4; iVar11 = iVar11 + 1) {
          uVar7 = QImage::pixel(param_2,iVar11,iVar13);
          QImage::setPixel(param_1,iVar14,iVar11,uVar7);
        }
      }
      else {
        for (iVar11 = 0; iVar11 < iVar4; iVar11 = iVar11 + 1) {
          uVar7 = QImage::pixelIndex(param_2,iVar11,iVar13);
          QImage::setPixel(param_1,iVar14,iVar11,uVar7);
        }
      }
    }
  }
  else {
    uVar9 = QImage::constBits(param_2);
    uVar1 = QImage::bytesPerLine(param_2);
    uVar10 = QImage::bits(param_1);
    uVar2 = QImage::bytesPerLine(param_1);
    (*pcVar12)(uVar9,iVar4,iVar5,uVar1,uVar10,uVar2);
  }
  return param_1;
}

