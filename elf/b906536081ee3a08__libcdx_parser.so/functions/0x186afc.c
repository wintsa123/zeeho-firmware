// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: mkvParseOggPrivData
// address: 0x186afc
// body: available
// range: 0x186afc-0x186e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mkvParseOggPrivData(uchar *codec_priv,int codec_priv_size,uchar **extradata,int *extradata_size)

{
  int iVar1;
  uint param5;
  uchar *puVar2;
  int *extradata_size_local;
  uchar **extradata_local;
  int codec_priv_size_local;
  uchar *codec_priv_local;
  int len3;
  int len1;
  int len2;
  int offset;
  
  if (*codec_priv == '\x02') {
    param5 = (uint)codec_priv[1];
    if (codec_priv[2] == 0xff) {
      len2 = (uint)codec_priv[2] + (uint)codec_priv[3];
    }
    else {
      len2 = (int)codec_priv[2];
    }
    offset = (int)(codec_priv[2] == 0xff);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: len1 = %x, len2:%x\n",_pthread_join,"awplayer","mkvParseOggPrivData",
             0x8de,param5,len2);
    }
    *extradata_size = ((codec_priv_size + -3) - len2) - offset;
    puVar2 = malloc((long)*extradata_size);
    *extradata = puVar2;
    if (*extradata == (uchar *)0x0) {
      iVar1 = -1;
    }
    else if (codec_priv[offset + 3] == '\x01') {
      if (codec_priv[(int)(param5 + 3 + offset)] == '\x03') {
        if (codec_priv[(int)(param5 + 3 + len2 + offset)] == '\x05') {
          memcpy(*extradata,codec_priv + (offset + 3),(long)(int)param5);
          memcpy(*extradata + (int)param5,codec_priv + (int)(param5 + 3 + len2 + offset),
                 (long)(int)((((codec_priv_size - param5) - len2) + -3) - offset));
          iVar1 = 0;
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: --- third packet in priv data is not started with 0x05\n",
                   _usleep,"awplayer","mkvParseOggPrivData",0x8f7);
          }
          iVar1 = -1;
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: --- second packet in priv data is not started with 0x03\n",_usleep
                 ,"awplayer","mkvParseOggPrivData",0x8f1);
        }
        iVar1 = -1;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: --- ogg priv data error! first packet is not start with 0x01\n",
               _usleep,"awplayer","mkvParseOggPrivData",0x8eb);
      }
      iVar1 = -1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: --- ogg priv data error!\n",_usleep,"awplayer","mkvParseOggPrivData",
             0x8cb);
    }
    iVar1 = -1;
  }
  return iVar1;
}

