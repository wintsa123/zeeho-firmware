// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetUint8、CsrCmnListSearchOffsetUint32 的调用。
// rea decompile_all
// name: CsrBtAvrcpTgGetAttributesResHandler
// address: 0x3aa030
// body: available
// range: 0x3aa030-0x3aa1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3aa0cc to 0x2457e0 CsrCmnListElementRemove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3aa0e4 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpTgGetAttributesResHandler(long param_1)

{
  short sVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x10);
  lVar2 = CsrCmnListSearchOffsetUint8(param_1 + 0xb8,0x18,*(undefined1 *)(lVar6 + 2));
  if ((lVar2 == 0) ||
     (lVar3 = CsrCmnListSearchOffsetUint32(lVar2 + 0xd8,0x18,*(undefined4 *)(lVar6 + 0x10)),
     lVar3 == 0)) {
    CsrPmemFree(*(undefined8 *)(lVar6 + 8));
    return;
  }
  if (((byte)(*(char *)(lVar6 + 0x14) - 4U) < 2) && (*(short *)(lVar6 + 4) != 0)) {
    if (*(short *)(lVar3 + 0x28) == 0x17) {
      CsrBtAvrcpTgUtilContinuingRspReset(lVar2,1);
      sVar1 = *(short *)(lVar6 + 4) + 0xc;
      *(short *)(lVar6 + 4) = sVar1;
      lVar4 = CsrPmemAlloc(sVar1);
      memcpy((void *)(lVar4 + 0xc),*(void **)(lVar6 + 8),(long)(int)(*(ushort *)(lVar6 + 4) - 0xc));
      CsrPmemFree(*(undefined8 *)(lVar6 + 8));
      *(long *)(lVar6 + 8) = lVar4;
      *(undefined1 *)(lVar2 + 0x100) = 0x20;
      *(long *)(lVar2 + 0x128) = lVar6;
      pbVar5 = *(byte **)(lVar3 + 0x20);
      *(undefined8 *)(param_1 + 0x10) = 0;
      CsrBtAvrcpTgGetElementAttributesRspSend(lVar2,*pbVar5 >> 4);
    }
    else {
      sVar1 = *(short *)(lVar6 + 4) + 6;
      *(short *)(lVar6 + 4) = sVar1;
      lVar4 = CsrPmemAlloc(sVar1);
      memcpy((void *)(lVar4 + 6),*(void **)(lVar6 + 8),(long)(int)(*(ushort *)(lVar6 + 4) - 6));
      CsrBtAvrcpTgGetItemAttributesRspSend
                (lVar2,**(byte **)(lVar3 + 0x20) >> 4,*(undefined2 *)(lVar6 + 4),lVar4,
                 *(undefined1 *)(lVar6 + 3),*(undefined1 *)(lVar6 + 0x14));
      CsrPmemFree(*(undefined8 *)(lVar6 + 8));
    }
  }
  else {
    if (*(short *)(lVar3 + 0x28) == 0x17) {
      CsrBtAvrcpTgRejectAvcVendorSend
                (lVar2,*(undefined8 *)(lVar3 + 0x20),10,*(char *)(lVar6 + 0x14));
    }
    else {
      CsrBtAvrcpTgNormalRejectBrowsingSend(lVar2);
    }
    CsrPmemFree(*(undefined8 *)(lVar6 + 8));
  }
  CsrCmnListElementRemove(*(long *)(lVar3 + 0x30) + 0xd8,lVar3);
  return;
}

