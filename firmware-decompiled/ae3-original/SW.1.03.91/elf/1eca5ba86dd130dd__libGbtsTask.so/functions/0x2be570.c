// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: avrcp_set_current_player
// address: 0x2be570
// body: available
// range: 0x2be570-0x2beae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef9c0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 avrcp_set_current_player(uint *param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  long lVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  undefined2 *puVar8;
  long lVar9;
  char *pcVar10;
  FILE *pFVar11;
  long extraout_x8;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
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
  param_2 = param_2 & 0xffff;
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
    if (param_1 == (uint *)0x0) {
      lVar13 = tpidr_el0;
      pcVar3 = (code *)PTR_006ef9c0;
      pFVar11 = _stdout;
      auVar14 = (*pcVar3)(&PTR_006ef9c0,"null");
      pcVar10 = (char *)(lVar13 + auVar14._0_8_);
      uVar1 = *auVar14._8_8_;
      *(undefined4 *)(lVar13 + auVar14._0_8_) = uVar1;
      uVar2 = *(undefined4 *)((long)auVar14._8_8_ + 1);
      *(undefined4 *)(pcVar10 + 1) = uVar2;
      fprintf(pFVar11,"[%s]: [I][%s] : %s %s playId:%d %s",(char *)&local_240,"goc Stack",
              "avrcp_set_current_player",pcVar10,param_2,"\n");
      *(undefined4 *)pcVar10 = uVar1;
      *(undefined4 *)(pcVar10 + 1) = uVar2;
    }
    else {
      lVar13 = tpidr_el0;
      pcVar3 = (code *)PTR_006ef9c0;
      pFVar11 = _stdout;
      lVar9 = (*pcVar3)(&PTR_006ef9c0);
      pcVar10 = (char *)(lVar13 + lVar9);
      snprintf(pcVar10,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(pFVar11,"[%s]: [I][%s] : %s %s playId:%d %s",(char *)&local_240,"goc Stack",
              "avrcp_set_current_player",pcVar10,param_2,"\n");
      snprintf(pcVar10,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar3 = (code *)PTR_006ef9c0;
    lVar9 = (*pcVar3)(0x59e000,&PTR_006ef9c0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s playId:%d ",(char *)&local_240,
             (char *)(extraout_x8 + 0xee8),"avrcp_set_current_player",(char *)(lVar13 + lVar9),
             param_2);
    printf_file_limit_size(acStack_200);
  }
  if (param_1 == (uint *)0x0) {
    uVar12 = (ulong)*(byte *)(lVar4 + 0xc);
    if (*(char *)(lVar4 + uVar12 * 0x310 + 0x21) != '\x02') {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s no connection found%s",(char *)&local_240,"goc Stack",
              "avrcp_set_current_player","\n");
      pcVar10 = "[%s]: [E][%s] : %s no connection found";
      goto LAB_002bea44;
    }
  }
  else {
    bVar6 = avrcp_get_connection(param_1);
    uVar12 = (ulong)bVar6;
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
              "avrcp_set_current_player","\n");
      pcVar10 = "[%s]: [E][%s] : %s connection not found";
LAB_002bea44:
      snprintf(acStack_200,0x200,pcVar10,&local_240,"goc Stack","avrcp_set_current_player");
      printf_file_limit_size(acStack_200);
      return 0;
    }
    *(byte *)(lVar4 + 0xc) = bVar6;
  }
  send_set_current_player_cb = param_3;
  puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
  puVar8[1] = *(undefined2 *)(lVar4 + 0xe);
  *puVar8 = 0x214;
  *(undefined1 *)(puVar8 + 2) = *(undefined1 *)(lVar4 + uVar12 * 0x310 + 0x20);
  *(uint *)(puVar8 + 4) = param_2;
  CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
  return 1;
}

