// 功能：功能未能确认；可见对 CsrBtHoghFindConnById、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtHoghGattPrimHandler
// address: 0x5913ec
// body: available
// range: 0x5913ec-0x591b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHoghGattPrimHandler(undefined8 param_1,undefined2 *param_2)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined2 *puVar10;
  ushort local_2;
  
  switch(*param_2) {
  case 0x8000:
    lVar3 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 6));
    if (lVar3 != 0) {
      if (*(int *)(param_2 + 4) == 0x2e0000) {
        *(undefined4 *)(lVar3 + 0x10) = *(undefined4 *)(param_2 + 2);
        puVar6 = (undefined8 *)CsrPmemAlloc(0xc);
        *puVar6 = *(undefined8 *)(lVar3 + 0x18);
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(lVar3 + 0x20);
        uVar9 = CsrBtGattWhitelistAddReq_struct(*(undefined4 *)(param_2 + 2),1,puVar6);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
        uVar9 = CsrBtGattParamConnectionReq_struct
                          (*(undefined4 *)(lVar3 + 0x10),0x23,0x12,6,0x28,0,0x800,
                           *(undefined2 *)(lVar3 + 0x4e),0x50,0x800,499,10,0xc80);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
        cVar2 = CsrBtBdAddrEqZero(lVar3 + 0x1c);
        if ((cVar2 == '\0') || (*(char *)(lVar3 + 0x18) != '\0')) {
          uVar9 = CsrBtGattCentralReq_struct
                            (*(undefined4 *)(param_2 + 2),*(undefined8 *)(lVar3 + 0x18),
                             *(undefined4 *)(lVar3 + 0x20),5,*(undefined2 *)(lVar3 + 0x34));
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
          CsrBtHoghChangeConnState(lVar3,1,param_2[4]);
          return;
        }
        local_2 = 0x1812;
        puVar6 = (undefined8 *)CsrPmemAlloc(0x20);
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        *(undefined1 *)puVar6 = 3;
        uVar9 = CsrMemDup(&local_2,2);
        *(undefined1 *)((long)puVar6 + 2) = 2;
        puVar6[1] = uVar9;
        *(undefined1 *)((long)puVar6 + 1) = 2;
        *(undefined1 *)(puVar6 + 2) = 2;
        uVar9 = CsrMemDup(&local_2,2);
        *(undefined1 *)((long)puVar6 + 0x12) = 2;
        *(undefined1 *)((long)puVar6 + 0x11) = 2;
        puVar6[3] = uVar9;
        uVar9 = CsrBtGattParamScanReq_struct(*(undefined4 *)(lVar3 + 0x10),0x23,0x12);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
        uVar9 = CsrBtGattScanReq_struct(*(undefined4 *)(lVar3 + 0x10),1,0,0,0,2,puVar6);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
        CsrBtHoghChangeConnState(lVar3,0,param_2[4]);
        return;
      }
LAB_005914b4:
      CsrBtHoghRemoveConnInst(lVar3,param_2[4],param_2[5]);
      return;
    }
    uVar9 = CsrBtGattUnregisterReq_struct(*(undefined4 *)(param_2 + 2));
    goto LAB_0059194c;
  case 0x8001:
    lVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (lVar3 != 0) {
      *(undefined4 *)(lVar3 + 0x10) = 0;
      CsrBtHoghRemoveConnInst(lVar3,0,0x34);
    }
    break;
  default:
    CsrBtGattFreeUpstreamMessageContents(0x131,param_2);
    break;
  case 0x8009:
    lVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (lVar3 != 0) {
      if (*(int *)(param_2 + 4) != 0x2e0000) goto LAB_005914b4;
      *(undefined4 *)(lVar3 + 0x24) = *(undefined4 *)(param_2 + 6);
    }
    break;
  case 0x800b:
    lVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (lVar3 != 0) {
      if (*(int *)(param_2 + 4) != 0x2e0000) goto LAB_005914b4;
      if (*(char *)(lVar3 + 0x32) == '\x01') {
        puVar10 = (undefined2 *)CsrPmemAlloc(0x20);
        *puVar10 = 0x12;
        *(undefined1 *)(puVar10 + 0xc) = 0xff;
        *(undefined8 *)(puVar10 + 8) = 0;
        puVar10[1] = CSR_BT_HOGH_IFACEQUEUE;
        tbdaddr_copy(puVar10 + 2,lVar3 + 0x18);
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar10);
        CsrBtHoghChangeConnState(lVar3,2,0);
      }
      else if (*(char *)(lVar3 + 0x32) == '\x06') {
        CsrBtHoghChangeConnState(lVar3,4,0);
        CsrBtHoghWriteControlPoint(lVar3,0);
        if (*(char *)(lVar3 + 0x50) != '\0') {
          CsrBtHoghWriteScanParams(lVar3);
        }
        uVar9 = CsrBtGattSecurityReq_struct
                          (*(undefined4 *)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 0x24),
                           *(undefined2 *)(lVar3 + 0x30));
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
        CsrBtHoghConfigureIdleTimer(lVar3);
      }
    }
    break;
  case 0x800c:
    lVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (lVar3 != 0) {
      bVar1 = *(byte *)(lVar3 + 0x32);
      CsrBtHoghChangeConnState(lVar3,5,param_2[4]);
      *(undefined4 *)(lVar3 + 0x24) = 0;
      CsrBtHoghClearSavedPrims(lVar3,param_2[4],param_2[5]);
      if (1 < bVar1) {
        if (bVar1 < 4) {
          CsrBtHoghRemoveConnInst(lVar3,param_2[4],param_2[5]);
        }
        else if (bVar1 == 4) {
          CsrBtHoghConfigureReconnectTimer(lVar3);
        }
      }
    }
    break;
  case 0x800d:
    lVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if ((lVar3 != 0) && (*(int *)(param_2 + 4) != 0x2e0000)) goto LAB_005914b4;
    break;
  case 0x800e:
    lVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (lVar3 == 0) {
      return;
    }
    if (*(char *)(lVar3 + 0x32) == '\0') {
      if (1 < *(byte *)(param_2 + 4)) {
        return;
      }
      lVar4 = CsrBtHoghFindConnByAddr(param_1,param_2 + 6);
      if (lVar4 == 0) {
        uVar9 = CsrBtGattScanReq_struct(*(undefined4 *)(lVar3 + 0x10),0,0,0,0,0,0);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
        tbdaddr_copy(lVar3 + 0x18,param_2 + 6);
        uVar9 = CsrBtGattCentralReq_struct
                          (*(undefined4 *)(lVar3 + 0x10),*(undefined8 *)(lVar3 + 0x18),
                           *(undefined4 *)(lVar3 + 0x20),4,*(undefined2 *)(lVar3 + 0x34));
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
        CsrBtHoghChangeConnState(lVar3,1,0);
        return;
      }
      return;
    }
    uVar9 = CsrBtGattScanReq_struct(*(undefined4 *)(lVar3 + 0x10),0,0,0,0,0,0);
LAB_0059194c:
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
    break;
  case 0x8010:
  case 0x8028:
  case 0x802a:
  case 0x802e:
  case 0x8031:
  case 0x8036:
    break;
  case 0x8019:
    lVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (lVar3 == 0) {
      CsrPmemFree(*(undefined8 *)(param_2 + 0xc));
      *(undefined8 *)(param_2 + 0xc) = 0;
    }
    else {
      if (*(int *)(param_2 + 4) == 0x2e0000) {
        uVar8 = 0x34;
        uVar7 = 0;
      }
      else {
        uVar7 = param_2[4];
        uVar8 = param_2[5];
      }
      CsrBtHoghProcessReadConfirm
                (lVar3,param_2[0x10],*(undefined8 *)(param_2 + 0xc),param_2[8],uVar7,uVar8);
      *(undefined8 *)(param_2 + 0xc) = 0;
      CsrBtHoghConfigureIdleTimer(lVar3);
    }
    break;
  case 0x8024:
    lVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (lVar3 != 0) {
      if (*(int *)(param_2 + 4) == 0x2e0000) {
        uVar8 = 0x34;
        uVar7 = 0;
      }
      else {
        uVar7 = param_2[4];
        uVar8 = param_2[5];
      }
      CsrBtHoghProcessWriteConfirm(lVar3,param_2[8],uVar7,uVar8);
      CsrBtHoghConfigureIdleTimer(lVar3);
    }
    break;
  case 0x8025:
    lVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (lVar3 != 0) {
      if (*(ushort *)(lVar3 + 0x58) == param_2[0xc]) {
        CsrBtHoghWriteScanParams();
      }
      else {
        puVar10 = *(undefined2 **)(lVar3 + 0xe8);
        uVar7 = param_2[0xd];
        uVar9 = *(undefined8 *)(param_2 + 0x10);
        local_2 = param_2[0xc];
        lVar4 = CsrCmnListSearch(lVar3 + 0x60,CsrBtHoghServiceContainsHandle);
        if ((lVar4 != 0) && (lVar5 = CsrBtHoghFindReportInfoByHandle(lVar4,local_2), lVar5 != 0)) {
          if (*(char *)(lVar3 + 0x32) == '\x04') {
            CsrBtHoghGetReportIndSend
                      (*puVar10,*(undefined1 *)(lVar3 + 0x14),*(undefined1 *)(lVar4 + 0x10),
                       *(undefined1 *)(lVar5 + 0x13),*(undefined1 *)(lVar5 + 0x12),uVar7,uVar9,0,
                       0x34);
            *(undefined8 *)(param_2 + 0x10) = 0;
          }
          else if ((byte)(*(char *)(lVar3 + 0x32) - 2U) < 2) {
            CsrPmemFree(*(undefined8 *)(lVar5 + 0x18));
            *(undefined2 *)(lVar5 + 0x14) = uVar7;
            *(undefined8 *)(lVar5 + 0x18) = uVar9;
            *(undefined8 *)(param_2 + 0x10) = 0;
          }
        }
      }
      CsrBtHoghConfigureIdleTimer(lVar3);
    }
    CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
    *(undefined8 *)(param_2 + 0x10) = 0;
    break;
  case 0x8037:
    lVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (lVar3 != 0) {
      if (param_2[4] == 0) {
        if (*(char *)(lVar3 + 0x32) == '\x03') {
          CsrBtHoghConnConfigComplete();
        }
        else if (*(char *)(lVar3 + 0x32) == '\x04') {
          CsrBtHoghConfigureIdleTimer();
        }
      }
      else {
        CsrBtHoghRemoveConnInst(lVar3,param_2[4],param_2[5]);
      }
    }
  }
  return;
}

