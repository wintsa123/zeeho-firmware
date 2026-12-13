// 功能：处理 A2dpConnectCfm。
// rea decompile_all
// name: handleA2dpConnectCfm
// address: 0x2f52f4
// body: available
// range: 0x2f52f4-0x2f5843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5110 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleA2dpConnectCfm(long param_1)

{
  long lVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  code *pcVar6;
  FILE *param0;
  char cVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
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
  
  lVar1 = param_1 + 4;
  if ((DAT_007114f8 != '\0') && (cVar7 = CsrBtBdAddrEq(lVar1,&DAT_007114f0), cVar7 != '\0')) {
    DAT_007114f8 = '\0';
  }
  if (DAT_007114fc != 0) {
    CsrSchedTimerCancel(DAT_007114fc,0,0);
    DAT_007114fc = 0;
  }
  cVar7 = ap_is_log_enable();
  if ((cVar7 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
    iVar8 = *(int *)(param_1 + 0xc);
  }
  else {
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
    if (lVar1 == 0) {
      lVar10 = tpidr_el0;
      pcVar6 = (code *)PTR_006f5110;
      auVar11 = (*pcVar6)(&PTR_006f5110,"null");
      pcVar2 = (char *)(lVar10 + auVar11._0_8_);
      uVar3 = *auVar11._8_8_;
      uVar4 = *(undefined4 *)((long)auVar11._8_8_ + 1);
      *(undefined4 *)(lVar10 + auVar11._0_8_) = uVar3;
      uVar5 = *(ushort *)(param_1 + 0xc);
      *(undefined4 *)(pcVar2 + 1) = uVar4;
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s result:0x%X%s",(char *)&local_240,"goc Stack",
              "handleA2dpConnectCfm",pcVar2,(uint)uVar5,"\n");
      *(undefined4 *)pcVar2 = uVar3;
      *(undefined4 *)(pcVar2 + 1) = uVar4;
    }
    else {
      lVar10 = tpidr_el0;
      pcVar6 = (code *)PTR_006f5110;
      lVar9 = (*pcVar6)(&PTR_006f5110);
      pcVar2 = (char *)(lVar10 + lVar9);
      snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(param_1 + 10),
               (uint)*(byte *)(param_1 + 8),*(uint *)(param_1 + 4));
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s result:0x%X%s",(char *)&local_240,"goc Stack",
              "handleA2dpConnectCfm",pcVar2,(uint)*(ushort *)(param_1 + 0xc),"\n");
      snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(param_1 + 10),
               (uint)*(byte *)(param_1 + 8),*(uint *)(param_1 + 4));
    }
    pcVar6 = (code *)PTR_006f5110;
    lVar9 = (*pcVar6)(&PTR_006f5110);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s addr:%s result:0x%X",(char *)&local_240,
             "goc Stack","handleA2dpConnectCfm",(char *)(lVar10 + lVar9),
             (uint)*(ushort *)(param_1 + 0xc));
    printf_file_limit_size(acStack_200);
    iVar8 = *(int *)(param_1 + 0xc);
  }
  if (iVar8 == 0x148000) {
    avrcp_check_a2dp_cancel(lVar1);
    cVar7 = is_av_remote_sink(lVar1);
    if (cVar7 == '\0') {
      ap_send_a2dp_connected(lVar1,0);
    }
    else if (ap_send_a2dp_remote_sink_connected != (code *)0x0) {
      (*ap_send_a2dp_remote_sink_connected)(lVar1,0);
    }
  }
  else {
    cVar7 = a2dp_get_connection();
    if (cVar7 == -1) {
      cVar7 = ap_is_log_enable();
      if ((cVar7 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        fprintf(_stderr,"[%s]: [E][%s] : a2dp connect failed%s",(char *)&local_240,"goc Stack","\n")
        ;
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : a2dp connect failed",(char *)&local_240,
                 "goc Stack");
        printf_file_limit_size(acStack_200);
      }
      ap_send_a2dp_disconnected(lVar1);
    }
    else {
      cVar7 = ap_is_log_enable();
      if ((cVar7 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
        fprintf(_stderr,
                "[%s]: [E][%s] : a2dp connect failed,while another connection exits, duplicate connect ignore%s"
                ,(char *)&local_240,"goc Stack","\n");
        snprintf(acStack_200,0x200,
                 "[%s]: [E][%s] : a2dp connect failed,while another connection exits, duplicate connect ignore"
                 ,(char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
    }
  }
  return;
}

