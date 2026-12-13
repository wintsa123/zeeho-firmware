// 功能：保存 AudioGroupID。
// rea decompile_all
// name: saveAudioGroupID
// address: 0x17b034
// body: available
// range: 0x17b034-0x17b187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

status_t_conflict saveAudioGroupID(Playlist *playlist,AString *groupID,cdx_uint32 len,char *val)

{
  int iVar1;
  AString *pAVar2;
  char *val_local;
  cdx_uint32 len_local;
  AString *groupID_local;
  Playlist *playlist_local;
  status_t_conflict err;
  
  err = OK;
  if (playlist->nSavedAudioGroupID == (AString *)0x0) {
    pAVar2 = creatAString(val,1,len - 2);
    playlist->nSavedAudioGroupID = pAVar2;
    if (playlist->nSavedAudioGroupID == (AString *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mFailed to creatAString from \'%s\'\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","saveAudioGroupID",0x2f8,val);
      }
      err = ERROR_MALFORMED;
    }
    playlist->nCompareGroupIDFlag = 1;
  }
  else {
    iVar1 = strcmp(playlist->nSavedAudioGroupID->mData,groupID->mData);
    if (iVar1 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mwe get two different AudioGroupID \'%s\' and \'%s\' \x1b[0m\n"
               ,_pthread_mutex_destroy,"awplayer","saveAudioGroupID",0x301,
               playlist->nSavedAudioGroupID->mData,groupID->mData);
      }
      err = ERROR_MALFORMED;
    }
  }
  return err;
}

