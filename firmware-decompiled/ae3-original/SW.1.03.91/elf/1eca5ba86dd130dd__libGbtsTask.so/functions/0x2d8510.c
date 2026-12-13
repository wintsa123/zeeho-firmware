// 功能：处理 AvSetConfigurationInd。
// rea decompile_all
// name: handleAvSetConfigurationInd
// address: 0x2d8510
// body: available
// range: 0x2d8510-0x2d8d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleAvSetConfigurationInd(long param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  char *pcVar6;
  long lVar7;
  undefined1 *puVar8;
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
  
  *(undefined1 *)(param_1 + 0x1ed) = 0;
  handleA2dpSetConfigurationInd(param_2);
  bVar1 = getIndexFromAvConnId(param_1,*(undefined1 *)(param_2 + 2));
  if (bVar1 < 2) {
    lVar7 = (long)(int)(uint)bVar1;
    cVar2 = av_has_other_connection(param_1 + (lVar7 + 0x3e) * 8);
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + lVar7 * 0xd8 + 0x38) = *(undefined1 *)(param_2 + 4);
      pcVar6 = *(char **)(param_2 + 0x10);
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
      if (*(char *)(param_1 + (ulong)*(byte *)(param_1 + lVar7 * 0xd8 + 0x37) + 0x1e4) == '\0') {
        local_28a = 0;
        do {
          if (pcVar6 == (char *)0x0) {
            local_28a = 0;
            CsrBtAvGetServiceCap
                      (7,*(undefined8 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 8),&local_28a);
            *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + lVar7 * 0xd8 + 0x37) + 0x1e4) = 1;
            puVar5 = (undefined2 *)CsrPmemAlloc(6);
            *puVar5 = 0x16;
            *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(param_2 + 4);
            *(undefined1 *)((long)puVar5 + 3) = *(undefined1 *)(param_2 + 3);
            *(undefined1 *)(puVar5 + 2) = 0;
            *(undefined1 *)((long)puVar5 + 5) = 0;
            CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar5);
            CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
            cVar2 = ap_is_log_enable();
            if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : Configuration has been accepted\n%s",
                      (char *)&local_240,"goc Stack","");
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : Configuration has been accepted\n",
                       (char *)&local_240,"goc Stack");
              printf_file_limit_size(acStack_200);
            }
            if (*(char *)(param_1 + 0x29) == '\0') {
              puVar5 = (undefined2 *)CsrPmemAlloc(8);
              *puVar5 = 0x21;
              puVar5[2] = 0x32;
              *(undefined1 *)(puVar5 + 3) = *(undefined1 *)(param_2 + 2);
              bVar1 = *(byte *)(param_1 + 0x1ec);
              *(byte *)(param_1 + 0x1ec) = bVar1 + 1;
              *(byte *)(puVar5 + 1) = bVar1 & 0xf;
              CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar5);
              return;
            }
            return;
          }
          cVar2 = *pcVar6;
          if (cVar2 == '\a') {
            uVar4 = filtersSetConfig(param_1,pcVar6,0);
            uVar4 = uVar4 & 0xff;
            if (uVar4 != 0) {
LAB_002d8838:
              if ((uVar4 == 2) || (1 < *(byte *)(param_1 + 0x10))) goto LAB_002d8568;
              goto LAB_002d8784;
            }
          }
          else if (cVar2 == '\b') {
            *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + lVar7 * 0xd8 + 0x37) + 0x1e8) = 1;
          }
          else {
            if (cVar2 == '\x04') {
              bVar1 = CsrBtAvValidateServiceCap(pcVar6);
              *(undefined1 *)(param_1 + 0x1ed) = 1;
            }
            else {
              bVar1 = CsrBtAvValidateServiceCap(pcVar6);
            }
            uVar4 = (uint)bVar1;
            if (bVar1 != 0) goto LAB_002d8838;
          }
          pcVar6 = (char *)CsrBtAvGetServiceCap
                                     (0xffffffff,*(undefined8 *)(param_2 + 0x10),
                                      *(undefined2 *)(param_2 + 8),&local_28a);
        } while( true );
      }
      if (*(byte *)(param_1 + 0x10) < 2) {
        uVar4 = 0x13;
LAB_002d8784:
        puVar8 = *(undefined1 **)(param_2 + 0x10);
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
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
        puVar5 = (undefined2 *)CsrPmemAlloc(6);
        *puVar5 = 0x16;
        *(undefined1 *)(puVar5 + 1) =
             *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + 0x10) * 0xd8 + 0x38);
        *(undefined1 *)((long)puVar5 + 3) = *(undefined1 *)(param_2 + 3);
        *(undefined1 *)(puVar5 + 2) = *puVar8;
        *(char *)((long)puVar5 + 5) = (char)uVar4;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar5);
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
                  (char *)&local_240,"goc Stack",uVar4,"");
          snprintf(acStack_200,0x200,
                   "[%s]: [I][%s] : Configuration has been rejected (Error code: 0x%x)\n",
                   (char *)&local_240,"goc Stack",uVar4);
          printf_file_limit_size(acStack_200);
        }
        *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + 0x10) * 0xd8 + 0x38) = 0xff;
      }
      goto LAB_002d8568;
    }
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
LAB_002d8568:
  CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
  return;
}

