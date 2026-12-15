// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetAddr、CsrBtAvrcpUtilGo2Idle 的调用。
// rea decompile_all
// name: CsrBtAvrcpSdpResultHandler
// address: 0x397a90
// body: available
// range: 0x397a90-0x398287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtAvrcpSdpResultHandler
               (undefined2 *param_1,long param_2,undefined8 param_3,ushort param_4,short param_5)

{
  uint uVar1;
  ushort uVar2;
  short sVar3;
  bool bVar4;
  long lVar5;
  char cVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined2 *puVar12;
  short *psVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint local_2f8;
  ulong local_2e0;
  undefined8 local_2b0;
  long local_2a8;
  short local_29a;
  undefined1 auStack_298 [2];
  undefined1 auStack_296 [2];
  undefined2 local_294;
  ushort local_292;
  int local_290;
  uint local_28c;
  timeval local_288;
  tm local_278;
  char local_240 [8];
  undefined8 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char local_200 [8];
  ushort local_1f8;
  ushort local_1f6;
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [488];
  
  local_2b0 = param_3;
  local_2a8 = param_2;
  lVar10 = CsrCmnListSearchOffsetAddr(param_1 + 0x5c,0x10,&local_2b0);
  *(undefined1 *)(param_1 + 0x14) = 0;
  if (lVar10 == 0) {
    if ((param_4 == 3) && (param_5 == 0xc)) {
      CsrBtAvrcpUtilGo2Idle(param_1);
    }
  }
  else {
    cVar6 = ap_is_log_enable();
    if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_240[0] = '\0';
      local_240[1] = '\0';
      local_240[2] = '\0';
      local_240[3] = '\0';
      local_240[4] = '\0';
      local_240[5] = '\0';
      local_240[6] = '\0';
      local_240[7] = '\0';
      local_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&local_288,(__timezone_ptr_t)0x0);
      localtime_r(&local_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,local_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : AvrcpSdpResult sdpState:0x%x resultCode:0x%x%s",local_240,
              "goc Stack",(uint)*(byte *)(lVar10 + 0x90),(uint)param_4,"\n");
      snprintf(local_200,0x200,"[%s]: [I][%s] : AvrcpSdpResult sdpState:0x%x resultCode:0x%x",
               local_240,"goc Stack",(uint)*(byte *)(lVar10 + 0x90),(uint)param_4);
      printf_file_limit_size(local_200);
    }
    if (*(char *)(lVar10 + 0x90) == '\x01') {
      CsrBtAvrcpConfigRoleNoSupport(local_200);
      CsrBtAvrcpConfigRoleNoSupport(local_240);
      if (((param_4 == 0) && (param_5 == 0xc)) && (local_2a8 != 0)) {
        uVar9 = CsrBtUtilBllGetNofEntriesEx();
        if (uVar9 != 0) {
          uVar17 = 0;
          do {
            cVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                              (local_2a8,uVar17,&local_290,&local_29a,auStack_298,auStack_296);
            if ((cVar6 != '\0') && (local_29a == 0)) {
              if (local_290 == 0x110c) {
                FUN_003970c8(local_2a8,uVar17,lVar10 + 0x138,lVar10 + 0x13a,auStack_1f0,auStack_1e8)
                ;
                lVar5 = local_2a8;
                local_1f8 = *(ushort *)(lVar10 + 0x138);
                uVar2 = param_1[0x58];
                local_1f6 = *(ushort *)(lVar10 + 0x13a);
                if (uVar2 < 0x104) {
                  local_200[0] = '\x01';
                  *(undefined2 *)(lVar10 + 0x1c8) = 0;
                }
                else {
                  if ((0x103 < local_1f8) && ((local_1f6 & 0xc5) != 0)) {
                    *(ushort *)(lVar10 + 0x1e0) = *(ushort *)(lVar10 + 0x1e0) | 0x40;
                  }
                  local_200[0] = '\x01';
                  *(undefined2 *)(lVar10 + 0x1c8) = 0;
                  if (((0x105 < uVar2) && (0x105 < local_1f8)) && ((local_1f6 >> 8 & 1) != 0)) {
                    local_292 = 0;
                    local_294 = 0;
                    local_28c = 0;
                    local_278.tm_sec = 0;
                    local_288.tv_sec._0_4_ = 0;
                    cVar6 = CsrBtUtilSdrGetNofAttributes(local_2a8,uVar17 & 0xffff,&local_28c);
                    if ((cVar6 != '\0') && (local_28c != 0)) {
                      bVar4 = false;
                      uVar16 = 0;
                      local_2e0 = 0;
                      local_2f8 = 0;
                      do {
                        psVar13 = (short *)CsrBtUtilSdrGetAttributePointer
                                                     (lVar5,uVar17 & 0xffff,uVar16,&local_294);
                        if ((psVar13 != (short *)0x0) && (psVar13[2] == 0xd)) {
                          sVar3 = *psVar13;
                          cVar6 = CsrBtUtilSdpExtractUint
                                            ((long)psVar13 + local_2e0 + 0xc,sVar3 + -10,&local_288,
                                             &local_292,0);
                          if (cVar6 != '\0') {
                            local_2e0 = (ulong)((int)local_2e0 + (uint)local_292) &
                                        0xffffffff0000ffff;
                            if ((uint)local_288.tv_sec == 0xd) {
                              uVar14 = (uint)(ushort)((sVar3 + -10) - local_292);
                              while (uVar14 != 0) {
                                cVar6 = CsrBtUtilSdpExtractUint
                                                  ((long)psVar13 + local_2e0 + 0xc,uVar14,&local_278
                                                   ,&local_292,1);
                                if (cVar6 == '\0') break;
                                uVar1 = (int)local_2e0 + (uint)local_292;
                                local_2e0 = (ulong)uVar1 & 0xffffffff0000ffff;
                                uVar15 = uVar14 - local_292 & 0xffff;
                                cVar6 = CsrBtUtilSdpExtractUint
                                                  ((long)psVar13 + ((ulong)uVar1 & 0xffff) + 0xc,
                                                   uVar15,&local_288,&local_292,1);
                                if (cVar6 == '\0') break;
                                uVar15 = uVar15 - local_292;
                                uVar1 = (int)local_2e0 + (uint)local_292;
                                local_2e0 = (ulong)uVar1 & 0xffffffff0000ffff;
                                uVar14 = uVar15 & 0xffff;
                                if (local_278.tm_sec == 0x100) {
                                  local_2f8 = (uint)local_288.tv_sec & 0xffff;
                                  cVar6 = CsrBtUtilSdpExtractUint
                                                    ((long)psVar13 + ((ulong)uVar1 & 0xffff) + 0xc,
                                                     uVar14,&local_278,&local_292,1);
                                  if (cVar6 == '\0') break;
                                  sVar3 = (short)uVar15 - local_292;
                                  uVar14 = (int)local_2e0 + (uint)local_292;
                                  local_2e0 = (ulong)uVar14 & 0xffffffff0000ffff;
                                  if (local_278.tm_sec == 8) {
                                    bVar4 = true;
                                    break;
                                  }
                                  cVar6 = CsrBtUtilSdpExtractUint
                                                    ((long)psVar13 + ((ulong)uVar14 & 0xffff) + 0xc,
                                                     sVar3,&local_288,&local_292,1);
                                  if (cVar6 == '\0') break;
                                  uVar14 = (uint)(ushort)(sVar3 - local_292);
                                  local_2e0 = (ulong)((int)local_2e0 + (uint)local_292) &
                                              0xffffffff0000ffff;
                                }
                              }
                            }
                          }
                        }
                        uVar16 = uVar16 + 1;
                      } while (uVar16 < local_28c);
                      if (bVar4) {
                        *(undefined2 *)(lVar10 + 0x1c8) = (undefined2)local_2f8;
                        *(ushort *)(lVar10 + 0x1e0) = *(ushort *)(lVar10 + 0x1e0) | 0x100;
                      }
                    }
                  }
                }
              }
              else if (local_290 == 0x110e) {
                FUN_003970c8(local_2a8,uVar17,lVar10 + 0xa8,lVar10 + 0xaa,&local_230,&uStack_228);
                local_238 = CONCAT44(local_238._4_4_,*(undefined4 *)(lVar10 + 0xa8));
                if ((((*(char *)(lVar10 + 0x91) != '\x01') && (0x105 < (ushort)param_1[0x58])) &&
                    (0x105 < *(ushort *)(lVar10 + 0xa8))) &&
                   ((*(ushort *)(lVar10 + 0xaa) & 0x380) != 0)) {
                  puVar12 = (undefined2 *)CsrPmemAlloc(0x18);
                  *puVar12 = 0x300;
                  uVar7 = CsrSchedTaskQueueGet();
                  puVar12[1] = uVar7;
                  puVar12[2] = param_1[0x4d];
                  *(undefined8 *)(puVar12 + 4) = *(undefined8 *)(lVar10 + 0x10);
                  *(undefined1 *)(puVar12 + 8) = *(undefined1 *)(lVar10 + 0x18);
                  uVar7 = param_1[0x70];
                  puVar12[10] = *(undefined2 *)(*(long *)(lVar10 + 0x98) + 0x10);
                  puVar12[9] = uVar7;
                  CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar12);
                }
                local_240[0] = 1;
              }
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 != uVar9);
        }
      }
      if (*(char *)(lVar10 + 0x26) == '\x01') {
        uVar11 = 0;
        if (local_200[0] != '\0') {
          uVar11 = CsrMemDup(local_200,0x20);
        }
        *(undefined8 *)(param_1 + 0x24) = uVar11;
        uVar11 = 0;
        if (local_240[0] != '\0') {
          uVar11 = CsrMemDup(local_240,0x20);
        }
        *(undefined8 *)(param_1 + 0x28) = uVar11;
        CsrBtAvrcpUtilConnect(lVar10);
      }
      else if ((*(char *)(lVar10 + 0x26) == '\x03') &&
              (CsrBtAvrcpRemoteFeaturesIndSend
                         (*param_1,*(undefined1 *)(lVar10 + 0x18),*(undefined8 *)(lVar10 + 0x10),
                          local_200,local_240), *(short *)(lVar10 + 0x1c8) != 0)) {
        *(undefined1 *)(lVar10 + 0x1ca) = 2;
        puVar12 = (undefined2 *)CsrPmemAlloc(0x14);
        *puVar12 = 0x200;
        uVar7 = CsrSchedTaskQueueGet();
        puVar12[1] = uVar7;
        *(undefined1 *)(puVar12 + 2) = *(undefined1 *)(lVar10 + 0x18);
        *(undefined8 *)(puVar12 + 4) = *(undefined8 *)(lVar10 + 0x10);
        uVar7 = *(undefined2 *)(lVar10 + 0x1c8);
        puVar12[9] = param_1[0x70];
        puVar12[8] = uVar7;
        CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar12);
      }
      *(undefined1 *)(lVar10 + 0x90) = 2;
    }
    else if ((*(char *)(lVar10 + 0x90) == '\x02') && (*(char *)(lVar10 + 0x26) != '\x04')) {
      CsrBtAvrcpConnectCfmSend(*param_1,lVar10 + 0x10,0,0xffffffff,0,0,0xffff8006,0x11,0);
      CsrCmnListElementRemove(param_1 + 0x5c,lVar10);
      CsrBtAvrcpUtilGo2Idle(param_1);
    }
  }
  CsrBtUtilBllFreeLinkedList(&local_2a8,CsrBtUtilBllPfreeWrapper);
  return;
}

