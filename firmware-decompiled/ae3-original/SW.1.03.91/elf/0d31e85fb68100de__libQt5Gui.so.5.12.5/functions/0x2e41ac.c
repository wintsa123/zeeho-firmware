// 功能：功能未能确认；可见对 QImage::bits、QImage::bytesPerLine 的调用。
// rea decompile_all
// name: qt_scrollRectInImage
// address: 0x2e41ac
// body: available
// range: 0x2e41ac-0x2e4363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_scrollRectInImage(QImage&, QRect const&, QPoint const&) */

void qt_scrollRectInImage(QImage *param_1,QRect *param_2,QPoint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  void *__src;
  int iVar10;
  size_t __n;
  int iVar11;
  undefined1 auVar12 [16];
  int local_30 [3];
  int iStack_24;
  QRect local_20 [16];
  int local_10;
  int iStack_c;
  int local_8;
  int iStack_4;
  
  lVar6 = QImage::bits(param_1);
  iVar2 = QImage::bytesPerLine(param_1);
  iVar3 = QImage::depth(param_1);
  iVar4 = QImage::width(param_1);
  iStack_24 = QImage::height(param_1);
  iStack_24 = iStack_24 + -1;
  local_30[2] = iVar4 + -1;
  local_30[0] = 0;
  local_30[1] = 0;
  local_20 = (QRect  [16])QRect::operator&(param_2,(QRect *)local_30);
  iStack_c = local_30[1] - *(int *)(param_3 + 4);
  local_10 = local_30[0] - *(int *)param_3;
  local_8 = local_30[2] - *(int *)param_3;
  iStack_4 = iStack_24 - *(int *)(param_3 + 4);
  auVar12 = QRect::operator&(local_20,(QRect *)&local_10);
  iVar4 = *(int *)param_3;
  iVar5 = auVar12._0_4_;
  if (iVar5 <= auVar12._8_4_) {
    iVar8 = auVar12._4_4_;
    iVar9 = auVar12._12_4_;
    if (iVar8 <= iVar9) {
      iVar3 = iVar3 >> 3;
      iVar1 = *(int *)(param_2 + 4) + *(int *)(param_3 + 4);
      iVar11 = (iVar9 - iVar8) + 1;
      if (iVar8 < iVar1) {
        iVar1 = iVar11 + iVar1 + -1;
        iVar10 = -iVar2;
        iVar8 = iVar9;
      }
      else {
        iVar10 = iVar2;
      }
      __src = (void *)(lVar6 + (long)(iVar3 * iVar5) + (long)(iVar2 * iVar8));
      pvVar7 = (void *)(lVar6 + (long)((*(int *)param_2 + iVar4) * iVar3) + (long)(iVar1 * iVar2));
      lVar6 = (long)iVar10;
      iVar2 = (auVar12._8_4_ - iVar5) + 1;
      __n = (size_t)(iVar3 * iVar2);
      if (*(int *)(param_3 + 4) == 0) {
        iVar3 = -iVar4;
        if (-1 < iVar4) {
          iVar3 = iVar4;
        }
        if (iVar3 < iVar2) {
          do {
            pvVar7 = memmove(pvVar7,__src,__n);
            __src = (void *)((long)__src + lVar6);
            pvVar7 = (void *)((long)pvVar7 + lVar6);
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
          return;
        }
      }
      do {
        pvVar7 = memcpy(pvVar7,__src,__n);
        __src = (void *)((long)__src + lVar6);
        pvVar7 = (void *)((long)pvVar7 + lVar6);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  return;
}

