// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: CsrBtCmInquiryReqHandler
// address: 0x3f0e84
// body: available
// range: 0x3f0e84-0x3f0fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f0f5c to 0x2460e0 CsrBtCmStartInquiry (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3f0fcc to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmInquiryReqHandler(long *param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  long lVar7;
  
  *(undefined2 *)((long)param_1 + 0x134) = 0;
  lVar7 = *param_1;
  if ((int)param_1[5] != 0) {
    uVar2 = *(undefined2 *)(lVar7 + 2);
    puVar6 = (undefined2 *)CsrPmemAlloc(6);
    *puVar6 = 0x8401;
    puVar6[1] = 1;
    puVar6[2] = 0xc;
    CsrSchedMessagePut(uVar2,0x104,puVar6);
    return;
  }
  iVar4 = (int)*(char *)(lVar7 + 0xc);
  if (0x5a < (iVar4 + 0x46U & 0xff)) {
    iVar4 = 4;
  }
  if (*(char *)((long)param_1 + 0x132) != iVar4) {
    *(char *)((long)param_1 + 0x132) = (char)iVar4;
    *(undefined2 *)((long)param_1 + 0x134) = 1;
  }
  uVar5 = *(uint *)(lVar7 + 4);
  if ((uVar5 >> 9 & 1) == 0) {
    if (*(char *)((long)param_1 + 0x133) != '\0') {
      *(undefined1 *)((long)param_1 + 0x133) = 0;
      uVar5 = *(uint *)(lVar7 + 4);
      *(ushort *)((long)param_1 + 0x134) = *(ushort *)((long)param_1 + 0x134) | 2;
    }
  }
  else if (*(char *)((long)param_1 + 0x133) != '\x01') {
    cVar3 = returnNumOfAclConnection(param_1);
    if (cVar3 == '\0') {
      uVar5 = *(uint *)(lVar7 + 4);
    }
    else {
      *(undefined1 *)((long)param_1 + 0x133) = 1;
      uVar5 = *(uint *)(lVar7 + 4);
      *(ushort *)((long)param_1 + 0x134) = *(ushort *)((long)param_1 + 0x134) | 2;
    }
  }
  if ((uVar5 >> 10 & 1) != 0) {
    *(undefined1 *)((long)param_1 + 0x136) = 1;
    *(undefined4 *)(param_1 + 0x27) = 1000;
  }
  uVar1 = *(undefined4 *)(lVar7 + 8);
  *(undefined2 *)((long)param_1 + 0x24) = *(undefined2 *)(lVar7 + 2);
  *(undefined4 *)(param_1 + 4) = uVar1;
  if ((*(int *)((long)param_1 + 0xc) == 0xe) || (*(int *)((long)param_1 + 0x2c) - 2U < 3)) {
    *(undefined4 *)(param_1 + 5) = 2;
    return;
  }
  CsrBtCmStartInquiry(param_1);
  return;
}

