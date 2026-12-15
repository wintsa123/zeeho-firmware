// 功能：功能未能确认；可见对 CsrBtAvrcpCtGetAttributesCfmBuild、CsrCmnListSearchOffsetUint8 的调用。
// rea decompile_all
// name: CsrBtAvrcpCtGetAttributesReqHandler
// address: 0x39fcb4
// body: available
// range: 0x39fcb4-0x39ff0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39fd84 to 0x23c9f0 CsrBtAvrcpMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x39fe14 to 0x23aa00 CsrBtAvrcpCtInitiateImagingConnection (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x39fecc to 0x23e190 CsrBtAvrcpCtCompletePendingMsg (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpCtGetAttributesReqHandler(long param_1)

{
  void *__s1;
  undefined2 uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  lVar8 = *(long *)(param_1 + 0x10);
  __s1 = (void *)(lVar8 + 6);
  lVar5 = CsrBtAvrcpCtGetAttributesCfmBuild
                    (*(undefined1 *)(lVar8 + 4),*(undefined1 *)(lVar8 + 5),__s1);
  lVar6 = CsrCmnListSearchOffsetUint8(param_1 + 0xb8,0x18,*(undefined1 *)(lVar8 + 4));
  local_8 = 0;
  local_7 = 0;
  local_6 = 0;
  local_5 = 0;
  local_4 = 0;
  local_3 = 0;
  local_2 = 0;
  local_1 = 0;
  if (lVar6 == 0) {
    sVar3 = -0x7ff9;
LAB_0039fd60:
    uVar1 = *(undefined2 *)(lVar8 + 2);
    *(short *)(lVar5 + 0x18) = sVar3;
    *(undefined2 *)(lVar5 + 0x1a) = 0x11;
    CsrBtAvrcpMessagePut(uVar1,lVar5);
    return;
  }
  if ((((*(ushort *)(param_1 + 0xa4) < 0x104) || (*(ushort *)(lVar6 + 0x138) < 0x104)) ||
      ((*(ushort *)(lVar6 + 0x13a) >> 6 & 1) == 0)) || (iVar4 = memcmp(__s1,&local_8,8), iVar4 == 0)
     ) {
    sVar3 = CsrBtAvrcpCtUtilCheckRemoteRdy(lVar6,0x103,1);
    if (sVar3 == -0x7ff7) {
      if (((*(ushort *)(lVar6 + 0x13a) >> 6 & 1) != 0) || (*(ushort *)(lVar6 + 0x138) < 0x104))
      goto LAB_0039fd60;
    }
    else if (sVar3 != -0x8000) goto LAB_0039fd60;
    lVar7 = CsrBtAvrcpCtUtilMsgQueueAdd(lVar6,lVar5,*(undefined2 *)(lVar8 + 2),0x17);
    if ((*(short *)(lVar6 + 0x1c8) == 0) || (*(char *)(lVar6 + 0x1ca) == '\x05')) {
      cVar2 = CsrBtAvrcpCtGetElementAttributesCmdSend(lVar6,lVar7,*(undefined4 *)(lVar8 + 0x10));
      if (cVar2 != '\0') {
        return;
      }
      *(undefined2 *)(lVar5 + 0x1a) = 0x11;
      *(undefined2 *)(lVar5 + 0x18) = 0x800e;
LAB_0039febc:
      CsrBtAvrcpCtCompletePendingMsg(lVar7);
      return;
    }
    *(long *)(lVar7 + 0x38) = lVar8;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(lVar7 + 0x30) = *(undefined1 *)(lVar6 + 0x18);
  }
  else {
    sVar3 = CsrBtAvrcpCtUtilCheckRemoteRdy(lVar6,0x104,0);
    if (sVar3 != -0x8000) goto LAB_0039fd60;
    lVar7 = CsrBtAvrcpCtUtilMsgQueueAdd(lVar6,lVar5,*(undefined2 *)(lVar8 + 2),0x1b);
    if ((*(short *)(lVar6 + 0x1c8) == 0) || (*(char *)(lVar6 + 0x1ca) == '\x05')) {
      cVar2 = CsrBtAvrcpCtGetItemAttributesCmdSend
                        (lVar6,lVar7,*(undefined1 *)(lVar8 + 5),*(undefined2 *)(lVar8 + 0xe),__s1,
                         *(undefined4 *)(lVar8 + 0x10));
      if (cVar2 != '\0') {
        return;
      }
      *(undefined2 *)(lVar5 + 0x1a) = 0x11;
      *(undefined2 *)(lVar5 + 0x18) = 0x800e;
      goto LAB_0039febc;
    }
    *(long *)(lVar7 + 0x38) = lVar8;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(lVar7 + 0x30) = *(undefined1 *)(lVar6 + 0x18);
  }
  CsrBtAvrcpCtInitiateImagingConnection(param_1,lVar6);
  return;
}

