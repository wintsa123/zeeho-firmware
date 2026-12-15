// 功能：解析 StreamInf。
// rea decompile_all
// name: parseStreamInf
// address: 0x17c0a0
// body: available
// range: 0x17c0a0-0x17c58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

status_t_conflict parseStreamInf(AString *line,AMessage *meta,Playlist *playlist)

{
  int iVar1;
  status_t_conflict sVar2;
  size_t sVar3;
  Playlist *playlist_local;
  AMessage *meta_local;
  AString *line_local;
  char *pEnd;
  ulonglong x;
  char *s;
  cdx_uint32 len;
  char *val;
  char *key;
  char *equalPos;
  char *attr;
  char *colonPos;
  MediaGroup *mediaGroup;
  ssize_t end;
  cdx_uint32 offset;
  AString *groupID;
  status_t_conflict err;
  
  colonPos = strchr(line->mData,0x3a);
  if (colonPos == (char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
             ,"parseStreamInf",0x482);
    }
    err = ERROR_MALFORMED;
  }
  else {
    err = OK;
    groupID = (AString *)0x0;
    offset = ((int)colonPos - (int)line->mData) + 1;
    do {
      while( true ) {
        do {
          if (line->mSize <= offset) {
            return OK;
          }
          end = M3uFindNextUnquoted(line,',',offset);
          if (end < 0) {
            end = (ssize_t)line->mSize;
          }
          line->mData[end] = '\0';
          attr = trim_char(line->mData + offset);
          offset = (int)end + 1;
          equalPos = strchr(attr,0x3d);
        } while (equalPos == (char *)0x0);
        *equalPos = '\0';
        key = trim_char(attr);
        val = trim_char(equalPos + 1);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: key=%s value=%s\n",_pthread_join,"awplayer","parseStreamInf",0x49d
                 ,key,val);
        }
        tolower_str(key);
        iVar1 = strcmp("bandwidth",key);
        if (iVar1 == 0) break;
        iVar1 = strcmp("audio",key);
        if (((iVar1 == 0) || (iVar1 = strcmp("video",key), iVar1 == 0)) ||
           (iVar1 = strcmp("subtitles",key), iVar1 == 0)) {
          sVar3 = strlen(val);
          len = (cdx_uint32)sVar3;
          if (((len < 2) || (*val != '\"')) || (val[len - 1] != '\"')) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mExpected quoted string for %s attribute, got \'%s\' instead.\x1b[0m\n"
                     ,_pthread_mutex_destroy,"awplayer","parseStreamInf",0x4ba,key,val);
            }
            err = ERROR_MALFORMED;
            goto LAB_0017c578;
          }
          groupID = creatAString(val,1,len - 2);
          if (groupID == (AString *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mFailed to creatAString from \'%s\'\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parseStreamInf",0x4c2,val);
            }
            err = ERROR_MALFORMED;
            goto LAB_0017c578;
          }
          mediaGroup = (playlist->u).masterPlaylistPrivate.mMediaGroups;
          while ((mediaGroup != (MediaGroup *)0x0 &&
                 (iVar1 = strcmp(mediaGroup->groupID->mData,groupID->mData), iVar1 != 0))) {
            mediaGroup = mediaGroup->next;
          }
          if (((mediaGroup == (MediaGroup *)0x0) && (iVar1 = strcmp("audio",key), iVar1 == 0)) &&
             (err = saveAudioGroupID(playlist,groupID,len,val), err != OK)) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mfail to save audio groupID.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parseStreamInf",0x4d0);
            }
            goto LAB_0017c578;
          }
          setString(meta,key,groupID);
          groupID = (AString *)0x0;
        }
      }
      s = val;
      x = strtoull(val,&pEnd,10);
      iVar1 = strcmp(pEnd,s);
    } while (((iVar1 == 0) || (*pEnd != '\0')) ||
            (sVar2 = setInt64(meta,"bandwidth",x), sVar2 == OK));
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mERROR_maxNumAtom_too_little\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","parseStreamInf",0x4ab);
    }
    err = ERROR_maxNumAtom_too_little;
LAB_0017c578:
    destroyAString(groupID);
  }
  return err;
}

