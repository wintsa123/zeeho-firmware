// 功能：功能未能确认；可见对 SwitchBandwidth、SetMediaInfo 的调用。
// rea decompile_all
// name: CallbackProcess
// address: 0x174954
// body: available
// range: 0x174954-0x174d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t CallbackProcess(void *pUserData,int32_t eMessageId,void *param)

{
  uint uVar1;
  int32_t iVar2;
  cdx_int64 cVar3;
  void *param_local;
  int32_t eMessageId_local;
  void *pUserData_local;
  ParserCacheStateS cacheState;
  DownloadObject cur;
  PlaylistItem *item;
  int32_t ret;
  ExtraDataContainerT *extradata;
  CdxHlsParser *hlsParser;
  
  param_local = param;
  if (eMessageId != 0x1003) {
    if (eMessageId < 0x1004) {
      if (eMessageId < 0x102) {
        if (eMessageId < 0x100) {
          if (eMessageId == 0) {
            iVar2 = SwitchBandwidth(pUserData);
            return iVar2;
          }
          goto LAB_00174c3c;
        }
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: PARSER_NOTIFY_VIDEO_STREAM_CHANGE\n",_MD5_Final,"awplayer",
                 "CallbackProcess",0x5fd);
        }
        uVar1 = SetMediaInfo(pUserData);
        if (((int)uVar1 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mSetMediaInfo fail, ret(%d)\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","CallbackProcess",0x601,(ulong)uVar1);
        }
      }
      else if (eMessageId == 0x1001) {
        if ((*(int *)((long)param + 8) == 7) && (*(int *)((long)pUserData + 0x3c3c) != -1)) {
          cur.spendTime = **(cdx_int64 **)param;
          cur.seqSize = *(cdx_int64 *)((long)pUserData + 0x160);
          iVar2 = GetCacheState(pUserData,&cacheState);
          if (iVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mGetCacheState fail.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","CallbackProcess",0x649);
            }
            return -1;
          }
          cur.rate = (long)cacheState.nBandwidthKbps * 1000;
          *(undefined4 *)((long)param + 8) = 8;
          *(DownloadObject **)param = &cur;
        }
      }
      else if (eMessageId < 0x1002) {
        if (eMessageId != 0x1000) goto LAB_00174c3c;
        if (((*(long *)((long)pUserData + 0x1f0) != 0) && (*(int *)((long)pUserData + 0x110) == 0))
           && (*(int *)((long)pUserData + 0x3c3c) != -1)) {
          cur.seqNum = *(int32_t *)((long)pUserData + 0x3c3c);
          cur.seqDuration = *(cdx_int64 *)(*(long *)((long)pUserData + 0x158) + 8);
          cVar3 = CdxStreamSize(*(CdxStreamT **)((long)pUserData + 0x1f0));
          *(cdx_int64 *)((long)pUserData + 0x160) = cVar3;
          cur.seqSize = *(cdx_int64 *)((long)pUserData + 0x160);
          param_local = &cur;
        }
      }
    }
    else if ((((eMessageId != 0x1007) && (0x1007 < eMessageId)) && (eMessageId != 0x1009)) &&
            ((0x1008 < eMessageId && (eMessageId != 0x100a)))) {
LAB_00174c3c:
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: ignore child callback message, eMessageId = 0x%x.\n",_usleep,
               "awplayer","CallbackProcess",0x669,eMessageId);
      }
      return -1;
    }
  }
  if (*(long *)((long)pUserData + 0x118) != 0) {
    (**(code **)((long)pUserData + 0x118))
              (*(undefined8 *)((long)pUserData + 0x120),eMessageId,param_local);
  }
  return 0;
}

