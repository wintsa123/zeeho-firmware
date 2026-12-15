// 功能：功能未能确认；可见对 sdk_log_tag_print、sprintf 的调用。
// rea decompile_all
// name: MWClose
// address: 0x13800c
// body: available
// range: 0x13800c-0x13823f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MWClose(CdxWriterT *writer)

{
  undefined8 uVar1;
  int *piVar2;
  char *pcVar3;
  CdxWriterT *writer_local;
  char nn [256];
  char namer [256];
  MuxerWriterT *muxer_writer;
  int ret;
  
  ret = 0;
  if (*(int *)&writer[1].ops == 0) {
    sdk_log_tag_print(2,"MuxerWriter","(W) : ","close---fd=%d path=%s camfd0=%d camfd1=%d",
                      *(undefined4 *)((long)&writer[1].ops + 4),writer[2].ops,muxfdmgr_fds[0].fd,
                      muxfdmgr_fds[1].fd);
    sprintf(nn,"/proc/self/fd/%d",*(int *)((long)&writer[1].ops + 4));
    memset(namer,0,0x100);
    readlink(nn,namer,0x100);
    sdk_log_tag_print(2,"MuxerWriter","(W) : ","close---%d %s",
                      *(undefined4 *)((long)&writer[1].ops + 4),namer);
    ret = close(*(int *)((long)&writer[1].ops + 4));
    sdk_log_tag_print(2,"MuxerWriter","(W) : ","close---%d %s",
                      *(undefined4 *)((long)&writer[1].ops + 4),namer,ret);
    *(undefined4 *)((long)&writer[1].ops + 4) = 0xffffffff;
  }
  else if (*(int *)&writer[1].ops == 1) {
    printf("%s: %s <%s:%u>: fclose---\n",_reservedVectorImpl6,"MuxerWriter","MWClose",0x11f);
    fflush((FILE *)writer[1].uri);
    ret = fclose((FILE *)writer[1].uri);
  }
  uVar1 = _Instance;
  if (ret < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    printf("%s: %s <%s:%u>: \x1b[40;31m__CdxClose() failed %s\x1b[0m\n",uVar1,"MuxerWriter",
           "MWClose",0x126,pcVar3);
  }
  return ret;
}

