// 功能：功能未能确认。
// rea decompile_all
// name: YUV420toRGB
// address: 0x104244
// body: available
// range: 0x104244-0x1043d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void YUV420toRGB(uchar *pjbuf,uchar *rArray,uchar *gArray,uchar *bArray,int width,int height,
                int mode)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: int m@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int offset1@[???]
                       Unresolved local var: int offset2@[???]
                       Unresolved local var: int width2@[???]
                       Unresolved local var: int y@[???]
                       Unresolved local var: int cb@[???]
                       Unresolved local var: int cr@[???]
                       Unresolved local var: int tmp@[???] */
  iVar3 = height * width;
  if (mode == 0) {
    iVar10 = iVar3 + 3;
    if (-1 < iVar3) {
      iVar10 = iVar3;
    }
    iVar10 = iVar3 + (iVar10 >> 2);
  }
  else if (mode == 1) {
    iVar10 = iVar3 + iVar3 / 2;
  }
  else {
    iVar10 = 0;
    if (mode == 2) {
      iVar10 = iVar3 * 2;
      iVar11 = width;
      goto LAB_00104270;
    }
  }
  iVar11 = width / 2;
LAB_00104270:
  if (0 < height) {
    lVar8 = 0;
    iVar9 = 0;
    do {
      iVar7 = iVar9;
      if (mode == 0) {
        iVar7 = iVar9 / 2;
      }
      if (0 < width) {
        lVar6 = 0;
        do {
          iVar5 = (int)lVar6 >> 1;
          if (mode == 2) {
            iVar5 = (int)lVar6;
          }
          bVar1 = pjbuf[iVar5 + iVar10 + iVar7 * iVar11];
          dVar12 = (double)(int)(pjbuf[lVar6 + lVar8] - 0x10);
          bVar2 = pjbuf[iVar5 + iVar3 + iVar7 * iVar11];
          iVar5 = (int)((double)(int)(bVar1 - 0x80) * 1.59602715 + dVar12 * 1.16438355 + 0.5);
          iVar4 = (int)((double)(int)(bVar2 - 0x80) * 2.01723105 + dVar12 * 1.16438355 + 0.5);
          if (iVar5 < 0) {
            iVar5 = 0;
          }
          if (0xff < iVar5) {
            iVar5 = 0xff;
          }
          rArray[lVar6 + lVar8] = (uchar)iVar5;
          iVar5 = (int)(((dVar12 * 1.16438355 - (double)(int)(bVar2 - 0x80) * 0.3917616) -
                        (double)(int)(bVar1 - 0x80) * 0.81296805) + 0.5);
          if (iVar5 < 0) {
            iVar5 = 0;
          }
          if (0xff < iVar5) {
            iVar5 = 0xff;
          }
          if (iVar4 < 0) {
            iVar4 = 0;
          }
          gArray[lVar6 + lVar8] = (uchar)iVar5;
          if (0xff < iVar4) {
            iVar4 = 0xff;
          }
          bArray[lVar6 + lVar8] = (uchar)iVar4;
          lVar6 = lVar6 + 1;
        } while ((int)lVar6 < width);
      }
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + width;
    } while (iVar9 != height);
  }
  return;
}

