// 功能：功能未能确认；可见对 CsrBtAvrcpCtUtilMsgGetTLabel、CsrBtAvrcpUtilDataCheckVendor 的调用。
// rea decompile_all
// name: CsrBtAvrcpCtRxControlHandler
// address: 0x3a2e18
// body: available
// range: 0x3a2e18-0x3a36a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a2f3c to 0x23e190 CsrBtAvrcpCtCompletePendingMsg (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a2f60 to 0x3a1c54 FUN_003a1c54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a30ec to 0x23a710 print_hex (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a31b4 to 0x2383c0 CsrBtAvrcpCtPasValTxtIndSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a320c to 0x241150 CsrBtAvrcpCtPasAttTxtIndSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a3398 to 0x238d50 CsrBtAvrcpCtRegisterNextNotification (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a33e0 to 0x23c050 CsrBtAvrcpCtPassThroughCmdSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a3424 to 0x236810 CsrBtAvrcpCtGroupNavigationCmdSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a35e0 to 0x242b30 CsrBtAvrcpCtResetTransactionTimer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounde
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void CsrBtAvrcpCtRxControlHandler(long param_1,ushort param_2,long *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  long lVar7;
  char cVar8;
  long lVar9;
  void *__dest;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  void *pvVar17;
  short *psVar18;
  
  lVar9 = CsrBtAvrcpCtUtilMsgGetTLabel(param_1 + 0x1a0,*(byte *)*param_3 >> 4,0x17);
  lVar16 = *param_3;
  if ((lVar9 == 0) ||
     (cVar8 = FUN_003a0e90(lVar9 + 0x18,*(undefined1 *)(lVar16 + 5),lVar16), cVar8 == '\0')) {
    cVar8 = CsrBtAvrcpUtilDataCheckVendor(param_2,lVar16);
    if ((cVar8 != '\0') && (*(char *)(*param_3 + 9) == '1')) {
      FUN_003a1c54(param_1,0,param_2);
      return;
    }
switchD_003a2ffc_caseD_19:
    return;
  }
  cVar8 = CsrBtAvrcpUtilDataCheckAVC(param_2,lVar16);
  if (cVar8 == '\0') {
    CsrBtAvrcpCtPendingMsgUpdateResult(lVar9,0xffff8003,0x11);
    goto switchD_003a2ffc_caseD_41;
  }
  pvVar17 = (void *)*param_3;
  bVar2 = *(byte *)((long)pvVar17 + 5);
  if (bVar2 == 0x30) {
LAB_003a2f64:
    CsrBtAvrcpCtUtilConvertAVCRspType
              (*(byte *)((long)pvVar17 + 3) & 0xf,*(long *)(lVar9 + 0x18) + 4,
               *(long *)(lVar9 + 0x18) + 6);
    if (5 < param_2) {
      param_2 = param_2 - 6;
      pvVar17 = (void *)CsrPmemAlloc((ulong)param_2);
      lVar16 = *param_3;
      *(ushort *)(*(long *)(lVar9 + 0x18) + 8) = param_2;
      pvVar17 = memcpy(pvVar17,(void *)(lVar16 + 6),(ulong)param_2);
      *(void **)(*(long *)(lVar9 + 0x18) + 0x10) = pvVar17;
    }
    goto switchD_003a2ffc_caseD_41;
  }
  if (0x30 < bVar2) {
    if (bVar2 == 0x31) goto LAB_003a2f64;
    if (bVar2 == 0x7c) {
      psVar18 = *(short **)(lVar9 + 0x18);
      cVar8 = CsrBtAvrcpUtilDataCheckPT(param_2,pvVar17);
      if ((cVar8 == '\0') || (*psVar18 != -0x7df7)) {
        psVar18[3] = -0x7ffd;
        psVar18[4] = 0x11;
      }
      else {
        if (*(char *)(lVar9 + 0x20) == '\x01') {
          *(undefined1 *)(lVar9 + 0x20) = 0;
          cVar8 = *(char *)((long)psVar18 + 3);
          if ((byte)(cVar8 + 2U) < 2) {
            CsrBtAvrcpCtGroupNavigationCmdSend(param_1,lVar9,cVar8 != -2,1);
            return;
          }
          CsrBtAvrcpCtPassThroughCmdSend(param_1,lVar9,cVar8,1);
          return;
        }
        CsrBtAvrcpCtUtilConvertAVCRspType
                  (*(byte *)((long)pvVar17 + 3) & 0xf,psVar18 + 3,psVar18 + 4);
      }
      goto switchD_003a2ffc_caseD_41;
    }
LAB_003a3014:
    CsrBtAvrcpCtPendingMsgUpdateResult(lVar9,0xffff8002,0x11);
    goto switchD_003a2ffc_caseD_41;
  }
  if (bVar2 != 0) goto LAB_003a3014;
  cVar8 = CsrBtAvrcpUtilDataCheckVendor(param_2,pvVar17);
  if (cVar8 == '\0') goto switchD_003a2ffc_caseD_41;
  switch(*(undefined1 *)((long)pvVar17 + 9)) {
  case 0x10:
    lVar16 = *(long *)(lVar9 + 0x18);
    if (*(char *)((long)pvVar17 + 0xd) == '\x03') {
      if (param_2 == (ushort)(*(byte *)((long)pvVar17 + 0xe) + 0xf)) {
        *(undefined4 *)(param_1 + 0x140) = 0;
        uVar10 = 0;
        uVar12 = (uint)*(byte *)((long)pvVar17 + 0xe);
        if (*(byte *)((long)pvVar17 + 0xe) != 0) {
          do {
            bVar2 = *(byte *)((long)pvVar17 + (ulong)(uVar10 + 0xf));
            if (bVar2 < 0xe) {
              *(uint *)(param_1 + 0x140) =
                   *(uint *)(param_1 + 0x140) | (uint)(1L << ((ulong)(bVar2 - 1) & 0x3f));
              uVar12 = (uint)*(byte *)((long)pvVar17 + 0xe);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar12);
        }
        goto LAB_003a337c;
      }
      *(undefined2 *)(lVar16 + 0xc) = 0x800b;
      *(undefined2 *)(lVar16 + 0xe) = 0x11;
    }
    else {
      *(undefined2 *)(lVar16 + 0xc) = 0x800c;
      *(undefined2 *)(lVar16 + 0xe) = 0x11;
    }
    break;
  case 0x11:
    lVar16 = *(long *)(lVar9 + 0x18);
    if (0xc < param_2) {
      CsrBtAvrcpCtUtilConvertAVCRspType
                (*(byte *)((long)pvVar17 + 3) & 0xf,lVar16 + 0x10,lVar16 + 0x12);
      if (*(int *)(lVar16 + 0x10) == 0x118000) {
        uVar4 = *(undefined1 *)((long)pvVar17 + 0xd);
        *(undefined1 *)(lVar16 + 3) = uVar4;
        uVar15 = CsrMemDup((long)pvVar17 + 0xe,uVar4);
        *(undefined8 *)(lVar16 + 8) = uVar15;
      }
      break;
    }
    goto LAB_003a323c;
  case 0x12:
    lVar16 = *(long *)(lVar9 + 0x18);
    if (0xc < param_2) {
      CsrBtAvrcpCtUtilConvertAVCRspType
                (*(byte *)((long)pvVar17 + 3) & 0xf,lVar16 + 0x10,lVar16 + 0x12);
      if (*(short *)(lVar16 + 0x10) == -0x8000) {
        uVar4 = *(undefined1 *)((long)pvVar17 + 0xd);
        *(undefined1 *)(lVar16 + 4) = uVar4;
        uVar15 = CsrMemDup((long)pvVar17 + 0xe,uVar4);
        *(undefined8 *)(lVar16 + 8) = uVar15;
      }
      break;
    }
    goto LAB_003a323c;
  case 0x13:
    lVar16 = *(long *)(lVar9 + 0x18);
    if (0xc < param_2) {
      CsrBtAvrcpCtUtilConvertAVCRspType
                (*(byte *)((long)pvVar17 + 3) & 0xf,lVar16 + 0x10,lVar16 + 0x12);
      if (*(short *)(lVar16 + 0x10) == -0x8000) {
        bVar2 = *(byte *)((long)pvVar17 + 0xd);
        *(byte *)(lVar16 + 3) = bVar2;
        uVar15 = CsrPmemAlloc((ulong)bVar2 << 1);
        *(undefined8 *)(lVar16 + 8) = uVar15;
      }
      uVar14 = 0xe;
      uVar11 = 0;
      if (*(char *)(lVar16 + 3) != '\0') {
        do {
          lVar7 = uVar11 * 2;
          puVar1 = (undefined1 *)((long)pvVar17 + uVar14);
          iVar13 = (int)uVar14;
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar10;
          uVar14 = (ulong)(iVar13 + 2);
          *(undefined1 *)(*(long *)(lVar16 + 8) + lVar7) = *puVar1;
          *(undefined1 *)(*(long *)(lVar16 + 8) + lVar7 + 1) =
               *(undefined1 *)((long)pvVar17 + (ulong)(iVar13 + 1));
        } while (uVar10 < *(byte *)(lVar16 + 3));
      }
      break;
    }
    goto LAB_003a323c;
  case 0x14:
    lVar16 = *(long *)(lVar9 + 0x18);
    if (param_2 < 0xd) {
      *(undefined2 *)(lVar16 + 4) = 0x800b;
      *(undefined2 *)(lVar16 + 6) = 0x11;
      break;
    }
    goto LAB_003a302c;
  case 0x15:
    lVar16 = *(long *)(lVar9 + 0x18);
    if (0xc < param_2) {
      if (((*(byte *)((long)pvVar17 + 10) & 3) != 3) && ((*(byte *)((long)pvVar17 + 10) & 3) != 0))
      {
        uVar15 = CsrMemDup(pvVar17,param_2);
        uVar6 = *(undefined2 *)(lVar9 + 0x24);
        *(long *)(param_1 + 400) = lVar9;
        CsrBtAvrcpCtPasAttTxtIndSend(*(undefined1 *)(param_1 + 0x18),param_2,uVar15,uVar6);
        return;
      }
      CsrBtAvrcpCtUtilConvertAVCRspType
                (*(byte *)((long)pvVar17 + 3) & 0xf,lVar16 + 0x10,lVar16 + 0x12);
      if (*(int *)(lVar16 + 0x10) != 0x118000) break;
LAB_003a3470:
      *(ushort *)(lVar16 + 4) = param_2;
      uVar15 = CsrMemDup(pvVar17,param_2);
      *(undefined8 *)(lVar16 + 8) = uVar15;
      break;
    }
    goto LAB_003a323c;
  case 0x16:
    lVar16 = *(long *)(lVar9 + 0x18);
    if (0xc < param_2) {
      if (((*(byte *)((long)pvVar17 + 10) & 3) != 3) && ((*(byte *)((long)pvVar17 + 10) & 3) != 0))
      {
        uVar15 = CsrMemDup(pvVar17,param_2);
        *(long *)(param_1 + 400) = lVar9;
        CsrBtAvrcpCtPasValTxtIndSend
                  (*(undefined1 *)(param_1 + 0x18),*(undefined1 *)(lVar16 + 3),param_2,uVar15,
                   *(undefined2 *)(lVar9 + 0x24));
        return;
      }
      CsrBtAvrcpCtUtilConvertAVCRspType
                (*(byte *)((long)pvVar17 + 3) & 0xf,lVar16 + 0x10,lVar16 + 0x12);
      if (*(short *)(lVar16 + 0x10) != -0x8000) break;
      goto LAB_003a3470;
    }
LAB_003a323c:
    *(undefined2 *)(lVar16 + 0x10) = 0x800b;
    *(undefined2 *)(lVar16 + 0x12) = 0x11;
    break;
  case 0x17:
  case 0x18:
    lVar16 = *(long *)(lVar9 + 0x18);
LAB_003a302c:
    CsrBtAvrcpCtUtilConvertAVCRspType(*(byte *)((long)pvVar17 + 3) & 0xf,lVar16 + 4,lVar16 + 6);
    break;
  default:
    goto switchD_003a2ffc_caseD_19;
  case 0x20:
    lVar16 = *(long *)(lVar9 + 0x18);
    if (param_2 < 0xd) {
      *(undefined2 *)(lVar16 + 0x18) = 0x800b;
      *(undefined2 *)(lVar16 + 0x1a) = 0x11;
    }
    else {
      __dest = (void *)CsrPmemAlloc((ulong)param_2);
      memcpy(__dest,pvVar17,(ulong)param_2);
      bVar2 = *(byte *)((long)pvVar17 + 10) & 3;
      if (bVar2 == 1) {
        uVar4 = *(undefined1 *)((long)pvVar17 + 0xd);
        uVar15 = 0xe;
        *(undefined1 *)(lVar16 + 0xc) = uVar4;
        uVar5 = *(undefined1 *)(lVar16 + 3);
        uVar3 = *(undefined1 *)(lVar16 + 2);
        uVar6 = *(undefined2 *)(lVar9 + 0x24);
LAB_003a35b0:
        CsrBtAvrcpCtGetAttributesIndSend(uVar6,uVar3,uVar5,lVar16 + 4,uVar4,param_2,__dest,uVar15);
        *(long *)(param_1 + 400) = lVar9;
        CsrBtAvrcpCtResetTransactionTimer(lVar9,200000);
        return;
      }
      if ((*(byte *)((long)pvVar17 + 10) & 3) == 0) {
        CsrBtAvrcpCtUtilConvertAVCRspType
                  (*(byte *)((long)pvVar17 + 3) & 0xf,lVar16 + 0x18,lVar16 + 0x1a);
        *(undefined1 *)(lVar16 + 0xc) = *(undefined1 *)((long)pvVar17 + 0xd);
        *(ushort *)(lVar16 + 0xe) = param_2;
        *(void **)(lVar16 + 0x10) = __dest;
        *(undefined2 *)(lVar16 + 0x1c) = 0xe;
      }
      else {
        if (bVar2 != 3) {
          uVar3 = *(undefined1 *)(lVar16 + 2);
          uVar15 = 0xd;
          uVar6 = *(undefined2 *)(lVar9 + 0x24);
          uVar4 = *(undefined1 *)(lVar16 + 0xc);
          uVar5 = *(undefined1 *)(lVar16 + 3);
          goto LAB_003a35b0;
        }
        CsrBtAvrcpCtUtilConvertAVCRspType
                  (*(byte *)((long)pvVar17 + 3) & 0xf,lVar16 + 0x18,lVar16 + 0x1a);
        *(ushort *)(lVar16 + 0xe) = param_2;
        *(void **)(lVar16 + 0x10) = __dest;
        *(undefined2 *)(lVar16 + 0x1c) = 0xd;
      }
    }
    break;
  case 0x30:
    lVar16 = *(long *)(lVar9 + 0x18);
    if (param_2 < 0xd) {
      *(undefined2 *)(lVar16 + 0xe) = 0x800b;
      *(undefined2 *)(lVar16 + 0x10) = 0x11;
    }
    else {
      CsrBtAvrcpCtUtilConvertAVCRspType
                (*(byte *)((long)pvVar17 + 3) & 0xf,lVar16 + 0xe,lVar16 + 0x10);
      *(undefined1 *)(lVar16 + 0xc) = *(undefined1 *)((long)pvVar17 + 0x15);
      *(uint *)(lVar16 + 4) =
           (uint)*(byte *)((long)pvVar17 + 0xf) << 8 | (uint)*(byte *)((long)pvVar17 + 0xe) << 0x10
           | (uint)*(byte *)((long)pvVar17 + 0x10) | (uint)*(byte *)((long)pvVar17 + 0xd) << 0x18;
      *(uint *)(lVar16 + 8) =
           (uint)*(byte *)((long)pvVar17 + 0x13) << 8 |
           (uint)*(byte *)((long)pvVar17 + 0x12) << 0x10 |
           (uint)*(byte *)((long)pvVar17 + 0x14) | (uint)*(byte *)((long)pvVar17 + 0x11) << 0x18;
    }
    break;
  case 0x31:
    if ((*(byte *)((long)pvVar17 + 3) & 0xf) == 0xf) {
      *(uint *)(*(long *)(lVar9 + 0x18) + 4) =
           *(uint *)(*(long *)(lVar9 + 0x18) + 4) |
           (uint)(1L << ((ulong)(*(byte *)(lVar9 + 0x20) - 1) & 0x3f));
      CsrBtAvrcpCtNotiIndSend(param_1,param_2,pvVar17,0);
    }
    else if ((byte)(*(char *)(lVar9 + 0x20) - 1U) < 0xd) {
      FUN_003a0f48(param_1);
    }
LAB_003a337c:
    CsrBtAvrcpCtRegisterNextNotification(param_1,lVar9);
    return;
  case 0x40:
    print_hex("avrcp_continue",pvVar17,param_2);
    return;
  case 0x41:
    break;
  case 0x50:
    lVar16 = *(long *)(lVar9 + 0x18);
    if (param_2 == 0xe) {
      CsrBtAvrcpCtUtilConvertAVCRspType(*(byte *)((long)pvVar17 + 3) & 0xf,lVar16 + 4,lVar16 + 6);
      if (*(short *)(lVar16 + 4) == -0x8000) {
        *(undefined1 *)(lVar16 + 3) = *(undefined1 *)((long)pvVar17 + 0xd);
      }
    }
    else {
      *(undefined2 *)(lVar16 + 4) = 0x800b;
      *(undefined2 *)(lVar16 + 6) = 0x11;
    }
    CsrBtAvrcpCtCompletePendingMsg(lVar9);
    return;
  case 0x60:
    lVar16 = *(long *)(lVar9 + 0x18);
    if (param_2 == 0xe) {
      CsrBtAvrcpCtUtilConvertOperationStatus
                (*(undefined1 *)((long)pvVar17 + 0xd),lVar16 + 8,lVar16 + 10);
    }
    else {
      *(undefined2 *)(lVar16 + 8) = 0x800b;
      *(undefined2 *)(lVar16 + 10) = 0x11;
    }
    break;
  case 0x74:
  case 0x90:
    lVar16 = *(long *)(lVar9 + 0x18);
    if (param_2 == 0xe) {
      CsrBtAvrcpCtUtilConvertOperationStatus
                (*(undefined1 *)((long)pvVar17 + 0xd),lVar16 + 0xc,lVar16 + 0xe);
    }
    else {
      *(undefined2 *)(lVar16 + 0xc) = 0x800b;
      *(undefined2 *)(lVar16 + 0xe) = 0x11;
    }
  }
switchD_003a2ffc_caseD_41:
  CsrBtAvrcpCtCompletePendingMsg(lVar9);
  return;
}

