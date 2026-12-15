// 功能：功能未能确认；可见对 sprintf、readlink 的调用。
// rea decompile_all
// name: __CdxWrite
// address: 0x137680
// body: available
// range: 0x137680-0x1379ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __CdxWrite(CdxWriterT *writer,void *buf,int size)

{
  undefined8 uVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  size_t sVar6;
  int size_local;
  void *buf_local;
  CdxWriterT *writer_local;
  char nn [256];
  char namer [256];
  longlong timeend;
  longlong timestart;
  int falloc_size;
  int havewrites;
  int camid;
  uchar *pbuf;
  MuxerWriterT *muxer_writer;
  int ret;
  
  ret = 0;
  if (buf == (void *)0x0) {
    printf("%s: %s <%s:%u>: \x1b[40;31mbuf is NULL\n\x1b[0m\n",_Instance,"MuxerWriter","__CdxWrite",
           0x57);
    return 0;
  }
  if (*(int *)&writer[1].ops == 0) {
    sprintf(nn,"/proc/self/fd/%d",*(int *)((long)&writer[1].ops + 4));
    memset(namer,0,0x100);
    readlink(nn,namer,0x100);
    iVar2 = xxGetCameraId((char *)writer[2].ops);
    muxfdmgr_fds[iVar2].wbytes = muxfdmgr_fds[iVar2].wbytes + size;
    if (muxfdmgr_fds[iVar2].fileFallocSize < muxfdmgr_fds[iVar2].wbytes) {
      printf("%s: %s <%s:%u>: \x1b[40;31m__CdxWrite find error,fa size=%d,but write %d bytes\x1b[0m\n"
             ,_Instance,"MuxerWriter","__CdxWrite",0x69,
             (ulong)(uint)muxfdmgr_fds[iVar2].fileFallocSize,(ulong)(uint)muxfdmgr_fds[iVar2].wbytes
            );
      return 0;
    }
    sVar3 = write(*(int *)((long)&writer[1].ops + 4),buf,(long)size);
    uVar1 = _Instance;
    ret = (int)sVar3;
    if (ret < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxWrite write failed %s fd=%d name=%s\n\x1b[0m\n",uVar1,
             "MuxerWriter","__CdxWrite",0x6f,pcVar5,(ulong)*(uint *)((long)&writer[1].ops + 4),
             writer[2].ops);
      return 0;
    }
    muxfdmgr_fds[iVar2].cnt = muxfdmgr_fds[iVar2].cnt + 1;
    if ((muxfdmgr_fds[iVar2].cnt & 3U) == 0) {
      GetNowUs();
      ret = fsync(*(int *)((long)&writer[1].ops + 4));
      if (ret < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        sdk_log_tag_print(1,"MuxerWriter","(E) : ","CdxWrite fsync failed %s fd=%d camid=%d\n",
                          pcVar5,*(undefined4 *)((long)&writer[1].ops + 4),iVar2);
      }
      GetNowUs();
    }
  }
  else if (*(int *)&writer[1].ops == 1) {
    sVar6 = fwrite(buf,1,(long)size,(FILE *)writer[1].uri);
    ret = (int)sVar6;
    if (ret < 0) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxWrite fwrite failed\n\x1b[0m\n",_Instance,"MuxerWriter",
             "__CdxWrite",0x85);
      return 0;
    }
  }
  return ret;
}

