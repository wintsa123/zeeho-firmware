// 功能：功能未能确认；可见对 CsrPmemFree、CsrBtAvSuspendCfmSend 的调用。
// rea decompile_all
// name: CsrBtAvSuspendReqHandler
// address: 0x395ad8
// body: available
// range: 0x395ad8-0x395ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x395b70 to 0x246770 CsrBtAvSuspendCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x395b9c to 0x246770 CsrBtAvSuspendCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x395ce0 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvSuspendReqHandler(long param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  char *pcVar5;
  byte *pbVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  
  lVar8 = *(long *)(param_1 + 0xdf8);
  pbVar6 = *(byte **)(lVar8 + 8);
  uVar9 = (uint)*pbVar6;
  if (3 < *pbVar6) {
    CsrPmemFree(pbVar6);
    CsrBtAvSuspendCfmSend(param_1,uVar9,*(undefined1 *)(lVar8 + 2),0xffff8001,0x14);
    return;
  }
  bVar2 = *(byte *)(param_1 + (long)(int)uVar9 * 0x350 + 0x343);
  if (bVar2 < 2) {
    uVar10 = (uint)bVar2;
    if (*(int *)(param_1 + (long)(int)uVar10 * 0x50 + 0xd48) == 3) {
      cVar3 = FUN_00392168(param_1,uVar10,lVar8);
      if (cVar3 == '\0') {
        return;
      }
      pcVar5 = (char *)CsrPmemAlloc((ulong)*(byte *)(lVar8 + 3) + 2);
      cVar3 = *(char *)(lVar8 + 2);
      pcVar5[1] = '\t';
      *pcVar5 = cVar3 << 4;
      bVar2 = 0;
      if (*(char *)(lVar8 + 3) != '\0') {
        uVar7 = 0;
        do {
          uVar1 = (int)uVar7 + 1;
          pcVar5[(int)uVar7 + 2] =
               *(char *)(param_1 + (ulong)*(byte *)(*(long *)(lVar8 + 8) + uVar7) * 0x350 + 0x341)
               << 2;
          *(undefined1 *)(param_1 + (ulong)*(byte *)(*(long *)(lVar8 + 8) + uVar7) * 0x350 + 0x33e)
               = *(undefined1 *)(lVar8 + 2);
          bVar2 = *(byte *)(lVar8 + 3);
          uVar7 = (ulong)uVar1;
        } while (uVar1 < bVar2);
      }
      FUN_00393c20(param_1,uVar10,bVar2 + 2,pcVar5);
      bVar2 = **(byte **)(lVar8 + 8);
      uVar4 = CsrSchedTimerSet(3000000,timeOutHandler,
                               uVar9 | 0x900 | (*(byte *)(lVar8 + 2) & 0xf) << 4,param_1);
      *(undefined4 *)(param_1 + (long)(int)(uint)bVar2 * 0x350 + 0x32c) = uVar4;
      CsrPmemFree(*(undefined8 *)(lVar8 + 8));
      return;
    }
  }
  CsrPmemFree(pbVar6);
  CsrBtAvSuspendCfmSend(param_1,uVar9,*(undefined1 *)(lVar8 + 2),0xffff8006,0x14);
  return;
}

