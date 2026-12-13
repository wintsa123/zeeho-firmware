// 功能：功能未能确认；可见对 fputc、write_u_long_int 的调用。
// rea decompile_all
// name: bmp_write_header
// address: 0x103dcc
// body: available
// range: 0x103dcc-0x10403f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103f14 to 0x1035b0 write_u_long_int (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bmp_write_header(FILE *fileout,int xsize,int ysize,int mode)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
                    /* Unresolved local var: int adt@[???]
                       Unresolved local var: uint u_int_long_val@[???]
                       Unresolved local var: ushort u_int_short_val@[???] */
  if ((xsize & 3U) == 0) {
    fputc(0x42,(FILE *)fileout);
    fputc(0x4d,(FILE *)fileout);
    if (mode != 0) {
      iVar2 = 0;
      goto LAB_00103e4c;
    }
    iVar2 = 0;
  }
  else {
    if (mode != 0) {
      iVar2 = 4 - (xsize * 3 & 3U);
      fputc(0x42,(FILE *)fileout);
      fputc(0x4d,(FILE *)fileout);
LAB_00103e4c:
      iVar2 = (xsize * 3 + iVar2) * ysize;
      write_u_long_int((ulong)(iVar2 + 0x36),fileout);
      write_u_short_int(0,fileout);
      write_u_short_int(0,fileout);
      write_u_long_int(0x36,fileout);
      write_u_long_int(0x28,fileout);
      write_u_long_int((long)xsize,fileout);
      write_u_long_int((long)ysize,fileout);
      write_u_short_int(1,fileout);
      write_u_short_int(0x18,fileout);
      write_u_long_int(0,fileout);
      write_u_long_int((long)iVar2,fileout);
      write_u_long_int(0,fileout);
      write_u_long_int(0,fileout);
      write_u_long_int(0,fileout);
      write_u_long_int(0,fileout);
      return;
    }
    iVar2 = 4 - (xsize & 3U);
    fputc(0x42,(FILE *)fileout);
    fputc(0x4d,(FILE *)fileout);
  }
  uVar3 = 0;
  iVar2 = (xsize + iVar2) * ysize;
  write_u_long_int((ulong)(iVar2 + 0x436),fileout);
  write_u_short_int(0,fileout);
  write_u_short_int(0,fileout);
  write_u_long_int(0x436,fileout);
  write_u_long_int(0x28,fileout);
  write_u_long_int((long)xsize,fileout);
  write_u_long_int((long)ysize,fileout);
  write_u_short_int(1,fileout);
  write_u_short_int(8,fileout);
  write_u_long_int(0,fileout);
  write_u_long_int((long)iVar2,fileout);
  write_u_long_int(0,fileout);
  write_u_long_int(0,fileout);
  write_u_long_int(0x100,fileout);
  write_u_long_int(0,fileout);
  do {
                    /* Unresolved local var: int i@[???] */
    uVar1 = uVar3 << 0x10 | uVar3 << 8 | uVar3;
    uVar3 = uVar3 + 1;
    write_u_long_int((ulong)uVar1,fileout);
  } while (uVar3 != 0x100);
  return;
}

