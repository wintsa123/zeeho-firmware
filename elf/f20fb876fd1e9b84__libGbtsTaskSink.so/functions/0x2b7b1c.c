// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: avrcp_play_pause
// address: 0x2b7b1c
// body: available
// range: 0x2b7b1c-0x2b827f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50e0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 avrcp_play_pause(uint *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  long lVar4;
  FILE *param0;
  char cVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  undefined2 *puVar9;
  char *pcVar10;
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
  char acStack_200 [512];
  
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
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s avrcp stack not start%s",(char *)&local_240,"goc Stack",
            "avrcp_play_pause","\n");
    pcVar10 = "[%s]: [E][%s] : %s avrcp stack not start";
LAB_002b8194:
    snprintf(acStack_200,0x200,pcVar10,&local_240,"goc Stack","avrcp_play_pause");
    printf_file_limit_size(acStack_200);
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
    memset(acStack_200,0,0x200);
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
      pcVar10 = (char *)(lVar12 + auVar13._0_8_);
      uVar1 = *auVar13._8_8_;
      uVar2 = *(undefined4 *)((long)auVar13._8_8_ + 1);
      *(undefined4 *)(lVar12 + auVar13._0_8_) = uVar1;
      *(undefined4 *)(pcVar10 + 1) = uVar2;
      fprintf(param0,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","avrcp_play_pause",
              pcVar10,"\n");
      *(undefined4 *)pcVar10 = uVar1;
      *(undefined4 *)(pcVar10 + 1) = uVar2;
    }
    else {
      lVar12 = tpidr_el0;
      pcVar3 = (code *)PTR_006f50e0;
      lVar8 = (*pcVar3)(&PTR_006f50e0);
      pcVar10 = (char *)(lVar12 + lVar8);
      snprintf(pcVar10,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(param0,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","avrcp_play_pause",
              pcVar10,"\n");
      snprintf(pcVar10,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar3 = (code *)PTR_006f50e0;
    lVar8 = (*pcVar3)(&PTR_006f50e0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s",(char *)&local_240,"goc Stack",
             "avrcp_play_pause",(char *)(lVar12 + lVar8));
    printf_file_limit_size(acStack_200);
  }
  if (param_1 == (uint *)0x0) {
    bVar6 = *(byte *)(lVar4 + 0xc);
    uVar11 = (ulong)bVar6;
    lVar12 = lVar4 + uVar11 * 0x310;
    if (*(char *)(lVar12 + 0x21) != '\x02') {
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
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s %d no connection found:%d%s",(char *)&local_240,
              "goc Stack","avrcp_play_pause",(uint)bVar6,(uint)*(byte *)(lVar12 + 0x21),"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s %d no connection found:%d",(char *)&local_240,
               "goc Stack","avrcp_play_pause",(uint)bVar6,(uint)*(byte *)(lVar12 + 0x21));
      printf_file_limit_size(acStack_200);
      return 0;
    }
  }
  else {
    bVar6 = avrcp_get_connection(param_1);
    uVar11 = (ulong)bVar6;
    if (bVar6 == 0xff) {
      cVar5 = ap_is_log_enable();
      if ((cVar5 == '\0') || (iVar7 = get_log_level(), iVar7 < 1)) {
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
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s connection not found%s",(char *)&local_240,"goc Stack",
              "avrcp_play_pause","\n");
      pcVar10 = "[%s]: [E][%s] : %s connection not found";
      goto LAB_002b8194;
    }
    *(byte *)(lVar4 + 0xc) = bVar6;
  }
  if (DAT_0070f3bc != 0) {
    CsrSchedTimerCancel(DAT_0070f3bc,0,0);
    DAT_0070f3bc = 0;
  }
  DAT_0070f3bc = CsrSchedTimerSet(1000000,&LAB_002b422c,uVar11,0);
  cVar5 = avrcp_get_avrcp_status_by_addr(param_1);
  play_key_time = get_time_ms();
  if (cVar5 == '\x02') {
    puVar9 = (undefined2 *)CsrPmemAlloc(8);
    puVar9[1] = *(undefined2 *)(lVar4 + 0xe);
    *puVar9 = 0x202;
    *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(lVar4 + uVar11 * 0x310 + 0x20);
    *(undefined1 *)((long)puVar9 + 5) = 0x44;
    *(undefined1 *)(puVar9 + 3) = 2;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar9);
  }
  else if (cVar5 == '\x01') {
    puVar9 = (undefined2 *)CsrPmemAlloc(8);
    puVar9[1] = *(undefined2 *)(lVar4 + 0xe);
    *puVar9 = 0x202;
    *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(lVar4 + uVar11 * 0x310 + 0x20);
    *(undefined1 *)((long)puVar9 + 5) = 0x46;
    *(undefined1 *)(puVar9 + 3) = 2;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar9);
  }
  return 1;
}

