// 功能：解析 CipherInfo。
// rea decompile_all
// name: parseCipherInfo
// address: 0x17aa0c
// body: available
// range: 0x17aa0c-0x17af0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

status_t_conflict
parseCipherInfo(AString *line,AMessage *meta,AString *baseURI,int32_t *methodIsNone)

{
  int iVar1;
  status_t_conflict sVar2;
  size_t sVar3;
  int32_t *methodIsNone_local;
  AString *baseURI_local;
  AMessage *meta_local;
  AString *line_local;
  AString *value;
  cdx_uint32 len;
  char *val;
  char *key;
  char *equalPos;
  char *attr;
  char *colonPos;
  ssize_t end;
  cdx_uint32 offset;
  status_t_conflict err;
  
  *methodIsNone = 0;
  colonPos = strchr(line->mData,0x3a);
  if (colonPos == (char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
             ,"parseCipherInfo",0x283);
    }
    sVar2 = ERROR_MALFORMED;
  }
  else {
    err = OK;
    value = (AString *)0x0;
    offset = ((int)colonPos - (int)line->mData) + 1;
    while (offset < line->mSize) {
      end = M3uFindNextUnquoted(line,',',offset);
      if (end < 0) {
        end = (ssize_t)line->mSize;
      }
      line->mData[end] = '\0';
      attr = trim_char(line->mData + offset);
      offset = (int)end + 1;
      equalPos = strchr(attr,0x3d);
      if (equalPos != (char *)0x0) {
        *equalPos = '\0';
        key = trim_char(attr);
        val = trim_char(equalPos + 1);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: key=%s value=%s\n",_pthread_join,"awplayer","parseCipherInfo",
                 0x2a0,key,val);
        }
        tolower_str(key);
        sVar3 = strlen(val);
        len = (cdx_uint32)sVar3;
        iVar1 = strcmp("uri",key);
        if (iVar1 == 0) {
          if (((len < 2) || (*val != '\"')) || (val[len - 1] != '\"')) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mExpected quoted string for URI, got \'%s\' instead.\x1b[0m\n"
                     ,_pthread_mutex_destroy,"awplayer","parseCipherInfo",0x2a9,val);
            }
            err = ERROR_MALFORMED;
LAB_0017aefc:
            destroyAString(value);
            return err;
          }
          val[len - 1] = '\0';
          val = val + 1;
          val = trim_char(val);
          err = MakeURL(baseURI->mData,val,&value);
          if (err != OK) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mFailed to make absolute URI from \'%s\'\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parseCipherInfo",0x2b2,val);
            }
            goto LAB_0017aefc;
          }
          setString(meta,"cipher-uri",value);
        }
        else {
          iVar1 = strcmp("method",key);
          if (iVar1 == 0) {
            value = creatAString(val,0,len);
            if (value == (AString *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mFailed to creatAString from \'%s\'\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","parseCipherInfo",700,val);
              }
              err = ERROR_MALFORMED;
              goto LAB_0017aefc;
            }
            setString(meta,"cipher-method",value);
            iVar1 = strcasecmp(val,"NONE");
            if (iVar1 == 0) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: cipher-method = NONE\n",_MD5_Final,"awplayer",
                       "parseCipherInfo",0x2c3);
              }
              *methodIsNone = 1;
            }
          }
          else {
            iVar1 = strcmp("iv",key);
            if (iVar1 == 0) {
              value = creatAString(val,0,len);
              if (value == (AString *)0x0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mFailed to creatAString from \'%s\'\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","parseCipherInfo",0x2cc,val);
                }
                err = ERROR_MALFORMED;
                goto LAB_0017aefc;
              }
              setString(meta,"cipher-iv",value);
            }
          }
        }
        value = (AString *)0x0;
      }
    }
    sVar2 = OK;
  }
  return sVar2;
}

