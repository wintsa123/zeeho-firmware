// 功能：功能未能确认；可见对 read、sprintf 的调用。
// rea decompile_all
// name: __CdxRead
// address: 0x1374a4
// body: available
// range: 0x1374a4-0x13767f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __CdxRead(CdxWriterT *writer,void *buf,int size)

{
  ssize_t sVar1;
  size_t sVar2;
  int size_local;
  void *buf_local;
  CdxWriterT *writer_local;
  char nn [256];
  char namer [256];
  uchar *pbuf;
  MuxerWriterT *muxer_writer;
  int ret;
  
  ret = 0;
  if (buf == (void *)0x0) {
    printf("%s: %s <%s:%u>: \x1b[40;31mbuf is NULL\n\x1b[0m\n",_Instance,"MuxerWriter","__CdxRead",
           0x37);
    ret = -1;
  }
  else if (*(int *)&writer[1].ops == 0) {
    sVar1 = read(*(int *)((long)&writer[1].ops + 4),buf,(long)size);
    ret = (int)sVar1;
    sprintf(nn,"/proc/self/fd/%d",*(int *)((long)&writer[1].ops + 4));
    memset(namer,0,0x100);
    readlink(nn,namer,0x100);
    sdk_log_tag_print(2,"MuxerWriter","(W) : ","__CdxRead name %s fd=%d pbuf=%p len=%d",namer,
                      *(undefined4 *)((long)&writer[1].ops + 4),buf,size);
    if (ret < 0) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxRead read failed\n\x1b[0m\n",_Instance,"MuxerWriter",
             "__CdxRead",0x43);
      return -1;
    }
  }
  else if (*(int *)&writer[1].ops == 1) {
    sVar2 = fread(buf,1,(long)size,(FILE *)writer[1].uri);
    ret = (int)sVar2;
    if (ret < 0) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxRead fread failed\n\x1b[0m\n",_Instance,"MuxerWriter",
             "__CdxRead",0x4a);
      return -1;
    }
  }
  return ret;
}

