// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtSdGattDbServiceChanged 的调用。
// rea decompile_all
// name: CsrBtSdGattHandler
// address: 0x3e6cb4
// body: available
// range: 0x3e6a00-0x3e6bf3 inclusive
// range: 0x3e6cb4-0x3e6fb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3e6a60 to 0x3e67cc FUN_003e67cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e6ab0 to 0x23be20 CsrBtSdGattDbSearchCleanup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e6ac0 to 0x2399f0 CsrBtSdCmReadRemoteNameContinue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e6b38 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e6b98 to 0x242cf0 CsrBtSdGattDbContinueSearch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e6d64 to 0x2445e0 CsrBtSdGattDbSearchHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e6d8c to 0x3e6964 FUN_003e6964 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e6dd4 to 0x3e6c30 FUN_003e6c30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e6e0c to 0x2445a0 CsrBtSdGattDbServiceChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e6e3c to 0x23cd00 CsrBtSdGattDisconnect (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e6e50 to 0x239040 le_search_resault (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e6f24 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the ter
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void CsrBtSdGattHandler(long *param_1)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  char cVar6;
  long lVar7;
  undefined8 uVar8;
  short *psVar9;
  uint uVar10;
  long lVar11;
  ulong unaff_x30;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined5 uStack_15;
  undefined1 uStack_10;
  undefined7 uStack_f;
  undefined1 local_8;
  
  psVar9 = (short *)*param_1;
  sVar4 = *psVar9;
  if (sVar4 == -0x7fd1) {
    lVar7 = CsrCmnListSearch(param_1 + 4,CsrBtSdUtilCompareBdaddr,psVar9 + 6);
    if (lVar7 == 0) {
      return;
    }
    if (*(long *)(lVar7 + 0xd0) == 0) {
      return;
    }
    CsrBtSdGattDbServiceChanged(param_1,lVar7);
    return;
  }
  cVar6 = *(char *)((long)param_1 + 10);
  if (cVar6 == '\r') {
    switch(sVar4) {
    case -0x7ff7:
    case -0x7fda:
switchD_003e6d10_caseD_8009:
LAB_003e6dc8:
      FUN_003e6c30(param_1);
      return;
    default:
      if (*(int *)(param_1[3] + 0xbc) != 0) {
        CsrBtSdGattDbSearchHandler(param_1);
        return;
      }
      break;
    case -0x7ff5:
LAB_003e6a00:
      lVar7 = *param_1;
      if (*(int *)(lVar7 + 8) == 0x2e0000) {
        cVar6 = *(char *)((long)param_1 + 10);
        if (cVar6 == '\r') {
          uVar8 = CsrBtGattParamConnUpdateReq_struct
                            (*(undefined4 *)((long)param_1 + 0x104),
                             *(undefined4 *)(param_1[3] + 0xbc),6,0x28,0,0x800,0,0,1,
                             unaff_x30 & 0xffffffffffffff00);
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
          CsrBtSdGattDbContinueSearch(param_1);
          return;
        }
        if (cVar6 == '\x0e') {
          uVar8 = CsrBtGattDisconnectReq_struct
                            (*(undefined4 *)((long)param_1 + 0x104),
                             *(undefined4 *)(param_1[3] + 0xbc));
        }
        else if (cVar6 == '\x06') {
          uStack_17 = 0;
          uStack_15 = 0;
          uStack_10 = 0;
          uStack_f = 0;
          local_8 = 0;
          local_18 = 2;
          uStack_16 = 0x28;
          local_30 = 0;
          local_40 = 0x280002;
          uStack_38 = 0;
          uVar8 = CsrBtGattDiscoverServicesReq_struct
                            (*(undefined4 *)((long)param_1 + 0x104),
                             *(undefined4 *)(param_1[3] + 0xbc),&local_40);
        }
        else {
          if (cVar6 != '\x03') {
            return;
          }
          uStack_17 = 0;
          uStack_15 = 0;
          uStack_10 = 0;
          uStack_f = 0;
          local_8 = 0;
          local_18 = 2;
          uStack_16 = 0x2a;
          local_30 = 0;
          local_40 = 0x2a0002;
          uStack_38 = 0;
          uVar8 = CsrBtGattReadByUuidReq_struct
                            (*(undefined4 *)((long)param_1 + 0x104),
                             *(undefined4 *)(param_1[3] + 0xbc),1,0xffffffff,&local_40);
        }
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
        return;
      }
      lVar11 = param_1[3];
      *(undefined4 *)(lVar11 + 0xbc) = 0;
      if (*(char *)((long)param_1 + 0xc) == '\x01') {
        CsrBtSdCmReadRemoteNameContinue();
        return;
      }
      if (*(char *)((long)param_1 + 10) == '\r') {
        uVar2 = *(undefined2 *)(lVar7 + 10);
        uVar3 = *(undefined2 *)(lVar7 + 8);
      }
      else {
        if (*(char *)((long)param_1 + 10) != '\x0e') {
          FUN_003e67cc(param_1,*(undefined2 *)(lVar7 + 8),*(undefined2 *)(lVar7 + 10));
          return;
        }
        uVar2 = *(undefined2 *)(lVar11 + 0xdc);
        uVar3 = *(undefined2 *)(lVar11 + 0xda);
      }
      CsrBtSdGattDbSearchCleanup(param_1,uVar3,uVar2);
      return;
    case -0x7ff4:
switchD_003e6d10_caseD_800c:
LAB_003e6d80:
      FUN_003e6964(param_1);
      return;
    case -0x7fd6:
    case -0x7fd2:
    case -0x7fcf:
      break;
    }
  }
  else {
    if (cVar6 == '\x0e') {
      if (sVar4 != -0x7ff7) {
        if (sVar4 != -0x7ff4) {
          return;
        }
        goto LAB_003e6d80;
      }
      goto LAB_003e6dc8;
    }
    switch(sVar4) {
    case -0x8000:
      if (*(int *)(psVar9 + 4) == 0x2e0000) {
        *(undefined4 *)((long)param_1 + 0x104) = *(undefined4 *)(psVar9 + 2);
      }
      break;
    case -0x7ff7:
    case -0x7fda:
      goto switchD_003e6d10_caseD_8009;
    case -0x7ff5:
      goto LAB_003e6a00;
    case -0x7ff4:
      goto switchD_003e6d10_caseD_800c;
    case -0x7ff2:
      le_search_resault(psVar9);
      return;
    case -0x7fef:
      if (cVar6 == '\x06') {
        lVar7 = param_1[3];
        lVar11 = *(long *)(lVar7 + 0xe0);
        uVar5 = 0;
        if (*(short *)(lVar7 + 0xde) != 0) {
          uVar10 = 0;
          do {
            cVar6 = CsrBtUuidCompare(lVar11 + (ulong)uVar10 * 0x11,psVar9 + 8);
            if (cVar6 != '\0') {
              return;
            }
            lVar7 = param_1[3];
            uVar10 = uVar10 + 1;
            uVar5 = *(ushort *)(lVar7 + 0xde);
          } while (uVar10 < uVar5);
        }
        CsrBtSdResizeDiList(lVar7,uVar5 + 1);
        uVar8 = *(undefined8 *)(psVar9 + 0xc);
        puVar1 = (undefined8 *)
                 (*(long *)(param_1[3] + 0xe0) + (ulong)*(ushort *)(param_1[3] + 0xde) * 0x11);
        *puVar1 = *(undefined8 *)(psVar9 + 8);
        puVar1[1] = uVar8;
        *(char *)(puVar1 + 2) = (char)psVar9[0x10];
        *(short *)(param_1[3] + 0xde) = *(short *)(param_1[3] + 0xde) + 1;
      }
      break;
    case -0x7fee:
      if (cVar6 == '\x06') {
        if ((*(uint *)((long)param_1 + 0xc4) & 1) == 0) {
          local_18 = 2;
          uStack_17 = 0;
          uStack_15 = 0;
          uStack_10 = 0;
          uStack_f = 0;
          local_8 = 0;
          uStack_16 = 0x2a;
          local_30 = 0;
          local_40 = 0x2a0002;
          uStack_38 = 0;
          uVar8 = CsrBtGattReadByUuidReq_struct
                            (*(undefined4 *)((long)param_1 + 0x104),
                             *(undefined4 *)(param_1[3] + 0xbc),1,0xffffffff,&local_40);
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
          return;
        }
LAB_003e6e28:
        CsrBtSdGattDisconnect(param_1,param_1[3]);
        return;
      }
      break;
    case -0x7fe5:
      CsrBtSdUtilInfoRemoveTag(param_1,param_1 + 3,8);
      CsrBtSdUtilInfoUpdateTag(param_1,param_1 + 3,9,psVar9[7],*(undefined8 *)(psVar9 + 8));
      lVar7 = param_1[3];
      *(uint *)(lVar7 + 0x20) = *(uint *)(lVar7 + 0x20) | 0x10;
      CsrBtSdUtilUpdateTrustedDeviceList(lVar7);
      return;
    case -0x7fe4:
      if ((1 < (byte)(cVar6 - 4U)) && (cVar6 != '\a')) goto LAB_003e6e28;
    }
  }
  return;
}

