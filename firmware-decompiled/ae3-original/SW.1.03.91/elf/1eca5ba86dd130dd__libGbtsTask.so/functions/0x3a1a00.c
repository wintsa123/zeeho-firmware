// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetAddr、CsrCmnListElementAddFirst 的调用。
// rea decompile_all
// name: CsrBtAvrcpImagingServerRequestHandler
// address: 0x3a1a00
// body: available
// range: 0x3a1a00-0x3a1e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a1ac0 to 0x242900 CsrBtAvrcpImagingServerGetImageObjectResHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a1b34 to 0x23a300 ObexUtilServDeactivateStart (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a1b7c to 0x242cd0 CsrBtAvrcpImagingServerGetImageHeaderResHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a1bcc to 0x3a11f8 FUN_003a11f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a1c18 to 0x3a0f0c FUN_003a0f0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a1d94 to 0x238100 CsrBtAvrcpImagingServerGetImagePropertiesObjectResHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a1dac to 0x239140 CsrBtAvrcpImagingServerGetImagePropertiesHeaderResHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a1dc4 to 0x23f850 CsrBtAvrcpImagingServerGetLinkedThumbnailHeaderResHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a1ddc to 0x23b530 CsrBtAvrcpImagingServerGetLinkedThumbnailObjectResHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a1e24 to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void CsrBtAvrcpImagingServerRequestHandler(long *param_1,ushort param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  char cVar4;
  long lVar5;
  undefined2 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  
  if (param_2 == 0x300) {
    lVar9 = *param_1;
    lVar5 = CsrCmnListSearchOffsetAddr(param_1 + 7,0x14,lVar9 + 8);
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(lVar9 + 2);
    if (lVar5 != 0) {
      FUN_003a0f0c(lVar5 + 0x1c,lVar5 + 0x28,5,0x33);
      return;
    }
    lVar5 = CsrCmnListElementAddFirst(param_1 + 7,0x48);
    *(undefined1 *)(lVar5 + 0x10) = 0xff;
    uVar3 = CsrBtAvrcpImagingServerGetNewInstanceId(param_1);
    *(undefined1 *)(lVar5 + 0x10) = uVar3;
    *(undefined8 *)(lVar5 + 0x14) = *(undefined8 *)(lVar9 + 8);
    *(undefined1 *)(lVar5 + 0x1c) = *(undefined1 *)(lVar9 + 0x10);
    *(undefined1 *)(lVar5 + 0x30) = 0;
    *(undefined1 *)(lVar5 + 0x40) = 0;
    *(long **)(lVar5 + 0x28) = param_1;
    uVar1 = *(undefined2 *)(lVar9 + 0x14);
    *(undefined2 *)(lVar5 + 0x32) = 0;
    *(undefined8 *)(lVar5 + 0x38) = 0;
    *(undefined2 *)(lVar5 + 0x42) = uVar1;
    *(undefined1 *)(lVar5 + 0x44) = 0;
    cVar4 = CsrBtBdAddrEqZero(lVar9 + 8);
    if (cVar4 == '\0') {
      *(undefined1 *)(lVar5 + 0x34) = 0;
    }
    else {
      *(undefined1 *)(lVar5 + 0x34) = 1;
    }
    uVar7 = ObexUtilInitEx(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,lVar5,*(undefined1 *)(lVar5 + 0x10),0,0);
    uVar1 = *(undefined2 *)(lVar9 + 4);
    uVar2 = *(undefined2 *)(lVar9 + 0x12);
    *(undefined8 *)(lVar5 + 0x20) = uVar7;
    ObexUtilServActivateStartEx
              (uVar7,uVar2,0x110c,0,0xffffffff,uVar1,0,0xffffffff,0xfffe,0xffff,0,0x100000,
               &LAB_003a0c64,0,FUN_003a161c,0,FUN_003a1120,FUN_003a1020,0,FUN_003a0f6c,0,0xff00,0,1)
    ;
  }
  else if (param_2 < 0x301) {
    if (param_2 == 0x100) {
      lVar5 = CsrCmnListSearchOffsetUint8(param_1 + 7,0x1c,*(undefined1 *)(*param_1 + 2));
      if (lVar5 != 0) {
        cVar4 = *(char *)(lVar5 + 0x40);
        if (cVar4 == '\x01') {
          CsrBtAvrcpImagingServerGetImagePropertiesHeaderResHandler(lVar5,*param_1);
          return;
        }
        if (cVar4 == '\x02') {
          CsrBtAvrcpImagingServerGetLinkedThumbnailHeaderResHandler(lVar5,*param_1);
          return;
        }
        if (cVar4 == '\x03') {
          CsrBtAvrcpImagingServerGetImageHeaderResHandler(lVar5,*param_1);
          return;
        }
      }
    }
    else if ((param_2 == 0x101) &&
            (lVar5 = CsrCmnListSearchOffsetUint8(param_1 + 7,0x1c,*(undefined1 *)(*param_1 + 2)),
            lVar5 != 0)) {
      cVar4 = *(char *)(lVar5 + 0x40);
      if (cVar4 == '\x01') {
        CsrBtAvrcpImagingServerGetImagePropertiesObjectResHandler(lVar5,*param_1);
        return;
      }
      if (cVar4 == '\x02') {
        CsrBtAvrcpImagingServerGetLinkedThumbnailObjectResHandler(lVar5,*param_1);
        return;
      }
      if (cVar4 == '\x03') {
        CsrBtAvrcpImagingServerGetImageObjectResHandler(lVar5,*param_1);
        return;
      }
    }
  }
  else {
    if (param_2 == 0x302) {
      lVar9 = *param_1;
      lVar5 = CsrCmnListSearchOffsetUint8(param_1 + 7,0x1c,*(undefined1 *)(lVar9 + 4));
      if (lVar5 == 0) {
        puVar6 = (undefined2 *)CsrPmemAlloc(8);
        *puVar6 = 0x8303;
        *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(lVar9 + 4);
        puVar6[2] = 1;
        puVar6[3] = 0x33;
        CsrSchedMessagePut((short)param_1[1],0x138,puVar6);
        return;
      }
      if (*(char *)(lVar5 + 0x44) != '\0') {
        puVar6 = (undefined2 *)CsrPmemAlloc(4);
        *puVar6 = 0x8102;
        *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(lVar5 + 0x1c);
        CsrSchedMessagePut(*(undefined2 *)(lVar5 + 0x42),0x138,puVar6);
        *(undefined1 *)(lVar5 + 0x44) = 0;
      }
      ObexUtilServDeactivateStart
                (*(undefined8 *)(lVar5 + 0x20),0xffffffff,*(undefined2 *)(lVar9 + 2),
                 csrBtAvrcpImagingServerDeactivateCfmHandler);
      return;
    }
    if (param_2 < 0x302) {
      lVar9 = *param_1;
      lVar5 = CsrCmnListSearchOffsetAddr(param_1 + 7,0x14,lVar9 + 4);
      if ((((lVar5 == 0) || (*(char *)(lVar5 + 0x1c) != -1)) || (*(char *)(lVar5 + 0x30) != '\x01'))
         || ((*(char *)(lVar5 + 0x34) == '\0' || (*(char *)(lVar9 + 0xc) == -1)))) {
        uVar7 = *(undefined8 *)(lVar9 + 4);
        uVar8 = 1;
        uVar1 = (undefined2)param_1[1];
      }
      else {
        *(char *)(lVar5 + 0x1c) = *(char *)(lVar9 + 0xc);
        uVar8 = 0;
        uVar1 = (undefined2)param_1[1];
        *(undefined2 *)(lVar5 + 0x42) = *(undefined2 *)(lVar9 + 0xe);
        uVar7 = *(undefined8 *)(lVar9 + 4);
      }
      FUN_003a11f8(uVar1,uVar7,uVar8);
      return;
    }
    if (param_2 == 0x303) {
      lVar9 = *param_1;
      lVar5 = CsrCmnListSearchOffsetUint8(param_1 + 7,0x1c,*(undefined1 *)(lVar9 + 2));
      if (lVar5 != 0) {
        *(undefined2 *)(lVar5 + 0x42) = *(undefined2 *)(lVar9 + 4);
      }
    }
  }
  return;
}

