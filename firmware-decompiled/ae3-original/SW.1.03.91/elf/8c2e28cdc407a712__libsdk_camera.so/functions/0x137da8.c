// 功能：功能未能确认；可见对 sdk_log_tag_print、xxGetCameraId 的调用。
// rea decompile_all
// name: MWOpen
// address: 0x137da8
// body: available
// range: 0x137da8-0x13800b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MWOpen(CdxWriterT *writer)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  FILE *pFVar5;
  CdxWriterOps *pCVar6;
  CdxWriterT *writer_local;
  int camid;
  MuxerWriterT *muxer_writer;
  
  if (writer[2].ops == (CdxWriterOps *)0x0) {
    printf("%s: %s <%s:%u>: \x1b[40;31mmuxer_writer->file_path is NULL\n\x1b[0m\n",_Instance,
           "MuxerWriter","MWOpen",0xe2);
    iVar2 = -1;
  }
  else {
    if (*(int *)&writer[1].ops == 0) {
      sdk_log_tag_print(2,"MuxerWriter","(W) : ","MWOpen--%s-",writer[2].ops);
      iVar2 = xxGetCameraId((char *)writer[2].ops);
      iVar3 = open((char *)writer[2].ops,0x42,0x1b6);
      *(int *)((long)&writer[1].ops + 4) = iVar3;
      uVar1 = _Instance;
      if (*(int *)((long)&writer[1].ops + 4) < 0) {
        pCVar6 = writer[2].ops;
        puVar4 = (uint *)__errno_location();
        printf("%s: %s <%s:%u>: \x1b[40;31mmuxer_writer->fd_file open failed %s[%d]\n\x1b[0m\n",
               uVar1,"MuxerWriter","MWOpen",0xf9,pCVar6,(ulong)*puVar4);
        return -1;
      }
      muxfdmgr_fds[iVar2].fd = *(int *)((long)&writer[1].ops + 4);
      sdk_log_tag_print(2,"MuxerWriter","(W) : ","MWOpen--%s-fd=%d----camid=%d",writer[2].ops,
                        *(undefined4 *)((long)&writer[1].ops + 4),iVar2);
      muxfdmgr_fds[iVar2].cnt = 0;
      muxfdmgr_fds[iVar2].wbytes = 0;
    }
    else if (*(int *)&writer[1].ops == 1) {
      pFVar5 = fopen((char *)writer[2].ops,"wb+");
      writer[1].uri = (char *)pFVar5;
      if (writer[1].uri == (char *)0x0) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmuxer_writer->fp_file fopen failed\n\x1b[0m\n",_Instance,
               "MuxerWriter","MWOpen",0x105);
        return -1;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

