// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtAvrcpDataInsertAvctpHeader 的调用。
// rea decompile_all
// name: CsrBtAvrcpTgGetElementAttributesRspSend
// address: 0x3abf8c
// body: available
// range: 0x3abf8c-0x3ac14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ac0c0 to 0x23b1c0 CsrBtAvrcpControlDataSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpTgGetElementAttributesRspSend(long param_1,undefined1 param_2)

{
  uint uVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  
  lVar4 = *(long *)(param_1 + 0x128);
  if (*(ushort *)(lVar4 + 4) < 0x204) {
    *(undefined1 *)(param_1 + 0x101) = 0;
    uVar6 = 0;
    sVar5 = *(short *)(lVar4 + 4);
    lVar3 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = 0;
    uVar7 = (uint)(ushort)(sVar5 - 0xd);
  }
  else if (*(byte *)(param_1 + 0x101) == 0) {
    *(undefined2 *)(param_1 + 0x130) = 0xe;
    *(undefined1 *)(param_1 + 0x101) = 1;
    uVar7 = 499;
    sVar5 = 0x200;
    uVar6 = 0x1f2;
    lVar3 = CsrPmemAlloc(0x200);
  }
  else {
    if (2 < *(byte *)(param_1 + 0x101)) {
      return;
    }
    if ((int)((uint)*(ushort *)(lVar4 + 4) - (uint)*(ushort *)(param_1 + 0x130)) < 500) {
      *(undefined1 *)(param_1 + 0x101) = 3;
      uVar1 = (uint)*(ushort *)(lVar4 + 4) - (uint)*(ushort *)(param_1 + 0x130);
      uVar7 = uVar1 & 0xffff;
      uVar6 = (ushort)uVar1;
      sVar5 = uVar6 + 0xd;
      lVar3 = CsrPmemAlloc(sVar5);
    }
    else {
      *(undefined1 *)(param_1 + 0x101) = 2;
      uVar7 = 499;
      sVar5 = 0x200;
      uVar6 = 499;
      lVar3 = CsrPmemAlloc(0x200);
    }
  }
  CsrBtAvrcpDataInsertAvctpHeader(lVar3,param_2,1);
  CsrBtAvrcpDataInsertAvcCommonHeader(lVar3,0xc);
  CsrBtAvrcpDataInsertAvcVendorHeader(lVar3,0x20,*(undefined1 *)(param_1 + 0x101),uVar7);
  uVar2 = 0xd;
  if (*(byte *)(param_1 + 0x101) < 2) {
    *(undefined1 *)(lVar3 + 0xd) = *(undefined1 *)(lVar4 + 3);
    if (*(char *)(param_1 + 0x101) != '\0') {
      uVar2 = 0xe;
      goto LAB_003ac05c;
    }
  }
  else {
LAB_003ac05c:
    memcpy((void *)(lVar3 + (ulong)uVar2),
           (void *)(*(long *)(lVar4 + 8) + (ulong)*(ushort *)(param_1 + 0x130)),(ulong)uVar6);
    *(ushort *)(param_1 + 0x130) = uVar6 + *(short *)(param_1 + 0x130);
    if ((*(char *)(param_1 + 0x101) != '\0') && (*(char *)(param_1 + 0x101) != '\x03'))
    goto LAB_003ac0a0;
  }
  CsrBtAvrcpTgUtilContinuingRspReset(param_1,1);
LAB_003ac0a0:
  CsrBtAvrcpControlDataSend(param_1,sVar5,lVar3);
  return;
}

