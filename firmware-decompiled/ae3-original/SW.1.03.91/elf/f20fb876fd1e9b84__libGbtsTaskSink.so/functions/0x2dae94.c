// 功能：处理 AvSetConfigurationInd。
// rea decompile_all
// name: handleAvSetConfigurationInd
// address: 0x2dae94
// body: available
// range: 0x2dae94-0x2db6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleAvSetConfigurationInd(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  char *pcVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined2 local_28a;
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
  
  *(undefined1 *)(param_1 + 0x1fd) = 0;
  handleA2dpSetConfigurationInd(param_2);
  bVar2 = getIndexFromAvConnId(param_1,*(undefined1 *)(param_2 + 2));
  if (bVar2 < 2) {
    lVar9 = (long)(int)(uint)bVar2;
    cVar3 = av_has_other_connection(param_1 + (lVar9 + 0x40) * 8);
    if ((cVar3 == '\0') || (cVar3 = ap_get_dual_mode(), cVar3 == '\x01')) {
      *(undefined1 *)(param_1 + lVar9 * 0xe0 + 0x38) = *(undefined1 *)(param_2 + 4);
      pcVar7 = *(char **)(param_2 + 0x10);
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
        fprintf(_stdout,"[%s]: [I][%s] : Configuration request received\n%s",(char *)&local_240,
                "goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : Configuration request received\n",
                 (char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      lVar1 = param_1 + lVar9 * 0xe0;
      if (*(char *)(param_1 + (ulong)*(byte *)(lVar1 + 0x37) + 500) == '\0') {
        local_28a = 0;
        if (pcVar7 != (char *)0x0) {
          do {
            cVar3 = *pcVar7;
            if (cVar3 == '\a') {
              uVar5 = filtersSetConfig(param_1,pcVar7,0);
              uVar5 = uVar5 & 0xff;
              if (uVar5 != 0) {
LAB_002db110:
                if ((uVar5 == 2) || (1 < *(byte *)(param_1 + 0x10))) goto LAB_002daeec;
                goto LAB_002db154;
              }
            }
            else if (cVar3 == '\b') {
              *(undefined1 *)(param_1 + (ulong)*(byte *)(lVar1 + 0x37) + 0x1f8) = 1;
            }
            else {
              if (cVar3 == '\x04') {
                bVar2 = CsrBtAvValidateServiceCap(pcVar7);
                *(undefined1 *)(param_1 + 0x1fd) = 1;
              }
              else {
                bVar2 = CsrBtAvValidateServiceCap(pcVar7);
              }
              uVar5 = (uint)bVar2;
              if (bVar2 != 0) goto LAB_002db110;
            }
            pcVar7 = (char *)CsrBtAvGetServiceCap
                                       (0xffffffff,*(undefined8 *)(param_2 + 0x10),
                                        *(undefined2 *)(param_2 + 8),&local_28a);
          } while (pcVar7 != (char *)0x0);
        }
        local_28a = 0;
        CsrBtAvGetServiceCap
                  (7,*(undefined8 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 8),&local_28a);
        *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + lVar9 * 0xe0 + 0x37) + 500) = 1;
        puVar6 = (undefined2 *)CsrPmemAlloc(6);
        *puVar6 = 0x16;
        *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(param_2 + 4);
        *(undefined1 *)((long)puVar6 + 3) = *(undefined1 *)(param_2 + 3);
        *(undefined1 *)(puVar6 + 2) = 0;
        *(undefined1 *)((long)puVar6 + 5) = 0;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar6);
        CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
          fprintf(_stdout,"[%s]: [I][%s] : Configuration has been accepted\n%s",(char *)&local_240,
                  "goc Stack","");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : Configuration has been accepted\n",
                   (char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        if (*(char *)(param_1 + 0x29) == '\0') {
          puVar6 = (undefined2 *)CsrPmemAlloc(8);
          *puVar6 = 0x21;
          puVar6[2] = 0x32;
          *(undefined1 *)(puVar6 + 3) = *(undefined1 *)(param_2 + 2);
          bVar2 = *(byte *)(param_1 + 0x1fc);
          *(byte *)(param_1 + 0x1fc) = bVar2 + 1;
          *(byte *)(puVar6 + 1) = bVar2 & 0xf;
          CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar6);
          return;
        }
        return;
      }
      if (*(byte *)(param_1 + 0x10) < 2) {
        uVar5 = 0x13;
LAB_002db154:
        puVar8 = *(undefined1 **)(param_2 + 0x10);
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
          fprintf(_stderr,"[%s]: [E][%s] : @@ connection ID %d\n%s",(char *)&local_240,"goc Stack",
                  (uint)*(byte *)(param_1 + 0x10),"");
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : @@ connection ID %d\n",(char *)&local_240,
                   "goc Stack",(uint)*(byte *)(param_1 + 0x10));
          printf_file_limit_size(acStack_200);
        }
        puVar6 = (undefined2 *)CsrPmemAlloc(6);
        *puVar6 = 0x16;
        *(undefined1 *)(puVar6 + 1) =
             *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + 0x10) * 0xe0 + 0x38);
        *(undefined1 *)((long)puVar6 + 3) = *(undefined1 *)(param_2 + 3);
        *(undefined1 *)(puVar6 + 2) = *puVar8;
        *(char *)((long)puVar6 + 5) = (char)uVar5;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar6);
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
          fprintf(_stdout,"[%s]: [I][%s] : Configuration has been rejected (Error code: 0x%x)\n%s",
                  (char *)&local_240,"goc Stack",uVar5,"");
          snprintf(acStack_200,0x200,
                   "[%s]: [I][%s] : Configuration has been rejected (Error code: 0x%x)\n",
                   (char *)&local_240,"goc Stack",uVar5);
          printf_file_limit_size(acStack_200);
        }
        *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + 0x10) * 0xe0 + 0x38) = 0xff;
      }
      goto LAB_002daeec;
    }
  }
  cVar3 = ap_is_log_enable();
  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : Invalid connection ID\n%s",(char *)&local_240,"goc Stack","");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : Invalid connection ID\n",(char *)&local_240,
             "goc Stack");
    printf_file_limit_size(acStack_200);
  }
LAB_002daeec:
  CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
  return;
}

