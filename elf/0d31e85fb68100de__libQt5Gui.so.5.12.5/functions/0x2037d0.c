// 功能：功能未能确认；可见对 QImage::QImage、QImage 的调用。
// rea decompile_all
// name: QPlatformCursorImage::set
// address: 0x2037d0
// body: available
// range: 0x2037d0-0x20397b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformCursorImage::set(unsigned char const*, unsigned char const*, int, int, int, int) */

void __thiscall
QPlatformCursorImage::set
          (QPlatformCursorImage *this,uchar *param_1,uchar *param_2,int param_3,int param_4,
          int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  *(int *)(this + 0x20) = param_5;
  *(int *)(this + 0x24) = param_6;
  QImage::QImage(aQStack_20,param_3,param_4,3);
  uVar6 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = local_8;
  local_8 = uVar6;
  QImage::~QImage(aQStack_20);
  if (((param_3 != 0 && param_4 != 0) && (param_1 != (uchar *)0x0 && param_2 != (uchar *)0x0)) &&
     (cVar4 = QImage::isNull((QImage *)this), cVar4 == '\0')) {
    QImage::setColorCount((QImage *)this,3);
    QImage::setColor((QImage *)this,0,0xff000000);
    QImage::setColor((QImage *)this,1,0xffffffff);
    QImage::setColor((QImage *)this,2,0);
    iVar2 = (param_3 + 7) / 8;
    lVar7 = QImage::bits((QImage *)this);
    iVar5 = QImage::bytesPerLine((QImage *)this);
    for (iVar10 = 0; iVar10 < param_4; iVar10 = iVar10 + 1) {
      iVar12 = 0;
      lVar11 = lVar7;
      for (lVar9 = 0; (int)lVar9 < iVar2; lVar9 = lVar9 + 1) {
        lVar8 = 0;
        do {
          if (param_3 <= (int)(iVar12 + (uint)lVar8)) break;
          uVar1 = 1 << (ulong)((uint)lVar8 & 0x1f);
          bVar3 = (param_2[lVar9] & uVar1) != 0;
          uVar1 = param_1[lVar9] & uVar1;
          if (uVar1 != 0 && bVar3) {
            cVar4 = '\0';
          }
          else {
            cVar4 = (uVar1 != 0 || !bVar3) + '\x01';
          }
          *(char *)(lVar11 + lVar8) = cVar4;
          lVar8 = lVar8 + 1;
        } while (lVar8 != 8);
        iVar12 = iVar12 + 8;
        lVar11 = lVar11 + 8;
      }
      lVar7 = lVar7 + iVar5;
      iVar12 = iVar2;
      if (iVar2 < 0) {
        iVar12 = 0;
      }
      param_1 = param_1 + iVar12;
      param_2 = param_2 + iVar12;
    }
  }
  return;
}

