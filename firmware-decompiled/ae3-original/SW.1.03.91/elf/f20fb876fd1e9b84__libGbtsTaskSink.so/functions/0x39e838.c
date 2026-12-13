// 功能：功能未能确认；可见对 CsrBtAvrcpCtInformDispCharsetCfmBuild、CsrCmnListSearchOffsetUint8 的调用。
// rea decompile_all
// name: CsrBtAvrcpCtInformDispCharsetReqHandler
// address: 0x39e838
// body: available
// range: 0x39e838-0x39e93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39e8d4 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpCtInformDispCharsetReqHandler(long param_1)

{
  undefined2 uVar1;
  char cVar2;
  short sVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined2 *puVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0x10);
  lVar4 = CsrBtAvrcpCtInformDispCharsetCfmBuild(*(undefined1 *)(lVar8 + 4));
  uVar5 = CsrCmnListSearchOffsetUint8(param_1 + 0xb8,0x18,*(undefined1 *)(lVar8 + 4));
  sVar3 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar5,0x103,1);
  if (*(long *)(lVar8 + 8) == 0) {
    puVar7 = (undefined2 *)CsrPmemAlloc(2);
    *(undefined2 **)(lVar8 + 8) = puVar7;
    *puVar7 = 0x6a;
  }
  if (*(char *)(lVar8 + 5) == '\0') {
    *(undefined1 *)(lVar8 + 5) = 1;
  }
  if (sVar3 == -0x8000) {
    uVar6 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar5,lVar4,*(undefined2 *)(lVar8 + 2),0x17);
    cVar2 = CsrBtAvrcpCtInformDispCharsetCmdSend
                      (uVar5,uVar6,*(undefined1 *)(lVar8 + 5),*(undefined8 *)(lVar8 + 8));
    if (cVar2 == '\0') {
      *(undefined2 *)(lVar4 + 6) = 0x11;
      *(undefined2 *)(lVar4 + 4) = 0x800e;
      CsrBtAvrcpCtCompletePendingMsg(uVar6);
    }
  }
  else {
    uVar1 = *(undefined2 *)(lVar8 + 2);
    *(short *)(lVar4 + 4) = sVar3;
    *(undefined2 *)(lVar4 + 6) = 0x11;
    CsrBtAvrcpMessagePut(uVar1,lVar4);
  }
  CsrPmemFree(*(undefined8 *)(lVar8 + 8));
  return;
}

