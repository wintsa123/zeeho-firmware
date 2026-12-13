// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtSdReadSdpResultHandler
// address: 0x3da5b8
// body: available
// range: 0x3da5b8-0x3dbb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtSdReadSdpResultHandler
               (long param_1,long param_2,undefined8 param_3,short param_4,short param_5)

{
  long lVar1;
  undefined8 *puVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  short *local_2d0;
  long local_2c8 [2];
  short local_2b4;
  undefined1 auStack_2b2 [2];
  undefined1 auStack_2b0 [2];
  ushort local_2ae;
  undefined1 auStack_2ac [4];
  long local_2a8;
  timeval tStack_2a0;
  timeval local_290;
  undefined1 local_280;
  tm local_278;
  ulong local_240 [8];
  undefined8 local_200;
  
  local_2c8[0] = param_2;
  if (*(char *)(param_1 + 10) == '\x06') {
    bVar4 = param_5 != 0xc;
    bVar5 = param_4 != 0;
    if (bVar4 || bVar5) {
      cVar6 = ap_is_log_enable();
      if (cVar6 == '\0') {
        *(undefined1 *)(param_1 + 10) = 0;
      }
      else {
LAB_003da98c:
        iVar7 = get_log_level();
        if (1 < iVar7) {
          local_240[0] = 0;
          local_240[1] = 0;
          local_240[2] = 0;
          local_240[3] = 0;
          local_240[4] = 0;
          local_240[5] = 0;
          local_240[6] = 0;
          local_240[7] = 0;
          memset(&local_200,0,0x200);
          gettimeofday(&local_290,(__timezone_ptr_t)0x0);
          localtime_r(&local_290.tv_sec,&local_278);
          snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                   CONCAT71(local_290.tv_usec._1_7_,(undefined1)local_290.tv_usec) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : Changing mainInst->processState state from %d to %d%s",
                  (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0,"\n");
          snprintf((char *)&local_200,0x200,
                   "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d",
                   (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0);
          printf_file_limit_size(&local_200);
        }
        if (!bVar4 && !bVar5) {
          param_5 = 8;
        }
        *(undefined1 *)(param_1 + 10) = 0;
        if (!bVar4 && !bVar5) {
          param_4 = 0x1804;
        }
      }
    }
    else {
      if (param_2 != 0) {
        if (*(short *)(param_1 + 0xd0) != 0xe) {
          if (*(short *)(param_1 + 0xd0) == 5) {
            cVar6 = ap_is_log_enable();
            if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
              local_240[0] = 0;
              local_240[1] = 0;
              local_240[2] = 0;
              local_240[3] = 0;
              local_240[4] = 0;
              local_240[5] = 0;
              local_240[6] = 0;
              local_240[7] = 0;
              memset(&local_200,0,0x200);
              gettimeofday(&local_290,(__timezone_ptr_t)0x0);
              localtime_r(&local_290.tv_sec,&local_278);
              snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                       CONCAT71(local_290.tv_usec._1_7_,(undefined1)local_290.tv_usec) / 1000);
              fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_SD_READ_AVAILABLE_SERVICES_REQ%s",
                      (char *)local_240,"goc Stack","\n");
              snprintf((char *)&local_200,0x200,
                       "[%s]: [I][%s] : GOC_BT_SD_READ_AVAILABLE_SERVICES_REQ",(char *)local_240,
                       "goc Stack");
              printf_file_limit_size(&local_200);
            }
            print_sdpTagList(local_2c8[0]);
            lVar1 = local_2c8[0];
            iVar7 = CsrBtUtilBllGetNofEntriesEx(local_2c8[0]);
            uVar9 = CsrBtUtilBllGetNofEntriesEx(lVar1);
            if (uVar9 != 0) {
              uVar14 = 0;
              do {
                while( true ) {
                  uVar15 = uVar14 + 1;
                  cVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                                    (lVar1,uVar14,local_240,&tStack_2a0,&local_290,&local_278);
                  if (cVar6 == '\0') break;
                  if (uVar9 <= uVar15) goto LAB_003dabc8;
                  uVar17 = uVar15;
                  do {
                    cVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                                      (lVar1,uVar17,&local_200,&tStack_2a0,&local_290,&local_278);
                    if (cVar6 != '\0') {
                      if ((int)local_240[0] == (int)local_200) {
                        uVar15 = 0;
                        CsrBtUtilBllFreeLinkedListEntryEx(lVar1,uVar17,CsrBtUtilBllPfreeWrapper);
                        uVar9 = CsrBtUtilBllGetNofEntriesEx(lVar1);
                        goto LAB_003dabc0;
                      }
                    }
                    uVar17 = uVar17 + 1;
                    uVar14 = uVar15;
                  } while (uVar17 < uVar9);
                }
LAB_003dabc0:
                uVar14 = uVar15;
              } while (uVar15 < uVar9);
            }
LAB_003dabc8:
            if (iVar7 != 0) {
              uVar9 = 0;
              iVar8 = 0;
              do {
                iVar10 = iVar8 + 1;
                cVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                                  (lVar1,iVar8,&local_200,&local_290,&local_278,local_240);
                if ((cVar6 != '\0') &&
                   (CONCAT11(local_290.tv_sec._1_1_,(undefined1)local_290.tv_sec) == 0)) {
                  uVar9 = uVar9 + 1 & 0xffff;
                }
                iVar8 = iVar10;
              } while (iVar10 != iVar7);
              if (uVar9 != 0) {
                uVar16 = 0;
                lVar12 = CsrPmemAlloc(uVar9 << 2 & 0xfffc);
                do {
                  cVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                                    (lVar1,uVar16,&local_200,&local_290,&local_278,local_240);
                  if ((cVar6 != '\0') &&
                     (lVar13 = uVar16 * 4,
                     CONCAT11(local_290.tv_sec._1_1_,(undefined1)local_290.tv_sec) == 0)) {
                    uVar16 = (ulong)((int)uVar16 + 1);
                    *(char *)(lVar12 + lVar13) = (char)local_200;
                    lVar13 = lVar12 + lVar13;
                    *(char *)(lVar13 + 1) = (char)(local_200 >> 8);
                    *(char *)(lVar13 + 2) = (char)(local_200 >> 0x10);
                    *(undefined1 *)(lVar13 + 3) = local_200._3_1_;
                  }
                } while ((uint)uVar16 < uVar9);
                lVar1 = param_1 + 0x18;
                CsrBtSdUtilInfoRemoveTag(param_1,lVar1,2);
                CsrBtSdUtilInfoRemoveTag(param_1,lVar1,3);
                CsrBtSdUtilInfoRemoveTag(param_1,lVar1,4);
                CsrBtSdUtilInfoRemoveTag(param_1,lVar1,5);
                CsrBtSdUtilInfoRemoveTag(param_1,lVar1,6);
                CsrBtSdUtilInfoRemoveTag(param_1,lVar1,7);
                CsrBtSdUtilInfoUpdateTag(param_1,lVar1,5,uVar9 << 2,lVar12);
                CsrBtSdUtilUpdateTrustedDeviceList(*(undefined8 *)(param_1 + 0x18));
                CsrPmemFree(lVar12);
              }
            }
            if (*(long *)(param_1 + 0x18) != 0) {
              if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
                cVar6 = ap_is_log_enable();
                if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
                  local_240[0] = 0;
                  local_240[1] = 0;
                  local_240[2] = 0;
                  local_240[3] = 0;
                  local_240[4] = 0;
                  local_240[5] = 0;
                  local_240[6] = 0;
                  local_240[7] = 0;
                  memset(&local_200,0,0x200);
                  gettimeofday(&local_290,(__timezone_ptr_t)0x0);
                  localtime_r(&local_290.tv_sec,&local_278);
                  snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                           local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                           CONCAT71(local_290.tv_usec._1_7_,(undefined1)local_290.tv_usec) / 1000);
                  fprintf(_stdout,
                          "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d%s",
                          (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),3,"\n");
                  snprintf((char *)&local_200,0x200,
                           "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d",
                           (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),3);
                  printf_file_limit_size(&local_200);
                }
                *(undefined1 *)(param_1 + 10) = 3;
                CsrBtCmReadRemoteNameReqSend(CSR_BT_SD_IFACEQUEUE,param_3);
              }
              else {
                cVar6 = ap_is_log_enable();
                if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
                  local_240[0] = 0;
                  local_240[1] = 0;
                  local_240[2] = 0;
                  local_240[3] = 0;
                  local_240[4] = 0;
                  local_240[5] = 0;
                  local_240[6] = 0;
                  local_240[7] = 0;
                  memset(&local_200,0,0x200);
                  gettimeofday(&local_290,(__timezone_ptr_t)0x0);
                  localtime_r(&local_290.tv_sec,&local_278);
                  snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                           local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                           CONCAT71(local_290.tv_usec._1_7_,(undefined1)local_290.tv_usec) / 1000);
                  fprintf(_stdout,
                          "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d%s",
                          (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0,"\n");
                  snprintf((char *)&local_200,0x200,
                           "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d",
                           (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0);
                  printf_file_limit_size(&local_200);
                }
                *(undefined1 *)(param_1 + 10) = 0;
                CsrBtSdSendReadAvailableServicesCfm(param_1,*(undefined8 *)(param_1 + 0x18),0,0xf);
                CsrBtSdUtilGo2Idle(param_1);
              }
            }
          }
          else {
            iVar7 = CsrBtUtilBllGetNofEntriesEx(param_2);
            print_sdpTagList(local_2c8[0]);
            cVar6 = ap_is_log_enable();
            if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
              local_240[0] = 0;
              local_240[1] = 0;
              local_240[2] = 0;
              local_240[3] = 0;
              local_240[4] = 0;
              local_240[5] = 0;
              local_240[6] = 0;
              local_240[7] = 0;
              memset(&local_200,0,0x200);
              gettimeofday(&local_290,(__timezone_ptr_t)0x0);
              localtime_r(&local_290.tv_sec,&local_278);
              snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                       CONCAT71(local_290.tv_usec._1_7_,(undefined1)local_290.tv_usec) / 1000);
              fprintf(_stdout,
                      "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d%s",
                      (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0,"\n");
              snprintf((char *)&local_200,0x200,
                       "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d",
                       (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0);
              printf_file_limit_size(&local_200);
            }
            *(undefined1 *)(param_1 + 10) = 0;
            iVar8 = 0;
            if (iVar7 != 0) {
              do {
                uVar11 = CsrBtUtilBllGetDataPointerEx(local_2c8[0],iVar8,&local_200);
                CsrBtSdSendReadServiceRecordInd
                          (*(undefined2 *)(param_1 + 8),local_200 & 0xffff,uVar11);
                iVar10 = iVar8 + 1;
                CsrBtUtilBllSetDataPointerEx(local_2c8[0],iVar8,0,0);
                iVar8 = iVar10;
              } while (iVar10 != iVar7);
            }
            CsrBtSdSendReadServiceRecordCfm(*(undefined2 *)(param_1 + 8),0,0xf);
            CsrBtSdUtilGo2Idle(param_1);
          }
          goto LAB_003da6bc;
        }
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_240[0] = 0;
          local_240[1] = 0;
          local_240[2] = 0;
          local_240[3] = 0;
          local_240[4] = 0;
          local_240[5] = 0;
          local_240[6] = 0;
          local_240[7] = 0;
          memset(&local_200,0,0x200);
          gettimeofday(&local_290,(__timezone_ptr_t)0x0);
          localtime_r(&local_290.tv_sec,&local_278);
          snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                   CONCAT71(local_290.tv_usec._1_7_,(undefined1)local_290.tv_usec) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_SD_READ_SERVICES_REQ%s",(char *)local_240,
                  "goc Stack","\n");
          snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : GOC_BT_SD_READ_SERVICES_REQ",
                   (char *)local_240,"goc Stack");
          printf_file_limit_size(&local_200);
        }
        lVar1 = local_2c8[0];
        lVar12 = *(long *)(param_1 + 0x18);
        *(undefined2 *)(lVar12 + 0xde) = 0;
        CsrPmemFree(*(undefined8 *)(lVar12 + 0xe0));
        *(undefined8 *)(*(long *)(param_1 + 0x18) + 0xe0) = 0;
        iVar7 = CsrBtUtilBllGetNofEntriesEx(lVar1);
        if (iVar7 == 0) {
          cVar6 = ap_is_log_enable();
          if (cVar6 != '\0') {
            uVar9 = 0;
            goto LAB_003daf38;
          }
        }
        else {
          uVar9 = 0;
          iVar8 = 0;
          do {
            cVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                              (lVar1,iVar8,auStack_2ac,&local_2b4,auStack_2b2,auStack_2b0);
            if ((cVar6 != '\0') && (local_2b4 == 0)) {
              local_240[0] = local_240[0] & 0xffffffffffff0000;
              local_200 = 0;
              cVar6 = CsrBtUtilSdrGetServiceClassIdList(lVar1,iVar8,local_240,&local_200);
              if (cVar6 != '\0') {
                uVar9 = uVar9 + (ushort)local_240[0] & 0xffff;
                CsrPmemFree(local_200);
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 != iVar7);
          cVar6 = ap_is_log_enable();
          if (cVar6 == '\0') {
            if (uVar9 == 0) goto LAB_003dad98;
            CsrBtSdResizeDiList(*(undefined8 *)(param_1 + 0x18),uVar9);
          }
          else {
LAB_003daf38:
            iVar8 = get_log_level();
            if (1 < iVar8) {
              local_240[0] = 0;
              local_240[1] = 0;
              local_240[2] = 0;
              local_240[3] = 0;
              local_240[4] = 0;
              local_240[5] = 0;
              local_240[6] = 0;
              local_240[7] = 0;
              memset(&local_200,0,0x200);
              gettimeofday(&local_290,(__timezone_ptr_t)0x0);
              localtime_r(&local_290.tv_sec,&local_278);
              snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                       CONCAT71(local_290.tv_usec._1_7_,(undefined1)local_290.tv_usec) / 1000);
              fprintf(_stdout,"[%s]: [I][%s] : attrCount:%d%s",(char *)local_240,"goc Stack",uVar9,
                      "\n");
              snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : attrCount:%d",(char *)local_240,
                       "goc Stack",uVar9);
              printf_file_limit_size(&local_200);
            }
            if ((uVar9 == 0) ||
               (CsrBtSdResizeDiList(*(undefined8 *)(param_1 + 0x18),uVar9), iVar7 == 0))
            goto LAB_003dad98;
          }
          local_2d0 = &local_2b4;
          iVar8 = 0;
          do {
            cVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                              (lVar1,iVar8,auStack_2ac,local_2d0,auStack_2b2,auStack_2b0);
            if ((cVar6 != '\0') && (local_2b4 == 0)) {
              local_2ae = 0;
              local_2a8 = 0;
              cVar6 = CsrBtUtilSdrGetServiceClassIdList(lVar1,iVar8,&local_2ae,&local_2a8);
              if (cVar6 != '\0') {
                if (local_2ae != 0) {
                  lVar12 = *(long *)(param_1 + 0x18);
                  do {
                    puVar2 = (undefined8 *)(local_2a8 + (ulong)local_2ae * 0x11 + -0x11);
                    uVar11 = *puVar2;
                    local_290.tv_sec._0_1_ = (undefined1)uVar11;
                    local_290.tv_sec._1_1_ = (undefined1)((ulong)uVar11 >> 8);
                    local_290.tv_sec._2_6_ = (undefined6)((ulong)uVar11 >> 0x10);
                    local_290.tv_usec._0_1_ = (undefined1)puVar2[1];
                    local_290.tv_usec._1_7_ = (undefined7)((ulong)puVar2[1] >> 8);
                    local_280 = *(undefined1 *)(puVar2 + 2);
                    if (*(short *)(lVar12 + 0xde) == 0) {
                      lVar13 = 0;
LAB_003db2e0:
                      puVar2 = (undefined8 *)(*(long *)(lVar12 + 0xe0) + lVar13);
                      *puVar2 = CONCAT62(local_290.tv_sec._2_6_,
                                         CONCAT11(local_290.tv_sec._1_1_,
                                                  (undefined1)local_290.tv_sec));
                      puVar2[1] = CONCAT71(local_290.tv_usec._1_7_,(undefined1)local_290.tv_usec);
                      *(undefined1 *)(puVar2 + 2) = local_280;
                      lVar12 = *(long *)(param_1 + 0x18);
                      *(short *)(lVar12 + 0xde) = *(short *)(lVar12 + 0xde) + 1;
                    }
                    else {
                      bVar4 = true;
                      uVar16 = 0;
                      do {
                        cVar6 = CsrBtUuidCompare(&local_290,*(long *)(lVar12 + 0xe0) + uVar16 * 0x11
                                                );
                        if (cVar6 != '\0') {
                          cVar6 = ap_is_log_enable();
                          bVar4 = false;
                          if ((cVar6 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
                            local_240[0] = 0;
                            local_240[1] = 0;
                            local_240[2] = 0;
                            local_240[3] = 0;
                            local_240[4] = 0;
                            local_240[5] = 0;
                            local_240[6] = 0;
                            local_240[7] = 0;
                            memset(&local_200,0,0x200);
                            gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                            localtime_r(&tStack_2a0.tv_sec,&local_278);
                            snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,
                                     local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                                     local_278.tm_sec,tStack_2a0.tv_usec / 1000);
                            fprintf(_stdout,"[%s]: [I][%s] : find uuid in old list%s",
                                    (char *)local_240,"goc Stack","\n");
                            snprintf((char *)&local_200,0x200,
                                     "[%s]: [I][%s] : find uuid in old list",(char *)local_240,
                                     "goc Stack");
                            bVar4 = false;
                            printf_file_limit_size(&local_200);
                          }
                        }
                        lVar12 = *(long *)(param_1 + 0x18);
                        uVar9 = (int)uVar16 + 1;
                        uVar16 = (ulong)(ushort)uVar9;
                      } while ((uVar9 & 0xffff) < (uint)*(ushort *)(lVar12 + 0xde));
                      if (bVar4) {
                        lVar13 = (ulong)*(ushort *)(lVar12 + 0xde) * 0x11;
                        goto LAB_003db2e0;
                      }
                    }
                    uVar3 = local_2ae - 1;
                    bVar4 = local_2ae != 1;
                    local_2ae = uVar3;
                  } while (bVar4);
                }
                CsrPmemFree(local_2a8);
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 != iVar7);
        }
LAB_003dad98:
        if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
          cVar6 = ap_is_log_enable();
          if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
            local_240[0] = 0;
            local_240[1] = 0;
            local_240[2] = 0;
            local_240[3] = 0;
            local_240[4] = 0;
            local_240[5] = 0;
            local_240[6] = 0;
            local_240[7] = 0;
            memset(&local_200,0,0x200);
            gettimeofday(&local_290,(__timezone_ptr_t)0x0);
            localtime_r(&local_290.tv_sec,&local_278);
            snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                     CONCAT71(local_290.tv_usec._1_7_,(undefined1)local_290.tv_usec) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : Changing mainInst->processState state from %d to %d%s",
                    (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),3,"\n");
            snprintf((char *)&local_200,0x200,
                     "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d",
                     (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),3);
            printf_file_limit_size(&local_200);
          }
          *(undefined1 *)(param_1 + 10) = 3;
          CsrBtCmReadRemoteNameReqSend(CSR_BT_SD_IFACEQUEUE,param_3);
        }
        else {
          cVar6 = ap_is_log_enable();
          if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
            local_240[0] = 0;
            local_240[1] = 0;
            local_240[2] = 0;
            local_240[3] = 0;
            local_240[4] = 0;
            local_240[5] = 0;
            local_240[6] = 0;
            local_240[7] = 0;
            memset(&local_200,0,0x200);
            gettimeofday(&local_290,(__timezone_ptr_t)0x0);
            localtime_r(&local_290.tv_sec,&local_278);
            snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                     CONCAT71(local_290.tv_usec._1_7_,(undefined1)local_290.tv_usec) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : Changing mainInst->processState state from %d to %d%s",
                    (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0,"\n");
            snprintf((char *)&local_200,0x200,
                     "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d",
                     (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0);
            printf_file_limit_size(&local_200);
          }
          *(undefined1 *)(param_1 + 10) = 0;
          cVar6 = ap_is_log_enable();
          if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
            local_240[0] = 0;
            local_240[1] = 0;
            local_240[2] = 0;
            local_240[3] = 0;
            local_240[4] = 0;
            local_240[5] = 0;
            local_240[6] = 0;
            local_240[7] = 0;
            memset(&local_200,0,0x200);
            gettimeofday(&local_290,(__timezone_ptr_t)0x0);
            localtime_r(&local_290.tv_sec,&local_278);
            snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                     CONCAT71(local_290.tv_usec._1_7_,(undefined1)local_290.tv_usec) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : send app all count:%d%s",(char *)local_240,"goc Stack",
                    (uint)*(ushort *)(*(long *)(param_1 + 0x18) + 0xde),"\n");
            snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : send app all count:%d",
                     (char *)local_240,"goc Stack",
                     (uint)*(ushort *)(*(long *)(param_1 + 0x18) + 0xde));
            printf_file_limit_size(&local_200);
          }
          CsrBtSdSendReadServicesCfm(param_1,*(undefined8 *)(param_1 + 0x18),0,0xf);
          CsrBtSdUtilGo2Idle(param_1);
        }
        goto LAB_003da6bc;
      }
      cVar6 = ap_is_log_enable();
      if (cVar6 != '\0') goto LAB_003da98c;
      *(undefined1 *)(param_1 + 10) = 0;
      param_5 = 8;
      param_4 = 0x1804;
    }
    if (*(short *)(param_1 + 0xd0) == 0xe) {
      CsrBtSdSendReadServicesCfm(param_1,*(undefined8 *)(param_1 + 0x18),param_4,param_5);
    }
    else if (*(short *)(param_1 + 0xd0) == 5) {
      CsrBtSdSendReadAvailableServicesCfm(param_1,*(undefined8 *)(param_1 + 0x18),param_4,param_5);
    }
    else {
      CsrBtSdSendReadServiceRecordCfm(*(undefined2 *)(param_1 + 8),param_4,param_5);
    }
  }
  else {
    cVar6 = ap_is_log_enable();
    if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      local_240[0] = 0;
      local_240[1] = 0;
      local_240[2] = 0;
      local_240[3] = 0;
      local_240[4] = 0;
      local_240[5] = 0;
      local_240[6] = 0;
      local_240[7] = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&local_290,(__timezone_ptr_t)0x0);
      localtime_r(&local_290.tv_sec,&local_278);
      snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,
               CONCAT71(local_290.tv_usec._1_7_,(undefined1)local_290.tv_usec) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Changing mainInst->processState state from %d to %d%s",
              (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0,"\n");
      snprintf((char *)&local_200,0x200,
               "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d",
               (char *)local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0);
      printf_file_limit_size(&local_200);
    }
    *(undefined1 *)(param_1 + 10) = 0;
  }
  CsrBtSdUtilGo2Idle(param_1);
LAB_003da6bc:
  CsrBtUtilBllFreeLinkedList(local_2c8,CsrBtUtilBllPfreeWrapper);
  return;
}

