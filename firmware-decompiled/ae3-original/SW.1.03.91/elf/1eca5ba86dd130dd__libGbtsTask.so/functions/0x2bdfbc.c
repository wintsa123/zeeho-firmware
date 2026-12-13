// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: avrcp_get_media_player_list_offset_via_callback
// address: 0x2bdfbc
// body: available
// range: 0x2bdfbc-0x2be56f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef9c0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
avrcp_get_media_player_list_offset_via_callback
          (uint *param_1,uint param_2,uint param_3,undefined8 param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  long lVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  undefined2 *puVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  FILE *pFVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x9;
  ulong uVar12;
  uint param7;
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
  
  lVar3 = avrcpInstData;
  param_2 = param_2 & 0xffff;
  param7 = param_3 & 0xffff;
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
    local_210 = 0;
    uStack_208 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    if (param_1 == (uint *)0x0) {
      pcVar2 = (code *)PTR_006ef9c0;
      pFVar11 = _stdout;
      lVar9 = (*pcVar2)(&PTR_006ef9c0);
      lVar8 = tpidr_el0;
      pcVar10 = (char *)(lVar8 + lVar9);
      builtin_strncpy((char *)(lVar8 + lVar9),"null",4);
      builtin_strncpy(pcVar10 + 1,"ull",4);
      fprintf(pFVar11,"[%s]: [I][%s] : %s %s start:%d end:%d%s",(char *)&local_240,"goc Stack",
              "avrcp_get_media_player_list_offset_via_callback",pcVar10,param_2,param7,"\n");
      builtin_strncpy(pcVar10,"null",5);
    }
    else {
      uVar1 = tpidr_el0;
      pcVar2 = (code *)PTR_006ef9c0;
      pFVar11 = _stdout;
      lVar8 = (*pcVar2)(uVar1,&PTR_006ef9c0);
      pcVar10 = (char *)(extraout_x8 + lVar8);
      snprintf(pcVar10,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(pFVar11,"[%s]: [I][%s] : %s %s start:%d end:%d%s",(char *)&local_240,"goc Stack",
              "avrcp_get_media_player_list_offset_via_callback",pcVar10,param_2,param7,"\n");
      snprintf(pcVar10,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      lVar8 = extraout_x8;
    }
    pcVar2 = (code *)PTR_006ef9c0;
    lVar8 = (*pcVar2)(lVar8,&PTR_006ef9c0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s start:%d end:%d",(char *)&local_240,
             (char *)(extraout_x9 + 0xee8),"avrcp_get_media_player_list_offset_via_callback",
             (char *)(extraout_x8_00 + lVar8),param_2,param_3 & 0xffff);
    printf_file_limit_size(acStack_200);
  }
  if (param_1 == (uint *)0x0) {
    uVar12 = (ulong)*(byte *)(lVar3 + 0xc);
    if (*(char *)(lVar3 + uVar12 * 0x310 + 0x21) != '\x02') {
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return 0;
      }
      iVar6 = get_log_level();
      if (iVar6 < 1) {
        return 0;
      }
      local_210 = 0;
      uStack_208 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s no connection found%s",(char *)&local_240,"goc Stack",
              "avrcp_get_media_player_list_offset_via_callback","\n");
      pcVar10 = "[%s]: [E][%s] : %s no connection found";
      goto LAB_002be4c0;
    }
  }
  else {
    bVar5 = avrcp_get_connection(param_1);
    uVar12 = (ulong)bVar5;
    if (bVar5 == 0xff) {
      cVar4 = ap_is_log_enable();
      if ((cVar4 == '\0') || (iVar6 = get_log_level(), iVar6 < 1)) {
        return 0;
      }
      local_210 = 0;
      uStack_208 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s connection not found%s",(char *)&local_240,"goc Stack",
              "avrcp_get_media_player_list_offset_via_callback","\n");
      pcVar10 = "[%s]: [E][%s] : %s connection not found";
LAB_002be4c0:
      snprintf(acStack_200,0x200,pcVar10,&local_240,"goc Stack",
               "avrcp_get_media_player_list_offset_via_callback");
      printf_file_limit_size(acStack_200);
      return 0;
    }
    *(byte *)(lVar3 + 0xc) = bVar5;
  }
  send_player_info_cb = param_4;
  puVar7 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar7 = 0x20e;
  *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(lVar3 + uVar12 * 0x310 + 0x20);
  puVar7[1] = *(undefined2 *)(lVar3 + 0xe);
  *(undefined1 *)((long)puVar7 + 5) = 0;
  *(uint *)(puVar7 + 4) = param_2;
  *(uint *)(puVar7 + 6) = param7;
  *(undefined4 *)(puVar7 + 8) = 0;
  CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar7);
  return 1;
}

