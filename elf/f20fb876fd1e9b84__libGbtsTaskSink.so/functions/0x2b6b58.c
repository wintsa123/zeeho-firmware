// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: avrcp_get_music_info
// address: 0x2b6b58
// body: available
// range: 0x2b6b58-0x2b7337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50e0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 avrcp_get_music_info(uint *param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  long lVar4;
  FILE *param0;
  char cVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  char *pcVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auVar13 [16];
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
  char local_200 [512];
  
  lVar4 = avrcpInstData;
  if (avrcpInstData == 0) {
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return 0;
    }
    iVar7 = get_log_level();
    if (iVar7 < 1) {
      return 0;
    }
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s avrcp stack not start%s",(char *)&local_240,"goc Stack",
            "avrcp_get_music_info","\n");
    pcVar9 = "[%s]: [E][%s] : %s avrcp stack not start";
LAB_002b72ac:
    snprintf(local_200,0x200,pcVar9,&local_240,"goc Stack","avrcp_get_music_info");
    printf_file_limit_size(local_200);
    return 0;
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    param0 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar12 = tpidr_el0;
      pcVar3 = (code *)PTR_006f50e0;
      auVar13 = (*pcVar3)(&PTR_006f50e0,"null");
      pcVar9 = (char *)(lVar12 + auVar13._0_8_);
      uVar10 = *auVar13._8_8_;
      uVar1 = *(undefined4 *)((long)auVar13._8_8_ + 1);
      *(undefined4 *)(lVar12 + auVar13._0_8_) = uVar10;
      *(undefined4 *)(pcVar9 + 1) = uVar1;
      fprintf(param0,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","avrcp_get_music_info"
              ,pcVar9,"\n");
      *(undefined4 *)pcVar9 = uVar10;
      *(undefined4 *)(pcVar9 + 1) = uVar1;
    }
    else {
      lVar12 = tpidr_el0;
      pcVar3 = (code *)PTR_006f50e0;
      lVar8 = (*pcVar3)(&PTR_006f50e0);
      pcVar9 = (char *)(lVar12 + lVar8);
      snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(param0,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","avrcp_get_music_info"
              ,pcVar9,"\n");
      snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar3 = (code *)PTR_006f50e0;
    lVar8 = (*pcVar3)(&PTR_006f50e0);
    snprintf(local_200,0x200,"[%s]: [I][%s] : %s %s",(char *)&local_240,"goc Stack",
             "avrcp_get_music_info",(char *)(lVar12 + lVar8));
    printf_file_limit_size(local_200);
  }
  if (param_1 == (uint *)0x0) {
    bVar6 = *(byte *)(lVar4 + 0xc);
    uVar11 = (ulong)bVar6;
    if (*(char *)(lVar4 + uVar11 * 0x310 + 0x21) != '\x02') {
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return 0;
      }
      iVar7 = get_log_level();
      if (iVar7 < 1) {
        return 0;
      }
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s %d no connection found%s",(char *)&local_240,"goc Stack",
              "avrcp_get_music_info",(uint)bVar6,"\n");
      snprintf(local_200,0x200,"[%s]: [E][%s] : %s %d no connection found",(char *)&local_240,
               "goc Stack","avrcp_get_music_info",(uint)bVar6);
      printf_file_limit_size(local_200);
      return 0;
    }
  }
  else {
    bVar6 = avrcp_get_connection(param_1);
    uVar11 = (ulong)bVar6;
    if (bVar6 == 0xff) {
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return 0;
      }
      iVar7 = get_log_level();
      if (iVar7 < 1) {
        return 0;
      }
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s connection not found%s",(char *)&local_240,"goc Stack",
              "avrcp_get_music_info","\n");
      pcVar9 = "[%s]: [E][%s] : %s connection not found";
      goto LAB_002b72ac;
    }
    *(byte *)(lVar4 + 0xc) = bVar6;
  }
  lVar12 = lVar4 + uVar11 * 0x310;
  if (*(char *)(lVar12 + 0x328) == '\0') {
    local_200[0] = '\0';
    local_200[1] = '\0';
    local_200[2] = '\0';
    local_200[3] = '\0';
    local_200[4] = '\0';
    local_200[5] = '\0';
    local_200[6] = '\0';
    local_200[7] = '\0';
    uVar10 = 0xff;
    if ((*(ushort *)(lVar4 + ((ulong)*(byte *)(lVar4 + 0xc) + 1) * 0x310 + 0xe) & 0x100) == 0) {
      uVar10 = 0x7f;
    }
    if (*(int *)(lVar12 + 0x30c) != 0) {
      CsrSchedTimerCancel(*(int *)(lVar12 + 0x30c),0,0,0xff);
      *(undefined4 *)(lVar12 + 0x30c) = 0;
    }
    uVar2 = *(undefined2 *)(lVar4 + 0xe);
    lVar12 = lVar4 + uVar11 * 0x310;
    *(undefined1 *)(lVar12 + 0x328) = 1;
    CsrBtAvrcpAppCtGetAttributesReqSend
              (lVar4,uVar2,*(undefined1 *)(lVar12 + 0x20),0xfffffffe,local_200,0,uVar10);
    return 1;
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 == '\0') || (iVar7 = get_log_level(), iVar7 < 2)) {
    return 0;
  }
  local_240 = 0;
  uStack_238 = 0;
  local_230 = 0;
  uStack_228 = 0;
  local_220 = 0;
  uStack_218 = 0;
  local_210 = 0;
  uStack_208 = 0;
  memset(local_200,0,0x200);
  gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_288.tv_sec,&local_278);
  snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
           local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
           local_278.tm_sec,tStack_288.tv_usec / 1000);
  fprintf(_stdout,"[%s]: [I][%s] : avrcp_attribute_requesting...%s",(char *)&local_240,"goc Stack",
          "\n");
  snprintf(local_200,0x200,"[%s]: [I][%s] : avrcp_attribute_requesting...",(char *)&local_240,
           "goc Stack");
  printf_file_limit_size(local_200);
  return 0;
}

