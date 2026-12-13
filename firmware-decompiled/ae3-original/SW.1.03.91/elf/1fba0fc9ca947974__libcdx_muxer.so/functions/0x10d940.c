// 功能：功能未能确认；可见对 builtin_strncpy、strcpy 的调用。
// rea decompile_all
// name: makeMovTmpFullFilePath
// address: 0x10d940
// body: available
// range: 0x10d940-0x10db47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void makeMovTmpFullFilePath
               (char *dir,char *p_path,char *filetype,cdx_int32 n_stream_index,void *n_filed_id)

{
  int iVar1;
  size_t sVar2;
  void *n_filed_id_local;
  cdx_int32 n_stream_index_local;
  char *filetype_local;
  char *p_path_local;
  char *dir_local;
  
  if (*dir == '\0') {
    builtin_strncpy(dir,"/mnt/UDISK/mp4tmp/",0x13);
  }
  strcpy(p_path,dir);
  iVar1 = strcmp(filetype,"stsz");
  if (iVar1 == 0) {
    sVar2 = strlen(p_path);
    sprintf(p_path + sVar2,"mov_stsz_muxer_%d[0x%p].tmp",n_stream_index,n_filed_id);
  }
  else {
    iVar1 = strcmp(filetype,"stts");
    if (iVar1 == 0) {
      sVar2 = strlen(p_path);
      sprintf(p_path + sVar2,"mov_stts_muxer_%d[0x%p].tmp",n_stream_index,n_filed_id);
    }
    else {
      iVar1 = strcmp(filetype,"stco");
      if (iVar1 == 0) {
        sVar2 = strlen(p_path);
        sprintf(p_path + sVar2,"mov_stco_muxer_%d[0x%p].tmp",n_stream_index,n_filed_id);
      }
      else {
        iVar1 = strcmp(filetype,"stsc");
        if (iVar1 == 0) {
          sVar2 = strlen(p_path);
          sprintf(p_path + sVar2,"mov_stsc_muxer_%d[0x%p].tmp",n_stream_index,n_filed_id);
        }
        else if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error, mov tmp filetype[%s] is not support!\x1b[0m\n"
                 ,_pthread_cond_wait,"awplayer","makeMovTmpFullFilePath",0x837,
                 "makeMovTmpFullFilePath",0x837,filetype);
        }
      }
    }
  }
  return;
}

