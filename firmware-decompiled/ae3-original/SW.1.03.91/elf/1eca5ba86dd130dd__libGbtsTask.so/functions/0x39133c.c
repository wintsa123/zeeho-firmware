// 功能：功能未能确认；可见对 CsrBtAvDelayReportCfmSend、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtAvDelayReportReqHandler
// address: 0x39133c
// body: available
// range: 0x39133c-0x39151f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3914bc to 0x245e60 CsrBtAvDelayReportCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3914e0 to 0x245e60 CsrBtAvDelayReportCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x391504 to 0x245e60 CsrBtAvDelayReportCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvDelayReportReqHandler(long param_1)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  
  lVar8 = *(long *)(param_1 + 0xdf8);
  bVar2 = *(byte *)(lVar8 + 6);
  uVar9 = (uint)bVar2;
  if ((*(ushort *)(param_1 + 0xe1c) & 0xfffd) == 1) {
    if (3 < bVar2) {
      CsrBtAvDelayReportCfmSend(param_1,bVar2,*(undefined1 *)(lVar8 + 2),0x8001,0x14);
      return;
    }
    lVar1 = param_1 + (long)(int)uVar9 * 0x350;
    if ((*(ushort *)(param_1 + 0xe26) < 0x103) ||
       (*(ushort *)(param_1 + (ulong)*(byte *)(lVar1 + 0x343) * 0x50 + 0xd7e) < 0x103)) {
      CsrBtAvDelayReportCfmSend(param_1,bVar2,*(undefined1 *)(lVar8 + 2),0x800b,0x14);
      return;
    }
    if (*(int *)(lVar1 + 800) == 8) {
      sVar4 = *(short *)(lVar8 + 4);
      if (*(short *)(lVar1 + 0x33a) != sVar4) goto LAB_003913d8;
    }
    else if (*(int *)(lVar1 + 800) - 2U < 6) {
      sVar4 = *(short *)(lVar8 + 4);
LAB_003913d8:
      cVar3 = *(char *)(lVar8 + 2);
      pbVar6 = (byte *)CsrPmemAlloc(5);
      bVar2 = cVar3 << 4;
      pbVar6[0] = 0;
      pbVar6[1] = 0;
      pbVar6[2] = 0;
      pbVar6[3] = 0;
      pbVar6[4] = 0;
      pbVar6[1] = 0xd;
      *pbVar6 = bVar2;
      lVar1 = param_1 + (long)(int)uVar9 * 0x350;
      cVar3 = *(char *)(lVar1 + 0x341);
      pbVar6[3] = (byte)((ushort)sVar4 >> 8);
      pbVar6[4] = (byte)sVar4;
      pbVar6[2] = cVar3 << 2;
      FUN_0038eb5c(param_1,*(undefined1 *)(lVar1 + 0x343),5,pbVar6);
      uVar5 = CsrSchedTimerSet(3000000,timeOutHandler,uVar9 | 0xd00 | (uint)bVar2,param_1);
      *(undefined4 *)(lVar1 + 0x32c) = uVar5;
      *(undefined2 *)(lVar1 + 0x33a) = *(undefined2 *)(lVar8 + 4);
      *(undefined1 *)(lVar1 + 0x33e) = *(undefined1 *)(lVar8 + 2);
      return;
    }
    uVar7 = 0x800a;
  }
  else {
    uVar7 = 0x8002;
  }
  CsrBtAvDelayReportCfmSend(param_1,bVar2,*(undefined1 *)(lVar8 + 2),uVar7,0x14);
  return;
}

