// 功能：功能未能确认；可见对 QOpenGLContext::functions、QImage::width 的调用。
// rea decompile_all
// name: FUN_003b1f28
// address: 0x3b1f28
// body: available
// range: 0x3b1f28-0x3b2153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b1f28(QOpenGLContext *param_1,QImage *param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  QOpenGLFunctions *this;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  code *pcVar13;
  long lVar14;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  this = (QOpenGLFunctions *)QOpenGLContext::functions(param_1);
  iVar3 = QImage::width(param_2);
  iVar4 = QImage::height(param_2);
  iVar5 = QImage::format(param_2);
  if (iVar5 == 1) {
    QImage::convertToFormat_helper(aQStack_20,param_2,0x18,0);
    uVar8 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_2 + 0x18) = local_8;
    local_8 = uVar8;
    QImage::~QImage(aQStack_20);
  }
  else {
    iVar5 = QImage::depth(param_2);
    if ((iVar5 == 0x20) &&
       ((iVar5 = QImage::format(param_2), iVar5 == 4 ||
        ((iVar5 = QImage::format(param_2), iVar5 == 6 &&
         (cVar2 = QOpenGLContext::isOpenGLES(), cVar2 != '\0')))))) {
      for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
        lVar9 = QImage::scanLine(param_2,iVar5);
        for (lVar14 = 0; (int)lVar14 < iVar3; lVar14 = lVar14 + 1) {
          uVar1 = *(uint *)(lVar9 + lVar14 * 4);
          uVar10 = uVar1 >> 0x10 & 0xff;
          uVar11 = uVar1 >> 8 & 0xff;
          iVar6 = QImage::format(param_2);
          if (iVar6 == 4) {
            uVar7 = (uVar11 + uVar10 + (uVar1 & 0xff) + 1) / 3;
          }
          else {
            uVar7 = *(uint *)(lVar9 + lVar14 * 4) >> 0x18;
          }
          *(uint *)(lVar9 + lVar14 * 4) =
               uVar11 << 8 | uVar10 << 0x10 | uVar1 & 0xff | uVar7 << 0x18;
          cVar2 = QOpenGLContext::isOpenGLES();
          if (cVar2 != '\0') {
            uVar10 = *(uint *)(lVar9 + lVar14 * 4);
            uVar1 = uVar10 & 0xff00ff;
            *(uint *)(lVar9 + lVar14 * 4) = uVar10 & 0xff00ff00 | uVar1 >> 0x10 | uVar1 << 0x10;
          }
        }
      }
    }
  }
  QOpenGLFunctions::glBindTexture(this,0xde1,param_3);
  iVar5 = QImage::depth(param_2);
  if (iVar5 == 0x20) {
    uVar8 = QImage::constBits(param_2);
    uVar12 = 0x1908;
    pcVar13 = *(code **)(*(long *)this + 0x168);
  }
  else {
    uVar8 = QImage::constBits(param_2);
    uVar12 = 0x1906;
    pcVar13 = *(code **)(*(long *)this + 0x168);
  }
  (*pcVar13)(0xde1,0,param_4,param_5,iVar3,iVar4,uVar12,0x1401,uVar8);
  return;
}

