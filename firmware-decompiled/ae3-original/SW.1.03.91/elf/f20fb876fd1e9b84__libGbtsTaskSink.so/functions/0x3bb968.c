// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtHfSdcResultHandler
// address: 0x3bb968
// body: available
// range: 0x3bb968-0x3bc293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtHfSdcResultHandler
               (long *param_1,long param_2,undefined8 param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  undefined2 uVar5;
  bool bVar6;
  long lVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  void *pvVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  short *psVar17;
  size_t __n;
  long lVar18;
  uint local_314;
  uint local_2ec;
  undefined8 local_2b0;
  long local_2a8;
  short local_2a0;
  undefined1 auStack_29e [2];
  undefined1 auStack_29c [2];
  ushort local_29a;
  undefined1 auStack_298 [2];
  ushort local_296;
  int local_294;
  uint local_290;
  undefined4 local_28c;
  timeval local_288;
  tm local_278;
  int local_240 [16];
  void *local_200 [64];
  
  *(undefined1 *)((long)param_1 + 0xc9) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_4 = param_4 & 0xffff;
  param_5 = param_5 & 0xffff;
  local_294 = 0;
  lVar18 = *param_1;
  cVar9 = *(char *)((long)param_1 + 0x13);
  local_2b0 = param_3;
  local_2a8 = param_2;
  cVar8 = ap_is_log_enable();
  if ((cVar8 != '\0') && (iVar11 = get_log_level(), 1 < iVar11)) {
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
    memset(local_200,0,0x200);
    gettimeofday(&local_288,(__timezone_ptr_t)0x0);
    localtime_r(&local_288.tv_sec,&local_278);
    snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_288.tv_usec / 1000);
    fprintf(_stdout,
            "[%s]: [I][%s] : hf sdc result handler resultCode:0x%x,resultSupplier:0x%x,disconnectReqReceived:0x%x,disconnectPeerReceived:0x%x,pendingCancel:0x%x%s"
            ,(char *)local_240,"goc Stack",param_4,param_5,(uint)*(byte *)((long)param_1 + 0x16),
            (uint)*(byte *)((long)param_1 + 0x17),(uint)*(byte *)((long)param_1 + 0xca),"\n");
    snprintf((char *)local_200,0x200,
             "[%s]: [I][%s] : hf sdc result handler resultCode:0x%x,resultSupplier:0x%x,disconnectReqReceived:0x%x,disconnectPeerReceived:0x%x,pendingCancel:0x%x"
             ,(char *)local_240,"goc Stack",param_4,param_5,(uint)*(byte *)((long)param_1 + 0x16),
             (uint)*(byte *)((long)param_1 + 0x17),(uint)*(byte *)((long)param_1 + 0xca));
    printf_file_limit_size(local_200);
  }
  if ((*(short *)((long)param_1 + 0x16) == 0) && (*(char *)((long)param_1 + 0xca) == '\0')) {
    if ((param_4 != 0) || (param_5 != 0xc)) {
      CsrBtUtilBllFreeLinkedList(&local_2a8,CsrBtUtilBllPfreeWrapper);
      goto LAB_003bbb20;
    }
    if (local_2a8 != 0) {
      uVar10 = CsrBtUtilBllGetNofEntriesEx();
      cVar8 = ap_get_dual_mode();
      if ((cVar8 == '\0') && (cVar8 = has_other_connection(&local_2b0), cVar8 != '\0')) {
        cVar9 = ap_is_log_enable();
        if ((cVar9 != '\0') && (iVar11 = get_log_level(), 0 < iVar11)) {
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
          memset(local_200,0,0x200);
          gettimeofday(&local_288,(__timezone_ptr_t)0x0);
          localtime_r(&local_288.tv_sec,&local_278);
          snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : hf signal connect mode,other addr is connected%s",
                  (char *)local_240,"goc Stack","\n");
          snprintf((char *)local_200,0x200,
                   "[%s]: [E][%s] : hf signal connect mode,other addr is connected",
                   (char *)local_240,"goc Stack");
          printf_file_limit_size(local_200);
        }
        CsrBtUtilBllFreeLinkedList(&local_2a8,CsrBtUtilBllPfreeWrapper);
        CsrBtCmDisconnectReq_struct(*(undefined4 *)(*(long *)(lVar18 + 0x10) + 0xc),0);
        CsrBtCmPutMessageDownstream();
        return;
      }
      if (uVar10 != 0) {
        uVar15 = 0;
        local_2ec = 0;
        do {
          cVar8 = CsrBtUtilSdrGetServiceUuid32AndResult
                            (local_2a8,uVar15,&local_294,&local_2a0,auStack_29e,auStack_29c);
          if (cVar8 != '\0') {
            if (local_2a0 == 0) {
              local_28c = 0;
              if (local_294 == 0x111f) {
                cVar9 = CsrBtUtilSdrGetServiceHandle(local_2a8,uVar15,&local_28c);
                if (cVar9 == '\x01') {
                  *(undefined4 *)((long)param_1 + 0x94) = local_28c;
                }
                cVar9 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid
                                  (local_2a8,uVar15,0x311,&local_290);
                if (cVar9 == '\x01') {
                  *(uint *)((long)param_1 + 0x7c) = local_290 & 0xffff;
                  *(undefined4 *)((long)param_1 + 0x8c) = *(undefined4 *)(lVar18 + 0x60);
                }
                cVar9 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid
                                  (local_2a8,uVar15,0x301,&local_290);
                if (cVar9 == '\x01') {
                  *(char *)(param_1 + 0x10) = (char)local_290;
                }
                cVar9 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid
                                  (local_2a8,uVar15,0x100,local_200,&local_29a);
                if (cVar9 == '\x01') {
                  if (local_29a < 0x33) {
                    __n = (size_t)local_29a;
                  }
                  else {
                    __n = 0x32;
                    local_29a = 0x32;
                  }
                  pvVar13 = memcpy(param_1 + 9,local_200[0],__n);
                  CsrUtf8StrTruncate(pvVar13,__n);
                }
                lVar7 = local_2a8;
                cVar9 = '\x01';
                cVar8 = CsrBtUtilSdrGetNofAttributes(local_2a8,uVar15 & 0xffff,&local_288);
                if ((cVar8 == '\x01') && ((uint)local_288.tv_sec != 0)) {
                  uVar16 = 0;
                  bVar6 = false;
                  local_314 = 0;
                  do {
                    uVar5 = (undefined2)uVar16;
                    uVar16 = uVar16 + 1;
                    puVar12 = (ushort *)
                              CsrBtUtilSdrGetAttributePointer
                                        (lVar7,uVar15 & 0xffff,uVar5,auStack_298);
                    if ((puVar12 != (ushort *)0x0) && (puVar12[2] == 9)) {
                      uVar4 = *puVar12;
                      cVar9 = CsrBtUtilSdpExtractUint
                                        (puVar12 + 6,(short)(uVar4 - 10),&local_278,&local_296,0);
                      if ((cVar9 == '\x01') && (local_278.tm_sec == 9)) {
                        uVar1 = local_314 + local_296;
                        local_314 = uVar1 & 0xffff;
                        uVar14 = (uVar4 - 10 & 0xffff) - (uint)local_296 & 0xffff;
                        cVar9 = CsrBtUtilSdpExtractUint
                                          ((long)puVar12 + (ulong)(ushort)uVar1 + 0xc,uVar14,
                                           local_240,&local_296,1);
                        if (cVar9 == '\x01') {
                          uVar1 = local_314 + local_296;
                          local_314 = uVar1 & 0xffff;
                          cVar9 = CsrBtUtilSdpExtractUint
                                            ((long)puVar12 + (ulong)(ushort)uVar1 + 0xc,
                                             uVar14 - local_296,&local_278,&local_296,1);
                          if (cVar9 == '\x01') {
                            local_314 = local_314 + local_296 & 0xffff;
                            if (local_240[0] == 0x111e) {
                              local_2ec = local_278.tm_sec & 0xffff;
                              bVar6 = true;
                            }
                          }
                        }
                      }
                    }
                  } while (uVar16 < (uint)local_288.tv_sec);
                  if (bVar6) {
                    *(undefined2 *)((long)param_1 + 0xae) = (undefined2)local_2ec;
                    cVar9 = '\x01';
                  }
                  else {
                    cVar9 = '\x01';
                  }
                }
              }
              else if (local_294 == 0x1112) {
                cVar9 = '\x02';
                cVar8 = CsrBtUtilSdrGetServiceHandle(local_2a8,uVar15,&local_28c);
                if (cVar8 == '\x01') {
                  *(undefined4 *)((long)param_1 + 0x94) = local_28c;
                }
              }
            }
            else {
              cVar9 = '\x02';
            }
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 != uVar10);
      }
    }
    CsrBtUtilBllFreeLinkedList(&local_2a8,CsrBtUtilBllPfreeWrapper);
LAB_003bb9f0:
    if (cVar9 != '\0') {
      if (cVar9 != '\x01') {
        psVar17 = *(short **)(lVar18 + 0x10);
        if (*psVar17 != -0x7fff) {
          *(undefined1 *)((long)param_1 + 0x13) = 2;
          *(undefined1 *)(param_1 + 1) = 1;
          CsrBtHfpHandler(lVar18);
          return;
        }
        param_1[3] = *(long *)(psVar17 + 2);
        if (*(char *)((long)param_1 + 0x16) != '\0') {
          CsrBtCmDisconnectReq_struct(*(undefined4 *)(psVar17 + 6),0);
          CsrBtCmPutMessageDownstream();
          return;
        }
        CsrBtHfCancelAcceptOnConnectingChannel(param_1);
        *(undefined1 *)((long)param_1 + 0x12) = 0;
        uVar2 = *(undefined4 *)(psVar17 + 6);
        sVar3 = psVar17[8];
        *(undefined4 *)((long)param_1 + 0xc) = uVar2;
        *(short *)(param_1[0x13] + 0x20) = sVar3;
        *(undefined1 *)((long)param_1 + 0xcb) = 1;
        CsrBtCmScoAcceptConnectReq_struct
                  (CSR_BT_HF_IFACEQUEUE,uVar2,*(undefined2 *)((long)param_1 + 0xcc),
                   (int)param_1[0x1a],*(undefined4 *)((long)param_1 + 0xd4),(short)param_1[0x1b],
                   *(undefined2 *)((long)param_1 + 0xda),*(undefined1 *)((long)param_1 + 0xdc));
        CsrBtCmPutMessageDownstream();
        if ((char)param_1[0x1e] != '\0') {
          sendCkpd(lVar18);
        }
        CsrBtHfSendHfServiceConnectInd(lVar18,0,0x10);
        *(undefined1 *)(param_1 + 1) = 2;
        CsrBtHfCancelAcceptCheck(lVar18);
        CsrBtHfLpStart(lVar18,1);
        return;
      }
      FUN_003bb58c(param_1,0,0x10);
      if ((char)param_1[1] != '\x01') {
        return;
      }
      goto LAB_003bbd00;
    }
    if (**(short **)(lVar18 + 0x10) != -0x7fff) goto LAB_003bbcd0;
LAB_003bbdbc:
    if ((param_4 == 0) && (param_5 == 0xc)) {
LAB_003bbcd0:
      FUN_003bb58c(param_1,0,0x10);
      return;
    }
    if (*(char *)((long)param_1 + 0xca) == '\0') {
      CsrBtHfSendHfServiceConnectInd(lVar18,7,0x10);
      *(undefined1 *)(param_1 + 1) = 0;
      return;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x12) = 0;
    CsrBtUtilBllFreeLinkedList(&local_2a8,CsrBtUtilBllPfreeWrapper);
    if ((param_4 == 0) && (param_5 == 0xc)) goto LAB_003bb9f0;
LAB_003bbb20:
    if (cVar9 != '\x02') {
      if (**(short **)(lVar18 + 0x10) != -0x7fff) {
        FUN_003bb58c(param_1,param_4,param_5);
        return;
      }
      goto LAB_003bbdbc;
    }
    if (*(char *)((long)param_1 + 0xca) == '\0') {
      CsrBtHfSendHfServiceConnectInd(lVar18,8,0x10);
      *(undefined1 *)(param_1 + 1) = 0;
      return;
    }
  }
  CsrBtHfSendHfServiceConnectInd(lVar18,9,0x10);
  *(undefined1 *)((long)param_1 + 0xca) = 0;
LAB_003bbd00:
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

