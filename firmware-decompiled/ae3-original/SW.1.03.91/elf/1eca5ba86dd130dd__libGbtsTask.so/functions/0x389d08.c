// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedTimerSet 的调用。
// rea decompile_all
// name: CsrBtAvGetChannelInfoReqHandler
// address: 0x389d08
// body: available
// range: 0x389d08-0x389e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x389d78 to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvGetChannelInfoReqHandler(long param_1)

{
  long lVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  long lVar7;
  
  iVar2 = *(int *)(*(long *)(param_1 + 0xdf8) + 4);
  if (*(int *)(param_1 + 0xd78) == iVar2) {
    lVar7 = 0;
  }
  else {
    lVar7 = 1;
    if (*(int *)(param_1 + 0xdc8) != iVar2) {
      puVar6 = (undefined2 *)CsrPmemAlloc(10);
      *puVar6 = 0x8024;
      puVar6[4] = 0x14;
      puVar6[3] = 0x8006;
      goto LAB_00389d64;
    }
  }
  lVar1 = param_1 + lVar7 * 0x50;
  sVar3 = *(short *)(lVar1 + 0xd82);
  sVar4 = *(short *)(lVar1 + 0xd80);
  if ((sVar3 == 0) || (sVar4 == -1)) {
    lVar1 = param_1 + lVar7 * 0x50;
    if (*(int *)(lVar1 + 0xd74) == 0) {
      uVar5 = CsrSchedTimerSet(1000000,&LAB_003891cc,lVar7,param_1);
      *(undefined4 *)(lVar1 + 0xd74) = uVar5;
    }
    return;
  }
  puVar6 = (undefined2 *)CsrPmemAlloc(10);
  *puVar6 = 0x8024;
  puVar6[4] = 0x14;
  puVar6[1] = sVar4;
  puVar6[2] = sVar3;
  puVar6[3] = 0x8000;
LAB_00389d64:
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0xe22),0x11a);
  return;
}

