// 功能：处理 HidhDisconnectInd。
// rea decompile_all
// name: handleHidhDisconnectInd
// address: 0x28f380
// body: available
// range: 0x28f380-0x28f7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleHidhDisconnectInd(long param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  timeval tStack_11a8;
  tm local_1198;
  undefined8 local_1160;
  undefined8 uStack_1158;
  undefined8 local_1150;
  undefined8 uStack_1148;
  undefined8 local_1140;
  undefined8 uStack_1138;
  undefined8 local_1130;
  undefined8 uStack_1128;
  undefined4 local_1120 [1096];
  
  lVar1 = hidhAppInstData;
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_1160 = 0;
    uStack_1158 = 0;
    local_1150 = 0;
    uStack_1148 = 0;
    local_1140 = 0;
    uStack_1138 = 0;
    local_1130 = 0;
    uStack_1128 = 0;
    memset(local_1120,0,0x200);
    gettimeofday(&tStack_11a8,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_11a8.tv_sec,&local_1198);
    snprintf((char *)&local_1160,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
             local_1198.tm_year + 0x76c,local_1198.tm_mon + 1,local_1198.tm_mday,local_1198.tm_hour,
             local_1198.tm_min,local_1198.tm_sec,tStack_11a8.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s deviceId:%d reason:0x%X%s",(char *)&local_1160,"goc Stack",
            "handleHidhDisconnectInd",(uint)*(byte *)(param_1 + 6),(uint)*(ushort *)(param_1 + 2),
            "\n");
    snprintf((char *)local_1120,0x200,"[%s]: [I][%s] : %s deviceId:%d reason:0x%X",
             (char *)&local_1160,"goc Stack","handleHidhDisconnectInd",(uint)*(byte *)(param_1 + 6),
             (uint)*(ushort *)(param_1 + 2));
    printf_file_limit_size(local_1120);
  }
  if (DAT_006f53d8 < 0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_1160 = 0;
      uStack_1158 = 0;
      local_1150 = 0;
      uStack_1148 = 0;
      local_1140 = 0;
      uStack_1138 = 0;
      local_1130 = 0;
      uStack_1128 = 0;
      memset(local_1120,0,0x200);
      gettimeofday(&tStack_11a8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_11a8.tv_sec,&local_1198);
      snprintf((char *)&local_1160,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_1198.tm_year + 0x76c,local_1198.tm_mon + 1,local_1198.tm_mday,
               local_1198.tm_hour,local_1198.tm_min,local_1198.tm_sec,tStack_11a8.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s uhid_fd=%d%s",(char *)&local_1160,"goc Stack",
              "uhid_deinit",DAT_006f53d8,"\n");
      snprintf((char *)local_1120,0x200,"[%s]: [E][%s] : %s uhid_fd=%d",(char *)&local_1160,
               "goc Stack","uhid_deinit",DAT_006f53d8);
      printf_file_limit_size(local_1120);
    }
  }
  else {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_1160 = 0;
      uStack_1158 = 0;
      local_1150 = 0;
      uStack_1148 = 0;
      local_1140 = 0;
      uStack_1138 = 0;
      local_1130 = 0;
      uStack_1128 = 0;
      memset(local_1120,0,0x200);
      gettimeofday(&tStack_11a8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_11a8.tv_sec,&local_1198);
      snprintf((char *)&local_1160,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_1198.tm_year + 0x76c,local_1198.tm_mon + 1,local_1198.tm_mday,
               local_1198.tm_hour,local_1198.tm_min,local_1198.tm_sec,tStack_11a8.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s fd=%d%s",(char *)&local_1160,"goc Stack","uhid_deinit",
              DAT_006f53d8,"\n");
      snprintf((char *)local_1120,0x200,"[%s]: [I][%s] : %s fd=%d",(char *)&local_1160,"goc Stack",
               "uhid_deinit",DAT_006f53d8);
      printf_file_limit_size(local_1120);
    }
    memset(local_1120,0,0x111c);
    local_1120[0] = 1;
    FUN_0028cce0(DAT_006f53d8,local_1120);
    close(DAT_006f53d8);
    DAT_006f53d8 = -1;
  }
  ap_send_hid_disconnected(lVar1 + (ulong)*(byte *)(param_1 + 6) * 8 + 0x18);
  return;
}

