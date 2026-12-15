// 功能：功能未能确认；可见对 CsrBtHoghRegisterCfmSend、CsrBtHoghAddConnInst 的调用。
// rea decompile_all
// name: CsrBtHoghPrimHandler
// address: 0x597c68
// body: available
// range: 0x597c68-0x598463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x597ca8 to 0x2455d0 CsrBtHoghFreeDownstreamMessageContents (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x597cf8 to 0x2391b0 CsrBtHoghSetStateCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x597d28 to 0x23d6f0 CsrBtHoghRemoveConnInst (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x597d5c to 0x241b90 CsrBtHoghRegisterCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x597da8 to 0x23ed50 CsrBtHoghAddDeviceCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x597e38 to 0x242ca0 CsrBtHoghConnParamCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x597e98 to 0x245590 CsrBtHoghTimeoutCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x597eec to 0x23acf0 CsrBtHoghSecurityCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x597fb4 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x598004 to 0x239430 CsrBtHoghSetProtocolCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x598174 to 0x242f10 CsrBtHoghRemoveDeviceCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x598244 to 0x23a8f0 CsrBtHoghConfigureIdleTimer (external=false, thunk=true, hasNoReturn=false); fallthrough is exclud
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void CsrBtHoghPrimHandler(short *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  short sVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined2 *puVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  undefined2 in_stack_ffffffffffffff90;
  ushort in_stack_ffffffffffffff98;
  
  uVar12 = (undefined1)((ushort)in_stack_ffffffffffffff90 >> 8);
  switch(*param_2) {
  case 0:
    sVar4 = param_2[1];
    uVar13 = 5;
    if (*param_1 == -1) {
      if (sVar4 == -1) {
        uVar13 = 7;
      }
      else {
        *param_1 = sVar4;
        uVar13 = 0;
      }
    }
    CsrBtHoghRegisterCfmSend(sVar4,uVar13,0x34);
    return;
  case 1:
    lVar8 = CsrBtHoghAddConnInst(param_1,param_2 + 2);
    if (lVar8 == 0) {
      uVar12 = 0;
      uVar13 = 9;
    }
    else {
      uVar13 = 8;
      if (*(int *)(lVar8 + 0x10) == 0) {
        uVar7 = param_2[8];
        *(undefined2 *)(lVar8 + 0x4e) = param_2[9];
        *(undefined2 *)(lVar8 + 0x34) = uVar7;
        uVar13 = CsrBtGattRegisterReq_struct
                           (CSR_BT_HOGH_IFACEQUEUE,*(undefined1 *)(lVar8 + 0x14),uVar7,8);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar13);
        uVar13 = 0;
      }
      uVar12 = *(undefined1 *)(lVar8 + 0x14);
    }
    CsrBtHoghAddDeviceCfmSend(*param_1,uVar12,param_2 + 2,uVar13,0x34);
    return;
  case 2:
    lVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    if (lVar8 == 0) {
      uVar13 = 4;
    }
    else {
      if (*(char *)(lVar8 + 0x44) != '\0') {
        uVar7 = param_2[4];
        uVar6 = param_2[5];
        uVar5 = param_2[6];
        *(undefined2 *)(lVar8 + 0x4c) = param_2[7];
        *(undefined2 *)(lVar8 + 0x46) = uVar7;
        *(undefined2 *)(lVar8 + 0x48) = uVar6;
        *(undefined2 *)(lVar8 + 0x4a) = uVar5;
      }
      if ((*(short *)(lVar8 + 0x52) != param_2[2]) || (*(short *)(lVar8 + 0x54) != param_2[3])) {
        *(undefined1 *)(lVar8 + 0x50) = 1;
        uVar7 = param_2[2];
        *(undefined2 *)(lVar8 + 0x54) = param_2[3];
        *(undefined2 *)(lVar8 + 0x52) = uVar7;
      }
      if (*(char *)(lVar8 + 0x32) == '\x04') {
        if (*(char *)(lVar8 + 0x44) != '\0') {
          uVar13 = CsrBtGattParamConnUpdateReq_struct
                             (*(undefined4 *)(lVar8 + 0x10),*(undefined4 *)(lVar8 + 0x24),
                              *(undefined2 *)(lVar8 + 0x46),*(undefined2 *)(lVar8 + 0x48),
                              *(undefined2 *)(lVar8 + 0x4a),*(undefined2 *)(lVar8 + 0x4c),0,0,
                              CONCAT11(uVar12,1),in_stack_ffffffffffffff98 & 0xff00);
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar13);
        }
        if (*(char *)(lVar8 + 0x50) != '\0') {
          CsrBtHoghWriteScanParams(lVar8);
        }
        uVar13 = 0;
        CsrBtHoghConfigureIdleTimer(lVar8);
      }
      else {
        uVar13 = 0;
        if ((byte)(*(char *)(lVar8 + 0x32) - 5U) < 2) {
          uVar9 = CsrBtGattParamConnectionReq_struct
                            (*(undefined4 *)(lVar8 + 0x10),*(undefined2 *)(lVar8 + 0x52),
                             *(undefined2 *)(lVar8 + 0x54),*(undefined2 *)(lVar8 + 0x46),
                             *(undefined2 *)(lVar8 + 0x48),*(undefined2 *)(lVar8 + 0x4a),
                             *(undefined2 *)(lVar8 + 0x4c),*(undefined2 *)(lVar8 + 0x4e),0x50,0x800,
                             499,10,0xc80);
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
        }
      }
    }
    CsrBtHoghConnParamCfmSend(*param_1,*(undefined1 *)(param_2 + 1),uVar13,0x34);
    return;
  case 3:
    lVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    if (lVar8 == 0) {
      uVar13 = 4;
    }
    else {
      uVar7 = param_2[3];
      *(undefined2 *)(lVar8 + 0x36) = param_2[2];
      *(undefined2 *)(lVar8 + 0x3c) = uVar7;
      if (*(char *)(lVar8 + 0x32) == '\x04') {
        CsrBtHoghConfigureIdleTimer();
        uVar13 = 0;
      }
      else {
        uVar13 = 0;
        if (*(char *)(lVar8 + 0x32) == '\x05') {
          CsrBtHoghConfigureReconnectTimer();
        }
      }
    }
    CsrBtHoghTimeoutCfmSend(*param_1,*(undefined1 *)(param_2 + 1),uVar13,0x34);
    return;
  case 4:
    lVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    if (lVar8 == 0) {
      uVar13 = 4;
    }
    else {
      uVar13 = 0;
      *(undefined2 *)(lVar8 + 0x30) = param_2[2];
      if (*(char *)(lVar8 + 0x32) == '\x04') {
        uVar9 = CsrBtGattSecurityReq_struct
                          (*(undefined4 *)(lVar8 + 0x10),*(undefined4 *)(lVar8 + 0x24));
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
        CsrBtHoghConfigureIdleTimer(lVar8);
      }
    }
    CsrBtHoghSecurityCfmSend(*param_1,*(undefined1 *)(param_2 + 1),uVar13,0x34);
    return;
  case 5:
    lVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    if (lVar8 == 0) {
      uVar13 = 4;
    }
    else {
      uVar13 = 1;
      if (*(char *)(lVar8 + 0x32) != '\x04') goto LAB_00597f14;
      lVar10 = CsrCmnListGetFromIndex(lVar8 + 0x60,*(undefined1 *)((long)param_2 + 3));
      if (lVar10 == 0) {
        uVar13 = 6;
      }
      else {
        lVar10 = CsrBtHoghFindReportInfoByIdType
                           (lVar10,*(undefined1 *)((long)param_2 + 5),*(undefined1 *)(param_2 + 2));
        if (lVar10 != 0) {
          uVar13 = CsrBtGattReadReq_struct
                             (*(undefined4 *)(lVar8 + 0x10),*(undefined4 *)(lVar8 + 0x24),
                              *(undefined2 *)(lVar10 + 0x10),0,0);
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar13);
          uVar7 = *(undefined2 *)(lVar10 + 0x10);
          lVar10 = lVar8 + 0x90;
          uVar6 = *param_2;
          goto LAB_00598228;
        }
        uVar13 = 2;
      }
      CsrBtHoghConfigureIdleTimer(lVar8);
    }
LAB_00597f14:
    CsrBtHoghGetReportIndSend
              (*param_1,*(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 3),
               *(undefined1 *)(param_2 + 2),*(undefined1 *)((long)param_2 + 5),0,0,uVar13,0x34);
    return;
  case 6:
    break;
  case 7:
    lVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    if (lVar8 == 0) {
      uVar13 = 4;
      goto LAB_00597fdc;
    }
    uVar13 = 1;
    if (*(char *)(lVar8 + 0x32) != '\x04') goto LAB_00597fdc;
    lVar10 = CsrCmnListGetFromIndex(lVar8 + 0x60,*(undefined1 *)((long)param_2 + 3));
    if (lVar10 == 0) {
      uVar13 = 6;
    }
    else {
      if (*(short *)(lVar10 + 0x1a) != 0) {
        if (*(char *)(param_2 + 2) == '\0') {
          if ((*(ushort *)(lVar10 + 0x12) & 0x70) == 0) goto LAB_005983fc;
        }
        else {
          uVar13 = 3;
          if ((*(char *)(param_2 + 2) != '\x01') || ((*(ushort *)(lVar10 + 0x12) & 0xe) == 0))
          goto LAB_00598400;
        }
        puVar11 = (undefined2 *)CsrPmemAlloc(0x10);
        *puVar11 = *(undefined2 *)(lVar10 + 0x1a);
        puVar11[1] = 0;
        puVar11[2] = 1;
        uVar13 = CsrMemDup(param_2 + 2,1);
        *(undefined8 *)(puVar11 + 4) = uVar13;
        uVar13 = CsrBtGattWriteReq_struct
                           (*(undefined4 *)(lVar8 + 0x10),*(undefined4 *)(lVar8 + 0x24),0x40,1,
                            puVar11);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar13);
        uVar7 = *(undefined2 *)(lVar10 + 0x1a);
LAB_005982d4:
        uVar6 = *param_2;
        lVar10 = lVar8 + 0xb8;
LAB_00598228:
        CsrBtHoghSavePrim(lVar10,uVar6,uVar7);
        CsrBtHoghConfigureIdleTimer(lVar8);
        return;
      }
LAB_005983fc:
      uVar13 = 3;
    }
LAB_00598400:
    CsrBtHoghConfigureIdleTimer(lVar8);
LAB_00597fdc:
    CsrBtHoghSetProtocolCfmSend
              (*param_1,*(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 3),uVar13,0x34)
    ;
    return;
  case 8:
    bVar3 = *(byte *)(param_2 + 1);
    uVar13 = 7;
    if ((bVar3 < 2) && (uVar13 = 0, *(byte *)(param_1 + 1) != bVar3)) {
      *(byte *)(param_1 + 1) = bVar3;
      CsrCmnListIterate(param_1 + 4,CsrBtHoghWriteControlPoint,0);
    }
    CsrBtHoghSetStateCfmSend(*param_1,uVar13,0x34);
    return;
  case 9:
    lVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    if (lVar8 == 0) {
      CsrBtHoghRemoveDeviceCfmSend(*param_1,*(undefined1 *)(param_2 + 1),4,0x34);
      return;
    }
    CsrBtHoghRemoveConnInst(lVar8,0,0x34);
    return;
  default:
    CsrBtHoghFreeDownstreamMessageContents(0x139);
    return;
  }
  lVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
  if (lVar8 == 0) {
    uVar13 = 4;
    goto LAB_00597f7c;
  }
  uVar13 = 1;
  if (*(char *)(lVar8 + 0x32) != '\x04') goto LAB_00597f7c;
  lVar10 = CsrCmnListGetFromIndex(lVar8 + 0x60,*(undefined1 *)((long)param_2 + 3));
  if (lVar10 == 0) {
    uVar13 = 6;
  }
  else {
    lVar10 = CsrBtHoghFindReportInfoByIdType
                       (lVar10,*(undefined1 *)((long)param_2 + 5),*(undefined1 *)(param_2 + 2));
    if (lVar10 == 0) {
      uVar13 = 2;
    }
    else {
      if (*(char *)(lVar10 + 0x13) != '\a') {
        puVar11 = (undefined2 *)CsrPmemAlloc(0x10);
        uVar7 = *(undefined2 *)(lVar10 + 0x10);
        uVar13 = *(undefined8 *)(param_2 + 4);
        uVar1 = *(undefined4 *)(lVar8 + 0x24);
        uVar2 = *(undefined4 *)(lVar8 + 0x10);
        puVar11[2] = param_2[3];
        *puVar11 = uVar7;
        puVar11[1] = 0;
        *(undefined8 *)(puVar11 + 4) = uVar13;
        uVar13 = CsrBtGattWriteReq_struct(uVar2,uVar1,0,1,puVar11);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar13);
        uVar7 = *(undefined2 *)(lVar10 + 0x10);
        goto LAB_005982d4;
      }
      uVar13 = 7;
    }
  }
  CsrBtHoghConfigureIdleTimer(lVar8);
LAB_00597f7c:
  CsrBtHoghSetReportCfmSend
            (*param_1,*(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 3),
             *(undefined1 *)(param_2 + 2),*(undefined1 *)((long)param_2 + 5),uVar13,0x34);
  CsrPmemFree(*(undefined8 *)(param_2 + 4));
  return;
}

