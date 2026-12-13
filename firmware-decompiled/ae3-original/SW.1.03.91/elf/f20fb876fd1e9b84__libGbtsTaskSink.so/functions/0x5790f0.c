// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: CsrBtGattAttRemoveCfmHandler
// address: 0x5790f0
// body: available
// range: 0x5790f0-0x5793af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattAttRemoveCfmHandler(long param_1)

{
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  short *psVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined2 *puVar8;
  short sVar9;
  short sVar10;
  undefined8 local_20;
  short local_18;
  short local_16;
  undefined2 local_14;
  
  puVar8 = *(undefined2 **)(param_1 + 0x18);
  lVar3 = CsrCmnListSearch(param_1 + 0x20,CsrBtGattQueueFindBtConnId);
  if ((lVar3 == 0) || (*(long *)(lVar3 + 0x18) == 0)) {
    CsrStateEventExceptionWithInfo
              ("ATT_REMOVE_CFM no qElem",0x12,*puVar8,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
               ,0x3fc);
    return;
  }
  lVar4 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,lVar3 + 0x14);
  if (lVar4 == 0) {
    CsrStateEventExceptionWithInfo
              ("ATT_REMOVE_CFM no app",0x12,*puVar8,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
               ,0x3f7);
  }
  else {
    psVar5 = *(short **)(lVar3 + 0x18);
    sVar9 = *psVar5;
    if (sVar9 == 3) {
      CsrBtGattDbDeallocCfmSend
                (*(undefined4 *)(lVar3 + 0x14),0,0x2e,*(undefined2 *)(lVar4 + 0x16),
                 *(undefined2 *)(lVar4 + 0x18));
      sVar9 = *(short *)(lVar4 + 0x16);
      sVar10 = *(short *)(lVar4 + 0x18);
      *(undefined2 *)(lVar4 + 0x16) = 0;
      *(undefined2 *)(lVar4 + 0x18) = 0;
      CsrCmnListSort(param_1 + 0x48,CsrBtGattAppInstSortByAttributeValue);
      CsrBtGattQueueRestoreHandler(param_1,lVar3);
    }
    else if (sVar9 == 5) {
      if (puVar8[3] == 0) {
        sVar9 = psVar5[4];
        uVar7 = 0x2e;
        sVar10 = psVar5[5];
        uVar1 = *(undefined4 *)(lVar3 + 0x14);
      }
      else {
        uVar1 = *(undefined4 *)(lVar3 + 0x14);
        sVar10 = 0;
        sVar9 = 0;
        uVar7 = 0x2d;
      }
      CsrBtGattDbRemoveCfmSend(uVar1,puVar8[3],uVar7,puVar8[2]);
      CsrBtGattQueueRestoreHandler(param_1,lVar3);
    }
    else {
      if (sVar9 != 1) {
        CsrStateEventExceptionWithInfo
                  ("ATT_REMOVE_CFM invalid type",0x12,*puVar8,0,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                   ,0x3d8);
        return;
      }
      sVar9 = *(short *)(lVar4 + 0x16);
      sVar10 = *(short *)(lVar4 + 0x18);
      cVar2 = CsrBtGattStopAdvertiseProcedure(param_1,lVar4,4);
      if ((cVar2 == '\0') && (cVar2 = CsrBtGattStopScanProcedure(param_1,lVar4,3), cVar2 == '\0')) {
        CsrBtGattUnregisterCfmHandler(param_1,lVar3,1);
      }
    }
    if (sVar9 != 0) {
      local_20._0_4_ = CONCAT22(sVar10,sVar9);
      CsrCmnListIterateAllowRemove
                (param_1 + 0x98,CsrBtGattSdpInstIterateUnregisterHandler,&local_20);
      CsrBtGattSdsRequestHandler(param_1,0x12);
      local_14 = 0;
      local_20 = param_1;
      local_18 = sVar9;
      local_16 = sVar10;
      CsrCmnListIterate(param_1 + 0x70,CsrBtGattConnInstSendServiceChanged,&local_20);
      puVar6 = (undefined8 *)CsrPmemAlloc(0x24);
      *(undefined4 *)(puVar6 + 4) = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      *(undefined8 *)((long)puVar6 + 4) = 0;
      *(undefined2 *)puVar6 = 0x11;
      *(short *)((long)puVar6 + 0x1e) = sVar9;
      *(undefined4 *)(puVar6 + 2) = 0x20;
      *(short *)(puVar6 + 4) = sVar10;
      CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar6);
      return;
    }
  }
  return;
}

