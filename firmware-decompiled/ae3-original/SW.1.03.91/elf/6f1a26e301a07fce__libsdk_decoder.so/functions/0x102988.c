// 功能：AWVideoDecoderImpl：保存 NV21Picture。
// rea decompile_all
// name: awvideodecoder::AWVideoDecoderImpl::saveNV21Picture
// address: 0x102988
// body: available
// range: 0x102988-0x102b13 inclusive
// range: 0x102b34-0x102b3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 94ef3be1113722ea35858fc6dc2e044c35ea902007d3dfdc3faf5f3661a96b81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideodecoder::AWVideoDecoderImpl::saveNV21Picture(VIDEOPICTURE*, char*) */

int __thiscall
awvideodecoder::AWVideoDecoderImpl::saveNV21Picture
          (AWVideoDecoderImpl *this,VIDEOPICTURE *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  if (((DAT_00115178 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00115178), iVar2 != 0)) {
                    /* try { // try from 001029fc to 001029ff has its CatchHandler @ 00102b14 */
    DAT_00115170 = fopen(param_2,"ab");
    __cxa_guard_release(&DAT_00115178);
  }
  if (param_1 == (VIDEOPICTURE *)0x0) {
    iVar2 = printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d  demo decoder save nv21 picture error, picture pointer equals NULL\n"
                   ,"AWVideoDecoder.cpp","saveNV21Picture",0x17a);
  }
  else if (DAT_00115170 == (FILE *)0x0) {
    iVar2 = printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d  demo decoder save picture error, open file fail \n"
                   ,"AWVideoDecoder.cpp","saveNV21Picture",0x180);
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc);
    iVar1 = *(int *)(param_1 + 0x10);
    fwrite(*(void **)(param_1 + 0x50),1,(long)(iVar2 * iVar1),DAT_00115170);
    fwrite(*(void **)(param_1 + 0x58),1,(long)(iVar2 * iVar1 >> 1),DAT_00115170);
    iVar2 = fclose(DAT_00115170);
  }
  return iVar2;
}

