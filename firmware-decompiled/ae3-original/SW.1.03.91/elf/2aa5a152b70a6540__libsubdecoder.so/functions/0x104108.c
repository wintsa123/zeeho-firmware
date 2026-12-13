// 功能：功能未能确认；可见对 fputc 的调用。
// rea decompile_all
// name: bmp_write_data_color
// address: 0x104108
// body: available
// range: 0x104108-0x104243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bmp_write_data_color
               (FILE *fileout,int xsize,int ysize,uchar *rarray,uchar *garray,uchar *barray)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: int adt@[???]
                       Unresolved local var: uchar * pIndexb@[???]
                       Unresolved local var: uchar * pIndexg@[???]
                       Unresolved local var: uchar * pIndexr@[???] */
  iVar6 = 0;
  if ((xsize & 3U) != 0) {
    iVar6 = 4 - (-xsize & 3U);
  }
  iVar7 = ysize + -1;
  if (-1 < iVar7) {
    iVar2 = xsize * iVar7;
    lVar8 = 0;
    do {
      lVar5 = 0;
      lVar1 = lVar8 + iVar2;
      if (0 < xsize) {
        do {
          fputc((uint)barray[lVar5 + lVar1],(FILE *)fileout);
          fputc((uint)garray[lVar5 + lVar1],(FILE *)fileout);
          lVar3 = lVar5 + lVar1;
          lVar5 = lVar5 + 1;
          fputc((uint)rarray[lVar3],(FILE *)fileout);
        } while (lVar5 != (ulong)(xsize - 1) + 1);
      }
      iVar4 = 0;
      if (iVar6 != 0) {
        do {
          iVar4 = iVar4 + 1;
          fputc(0,(FILE *)fileout);
        } while (iVar4 != iVar6);
      }
      iVar7 = iVar7 + -1;
      lVar8 = lVar8 + -xsize;
    } while (iVar7 != -1);
  }
  return;
}

