// 功能：功能未能确认；可见对 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilSdrGetServiceUuid32AndResult 的调用。
// rea decompile_all
// name: CsrBtHfgSdcResultHandler
// address: 0x3bbd50
// body: available
// range: 0x3bbd50-0x3bc3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgSdcResultHandler
               (long param_1,long param_2,undefined8 param_3,short param_4,short param_5)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  ushort *puVar9;
  void *pvVar10;
  size_t __n;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_5c;
  long local_38;
  short local_2c;
  undefined1 auStack_2a [2];
  undefined1 auStack_28 [2];
  ushort local_26;
  undefined1 auStack_24 [2];
  ushort local_22;
  int local_20;
  ushort local_1c [2];
  undefined4 local_18;
  uint local_14;
  uint local_10;
  int local_c;
  void *local_8;
  
  *(undefined1 *)(param_1 + 0xe0) = 0;
  *(undefined1 *)(param_1 + 0xe8) = 0;
  local_20 = 0;
  local_38 = param_2;
  if ((*(uint *)(param_1 + 0xe0) & 0xffff00) == 0) {
    if (((param_4 == 0) && (param_2 != 0)) &&
       (uVar7 = CsrBtUtilBllGetNofEntriesEx(param_2), uVar7 != 0)) {
      local_5c = 0;
      uVar13 = 0;
      do {
        cVar6 = CsrBtUtilSdrGetServiceUuid32AndResult
                          (local_38,uVar13,&local_20,&local_2c,auStack_2a,auStack_28);
        if ((cVar6 != '\0') && (local_2c == 0)) {
          local_18 = 0;
          if (local_20 == 0x111e) {
            if (*(byte *)(param_1 + 0x20) < 2) {
              *(undefined1 *)(param_1 + 0x20) = 1;
              cVar6 = CsrBtUtilSdrGetServiceHandle(local_38,uVar13,&local_18);
              if (cVar6 == '\x01') {
                *(short *)(param_1 + 0xa4) = *(short *)(param_1 + 0xa4) + 1;
                *(undefined4 *)(param_1 + 0xa0) = local_18;
              }
              cVar6 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid
                                (local_38,uVar13,0x311,local_1c);
              if (cVar6 == '\x01') {
                *(uint *)(param_1 + 0x34) = (uint)local_1c[0];
              }
              cVar6 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid
                                (local_38,uVar13,0x100,&local_8,&local_26);
              if (cVar6 == '\x01') {
                __n = (size_t)local_26;
                if (0x32 < local_26) {
                  __n = 0x32;
                  local_26 = 0x32;
                }
                pvVar10 = memcpy((void *)(param_1 + 0x38),local_8,__n);
                CsrUtf8StrTruncate(pvVar10,__n);
              }
              lVar5 = local_38;
              cVar6 = CsrBtUtilSdrGetNofAttributes(local_38,uVar13 & 0xffff,&local_14);
              if ((cVar6 == '\x01') && (local_14 != 0)) {
                uVar12 = 0;
                bVar4 = false;
                uVar11 = 0;
                do {
                  uVar1 = uVar11 + 1;
                  puVar9 = (ushort *)
                           CsrBtUtilSdrGetAttributePointer(lVar5,uVar13 & 0xffff,uVar11,auStack_24);
                  if ((puVar9 != (ushort *)0x0) && (puVar9[2] == 9)) {
                    uVar2 = *puVar9;
                    cVar6 = CsrBtUtilSdpExtractUint
                                      (puVar9 + 6,(short)(uVar2 - 10),&local_10,&local_22,0);
                    if ((cVar6 == '\x01') && (local_10 == 9)) {
                      uVar11 = uVar12 + local_22;
                      uVar3 = (uVar2 - 10 & 0xffff) - (uint)local_22;
                      uVar12 = uVar11 & 0xffff;
                      cVar6 = CsrBtUtilSdpExtractUint
                                        ((long)puVar9 + (ulong)(ushort)uVar11 + 0xc,(short)uVar3,
                                         &local_c,&local_22,1);
                      if (cVar6 == '\x01') {
                        uVar11 = uVar12 + local_22;
                        uVar12 = uVar11 & 0xffff;
                        cVar6 = CsrBtUtilSdpExtractUint
                                          ((long)puVar9 + (ulong)(ushort)uVar11 + 0xc,
                                           (uVar3 & 0xffff) - (uint)local_22,&local_10,&local_22,1);
                        if ((cVar6 == '\x01') &&
                           (uVar12 = uVar12 + local_22 & 0xffff, local_c == 0x111e)) {
                          local_5c = local_10 & 0xffff;
                          bVar4 = true;
                        }
                      }
                    }
                  }
                  uVar11 = uVar1;
                } while (uVar1 < local_14);
                if (bVar4) {
                  *(undefined2 *)(param_1 + 0xb0) = (undefined2)local_5c;
                }
              }
            }
          }
          else if ((local_20 == 0x1108) && ((*(byte *)(param_1 + 0x20) & 0xfd) == 0)) {
            *(undefined1 *)(param_1 + 0x20) = 2;
            cVar6 = CsrBtUtilSdrGetServiceHandle(local_38,uVar13,&local_18);
            if (cVar6 == '\x01') {
              *(short *)(param_1 + 0xac) = *(short *)(param_1 + 0xac) + 1;
              *(undefined4 *)(param_1 + 0xa8) = local_18;
            }
            cVar6 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid
                              (local_38,uVar13,0x302,local_1c);
            if (cVar6 == '\x01') {
              *(undefined4 *)(param_1 + 0x34) = 0x10;
            }
            else {
              *(undefined4 *)(param_1 + 0x34) = 0;
            }
          }
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 != uVar7);
    }
    CsrBtUtilBllFreeLinkedList(&local_38,CsrBtUtilBllPfreeWrapper);
    *(short *)(param_1 + 0x9c) = param_4;
    uVar7 = *(uint *)(param_1 + 0xe0);
  }
  else {
    *(undefined2 *)(param_1 + 0xa4) = 0;
    *(undefined2 *)(param_1 + 0xac) = 0;
    CsrBtUtilBllFreeLinkedList(&local_38,CsrBtUtilBllPfreeWrapper);
    *(short *)(param_1 + 0x9c) = param_4;
    uVar7 = *(uint *)(param_1 + 0xe0);
  }
  if ((uVar7 & 0xff00ff00) == 0) {
    if (*(char *)(param_1 + 0xe2) != '\0') {
      CsrBtHfgSendHfgServiceConnectInd(param_1,3,0x18);
      CsrBtHfgLinkConnectFailed(param_1);
      *(undefined1 *)(param_1 + 0xe2) = 0;
      return;
    }
    if ((param_4 != 0) || (param_5 != 0xc)) {
      CsrBtHfgSendHfgServiceConnectInd(param_1,5,0x18);
      CsrBtHfgLinkConnectFailed(param_1);
      return;
    }
    CsrBtHfgSendCmControlReq(param_1);
    if (*(char *)(param_1 + 0x20) != '\x02') {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      if (*(int *)(param_1 + 0x108) != 0) {
        CsrSchedTimerCancel(*(int *)(param_1 + 0x108),&local_c,&local_8);
      }
      uVar8 = CsrSchedTimerSet(30000000,CsrBtHfgConnectionTimeout,0,param_1);
      *(undefined4 *)(param_1 + 0x108) = uVar8;
      CsrBtHfgSendHfgHouseCleaning(param_1);
      return;
    }
    CsrBtHfgSendHfgHouseCleaning(param_1);
    *(undefined4 *)(param_1 + 0x18) = 2;
    *(undefined4 *)(param_1 + 0x14) = 3;
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 10;
    *(undefined1 *)(param_1 + 0xf8) = 0;
    *(undefined1 *)(param_1 + 0xe0) = 0;
    CsrBtHfgSendHfgServiceConnectInd(param_1,0,0x18);
    CsrBtHfgLinkConnectSuccess(param_1);
  }
  else {
    if ((param_4 == 0) && (param_5 == 0xc)) {
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(param_1 + 0x24),0);
      CsrBtCmPutMessageDownstream();
      return;
    }
    if (*(char *)(param_1 + 0xe1) != '\0') {
      CsrBtHfgSendHfgDisconnectInd(param_1,1,param_4,param_5);
      *(undefined1 *)(param_1 + 0xe1) = 0;
      CsrBtHfgLinkConnectFailed(param_1);
      return;
    }
    CsrBtHfgSendHfgServiceConnectInd(param_1,2,0x18);
    *(undefined1 *)(param_1 + 0xe3) = 0;
    CsrBtHfgLinkConnectFailed(param_1);
  }
  return;
}

