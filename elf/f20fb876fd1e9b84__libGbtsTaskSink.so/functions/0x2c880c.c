// 功能：处理 AvrcpCtNotiPlaybackPosInd。
// rea decompile_all
// name: handleAvrcpCtNotiPlaybackPosInd
// address: 0x2c880c
// body: available
// range: 0x2c880c-0x2c8ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleAvrcpCtNotiPlaybackPosInd(long param_1)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  time_t tVar6;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  lVar2 = avrcpInstData;
  bVar3 = getIndexFromAvrcpConnId(avrcpInstData,*(undefined1 *)(param_1 + 2));
  if (bVar3 < 2) {
    *(byte *)(lVar2 + 0xc) = bVar3;
    DAT_0070f3dc = *(undefined4 *)(param_1 + 4);
    tVar6 = time((time_t *)0x0);
    if (DAT_0070f3e0 == 0) {
      DAT_0070f3e8 = (ulong)*(uint *)(param_1 + 4) + DAT_0070f3e8;
      DAT_0070f3e0 = tVar6;
    }
    else {
      DAT_0070f3e8 = (ulong)*(uint *)(param_1 + 4) + DAT_0070f3e8;
      if (4 < tVar6 - DAT_0070f3e0) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          lVar1 = 0;
          if (tVar6 - DAT_0070f3e0 != 0) {
            lVar1 = DAT_0070f3e8 / (tVar6 - DAT_0070f3e0);
          }
          fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",(char *)&local_240,"goc Stack",
                  "GOC_BT_AVRCP_CT_NOTI_PLAYBACK_POS_IND position: ",lVar1,*(int *)(param_1 + 4),
                  "\n");
          lVar1 = 0;
          if (tVar6 - DAT_0070f3e0 != 0) {
            lVar1 = DAT_0070f3e8 / (tVar6 - DAT_0070f3e0);
          }
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",(char *)&local_240,
                   "goc Stack","GOC_BT_AVRCP_CT_NOTI_PLAYBACK_POS_IND position: ",lVar1,
                   *(int *)(param_1 + 4));
          printf_file_limit_size(acStack_200);
        }
        DAT_0070f3e8 = 0;
        DAT_0070f3e0 = tVar6;
      }
    }
    if (DAT_0070f3d8 == -1) {
      cVar4 = a2dp_get_stream_support();
      if (cVar4 == '\0') {
        ap_send_music_pos(lVar2 + (long)(int)(uint)bVar3 * 8 + 0x6b4,*(undefined4 *)(param_1 + 4),
                          DAT_0070f3d8);
      }
    }
    else {
      ap_send_music_pos(lVar2 + (long)(int)(uint)bVar3 * 8 + 0x6b4,*(undefined4 *)(param_1 + 4));
    }
  }
  else {
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s connection not found%s",(char *)&local_240,"goc Stack",
              "handleAvrcpCtNotiPlaybackPosInd","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s connection not found",(char *)&local_240,
               "goc Stack","handleAvrcpCtNotiPlaybackPosInd");
      printf_file_limit_size(acStack_200);
    }
  }
  return;
}

