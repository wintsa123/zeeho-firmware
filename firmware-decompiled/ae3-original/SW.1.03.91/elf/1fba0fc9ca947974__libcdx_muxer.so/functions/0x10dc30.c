// 功能：功能未能确认；可见对 mkdir、makeMovTmpFullFilePath 的调用。
// rea decompile_all
// name: Mp4CreateTmpFile
// address: 0x10dc30
// body: available
// range: 0x10dc30-0x10e047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 Mp4CreateTmpFile(MuxMOVContext *mov)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  MuxMOVContext *mov_local;
  cdx_int32 i;
  
  mkdir("/mnt/UDISK/mp4tmp/",0x1ff);
  i = 0;
  do {
    if (1 < i) {
      return 0;
    }
    if (mov->fd_stsz[i] == 0) {
      makeMovTmpFullFilePath(mov->mov_tmpfile_path,mov->file_path_stsz[i],"stsz",i,mov);
      iVar2 = openMovTmpFile(mov->file_path_stsz[i]);
      mov->fd_stsz[i] = iVar2;
      uVar1 = _pthread_cond_wait;
      if (mov->fd_stsz[i] < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          piVar3 = __errno_location();
          printf("%s: %s <%s:%u>: \x1b[40;31merror = %d\n\x1b[0m\n",uVar1,"awplayer",
                 "Mp4CreateTmpFile",0x85d,(ulong)(uint)-*piVar3);
        }
        return -1;
      }
    }
    if (mov->fd_stts[i] == 0) {
      makeMovTmpFullFilePath(mov->mov_tmpfile_path,mov->file_path_stts[i],"stts",i,mov);
      iVar2 = openMovTmpFile(mov->file_path_stts[i]);
      mov->fd_stts[i] = iVar2;
      if (mov->fd_stts[i] < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: can not open %d mov_stts_muxer.buf\n\n",_read,"awplayer",
                 "Mp4CreateTmpFile",0x869,i);
        }
        return -1;
      }
    }
    if (mov->fd_stco[i] == 0) {
      makeMovTmpFullFilePath(mov->mov_tmpfile_path,mov->file_path_stco[i],"stco",i,mov);
      iVar2 = openMovTmpFile(mov->file_path_stco[i]);
      mov->fd_stco[i] = iVar2;
      if (mov->fd_stco[i] < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: can not open %d mov_stco_muxer.buf\n\n",_read,"awplayer",
                 "Mp4CreateTmpFile",0x875,i);
        }
        return -1;
      }
    }
    if (mov->fd_stsc[i] == 0) {
      makeMovTmpFullFilePath(mov->mov_tmpfile_path,mov->file_path_stsc[i],"stsc",i,mov);
      iVar2 = openMovTmpFile(mov->file_path_stsc[i]);
      mov->fd_stsc[i] = iVar2;
      if (mov->fd_stsc[i] < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: can not open %d mov_stsc_muxer.buf\n\n",_read,"awplayer",
                 "Mp4CreateTmpFile",0x881,i);
        }
        return -1;
      }
    }
    i = i + 1;
  } while( true );
}

