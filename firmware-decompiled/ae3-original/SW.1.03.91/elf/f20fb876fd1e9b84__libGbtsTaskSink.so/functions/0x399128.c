// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtAvSdcResultHandler
// address: 0x399128
// body: available
// range: 0x399128-0x399733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtAvSdcResultHandler
               (long param_1,long param_2,undefined8 param_3,ushort param_4,short param_5)

{
  bool bVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  void *__s1;
  uint uVar7;
  ushort uVar8;
  short sVar9;
  uint local_2fc;
  undefined2 local_2e4;
  undefined8 local_2b0;
  long local_2a8 [2];
  short local_296;
  undefined1 auStack_294 [2];
  undefined1 auStack_292 [2];
  short local_290;
  undefined1 auStack_28e [2];
  undefined1 auStack_28c [2];
  ushort local_28a;
  timeval local_288;
  tm local_278;
  short local_240 [32];
  int local_200 [128];
  
  local_2b0 = param_3;
  local_2a8[0] = param_2;
  cVar3 = ap_is_log_enable();
  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
    local_240[0] = 0;
    local_240[1] = 0;
    local_240[2] = 0;
    local_240[3] = 0;
    local_240[4] = 0;
    local_240[5] = 0;
    local_240[6] = 0;
    local_240[7] = 0;
    local_240[8] = 0;
    local_240[9] = 0;
    local_240[10] = 0;
    local_240[0xb] = 0;
    local_240[0xc] = 0;
    local_240[0xd] = 0;
    local_240[0xe] = 0;
    local_240[0xf] = 0;
    local_240[0x10] = 0;
    local_240[0x11] = 0;
    local_240[0x12] = 0;
    local_240[0x13] = 0;
    local_240[0x14] = 0;
    local_240[0x15] = 0;
    local_240[0x16] = 0;
    local_240[0x17] = 0;
    local_240[0x18] = 0;
    local_240[0x19] = 0;
    local_240[0x1a] = 0;
    local_240[0x1b] = 0;
    local_240[0x1c] = 0;
    local_240[0x1d] = 0;
    local_240[0x1e] = 0;
    local_240[0x1f] = 0;
    memset(local_200,0,0x200);
    gettimeofday(&local_288,(__timezone_ptr_t)0x0);
    localtime_r(&local_288.tv_sec,&local_278);
    snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : av sdc resault :%x%s",(char *)local_240,"goc Stack",
            (uint)param_4,"\n");
    snprintf((char *)local_200,0x200,"[%s]: [I][%s] : av sdc resault :%x",(char *)local_240,
             "goc Stack",(uint)param_4);
    printf_file_limit_size(local_200);
  }
  __s1 = (void *)(param_1 + 0xd40);
  iVar4 = memcmp(__s1,&local_2b0,8);
  if (iVar4 == 0) {
    local_2fc = 0;
  }
  else {
    __s1 = (void *)(param_1 + 0xd90);
    iVar4 = memcmp(__s1,&local_2b0,8);
    if (iVar4 != 0) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        local_240[0] = 0;
        local_240[1] = 0;
        local_240[2] = 0;
        local_240[3] = 0;
        local_240[4] = 0;
        local_240[5] = 0;
        local_240[6] = 0;
        local_240[7] = 0;
        local_240[8] = 0;
        local_240[9] = 0;
        local_240[10] = 0;
        local_240[0xb] = 0;
        local_240[0xc] = 0;
        local_240[0xd] = 0;
        local_240[0xe] = 0;
        local_240[0xf] = 0;
        local_240[0x10] = 0;
        local_240[0x11] = 0;
        local_240[0x12] = 0;
        local_240[0x13] = 0;
        local_240[0x14] = 0;
        local_240[0x15] = 0;
        local_240[0x16] = 0;
        local_240[0x17] = 0;
        local_240[0x18] = 0;
        local_240[0x19] = 0;
        local_240[0x1a] = 0;
        local_240[0x1b] = 0;
        local_240[0x1c] = 0;
        local_240[0x1d] = 0;
        local_240[0x1e] = 0;
        local_240[0x1f] = 0;
        memset(local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : AV: Remote device not found service%s",(char *)local_240,
                "goc Stack","\n");
        snprintf((char *)local_200,0x200,"[%s]: [I][%s] : AV: Remote device not found service",
                 (char *)local_240,"goc Stack");
        printf_file_limit_size(local_200);
      }
      CsrBtAvConnectCfmSend(*(undefined2 *)(param_1 + 0xe22),0,local_2b0,0xffff8009,0x14,0);
      goto LAB_003991c8;
    }
    local_2fc = 1;
  }
  iVar4 = *(int *)(param_1 + (ulong)local_2fc * 0x50 + 0xd48);
  if (iVar4 == 2) {
    local_2e4 = 0x8004;
LAB_00399568:
    if ((param_4 == 0) && ((param_5 == 0xc && (local_2a8[0] != 0)))) {
      bVar1 = true;
      uVar5 = CsrBtUtilBllGetNofEntriesEx();
      local_288.tv_sec._0_4_ = 0;
      if (uVar5 != 0) goto LAB_00399484;
    }
  }
  else {
    if (iVar4 == 1) {
      if (((ushort)(param_5 - 8U) < 2) && (local_2e4 = 0x8009, param_4 != 0)) goto LAB_00399568;
      CsrBtCml2caConnectReq_struct
                (CSR_BT_AV_IFACEQUEUE,local_2b0,0x19,0x19,0x2a0,*(undefined2 *)(param_1 + 0xe20),0,
                 0xffffffff);
      CsrBtCmPutMessageDownstream();
    }
    if (((param_4 != 0) || (param_5 != 0xc)) || (local_2a8[0] == 0)) goto LAB_003991c8;
    bVar1 = false;
    local_2e4 = 0x8008;
    uVar5 = CsrBtUtilBllGetNofEntriesEx();
    local_288.tv_sec._0_4_ = 0;
    if (uVar5 == 0) goto LAB_003991c8;
LAB_00399484:
    local_288.tv_sec._0_4_ = 0;
    uVar7 = 0;
    do {
      cVar3 = CsrBtUtilSdrGetServiceUuid32AndResult
                        (local_2a8[0],uVar7,&local_288,&local_296,auStack_294,auStack_292);
      lVar2 = local_2a8[0];
      if (((cVar3 != '\0') && (local_296 == 0)) &&
         (((int)local_288.tv_sec - 0x1303U < 2 || ((int)local_288.tv_sec - 0x110aU < 2)))) {
        cVar3 = CsrBtUtilSdrGetServiceUuid32AndResult
                          (local_2a8[0],uVar7 & 0xffff,&local_278,&local_290,auStack_28e,auStack_28c
                          );
        if (((cVar3 != '\0') && (local_290 == 0)) &&
           (psVar6 = (short *)CsrBtUtilSdrGetAttributePointer(lVar2,uVar7 & 0xffff,0,auStack_28e),
           psVar6 != (short *)0x0)) {
          sVar9 = *psVar6;
          local_290 = sVar9;
          cVar3 = CsrBtUtilSdpExtractUint(psVar6 + 6,sVar9 + -10,local_240,&local_28a,1);
          if ((cVar3 != '\0') && (sVar9 = (sVar9 + -10) - local_28a, sVar9 != 0)) {
            uVar8 = local_28a;
            while (cVar3 = CsrBtUtilSdpExtractUint
                                     ((long)psVar6 + (ulong)uVar8 + 0xc,sVar9,local_200,&local_28a,1
                                     ), cVar3 != '\0') {
              uVar8 = uVar8 + local_28a;
              sVar9 = sVar9 - local_28a;
              cVar3 = CsrBtUtilSdpExtractUint
                                ((long)psVar6 + (ulong)uVar8 + 0xc,sVar9,local_240,&local_28a,1);
              if (cVar3 != '\0') {
                sVar9 = sVar9 - local_28a;
                uVar8 = uVar8 + local_28a;
                if (local_200[0] == 0x19) {
                  if (local_240[0] == 0x1000) {
                    *(undefined2 *)((long)__s1 + 0x3e) = 0x100;
                  }
                  else {
                    *(short *)((long)__s1 + 0x3e) = local_240[0];
                  }
                  break;
                }
              }
              if (sVar9 == 0) break;
            }
          }
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != uVar5);
    if (!bVar1) goto LAB_003991c8;
  }
  CsrBtAvClearConnection(param_1,(undefined1)local_2fc);
  CsrBtAvConnectCfmSend(*(undefined2 *)(param_1 + 0xe22),0,local_2b0,local_2e4,0x14,0);
LAB_003991c8:
  CsrBtUtilBllFreeLinkedList(local_2a8,CsrBtUtilBllPfreeWrapper);
  return;
}

