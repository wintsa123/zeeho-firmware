// 功能：功能未能确认；可见对 CsrBtHfSetCurrentConnIndexFromInstId 的调用。
// rea decompile_all
// name: CsrBtHfActivatedStateCmCancelAcceptConnectCfmHandler
// address: 0x3b61c4
// body: available
// range: 0x3b61c4-0x3b6283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b6280 to 0x3b5134 FUN_003b5134 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfActivatedStateCmCancelAcceptConnectCfmHandler(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x10);
  cVar4 = CsrBtHfSetCurrentConnIndexFromInstId(param_1,*(undefined1 *)(lVar7 + 8));
  if ((cVar4 == '\0') &&
     (iVar1 = (uint)*(byte *)(param_1 + 0x58) + (uint)*(byte *)(param_1 + 0x59), iVar1 != 0)) {
    lVar6 = *(long *)(param_1 + 0x38);
    if (*(char *)(lVar6 + 0x11) != *(char *)(lVar7 + 8)) {
      lVar2 = lVar6 + ((ulong)(iVar1 - 1) + 1) * 0x120;
      lVar3 = lVar6;
      do {
        lVar6 = lVar3 + 0x120;
        pcVar5 = (char *)(lVar3 + 0x131);
        if (lVar6 == lVar2) {
          return;
        }
        lVar3 = lVar6;
      } while (*pcVar5 != *(char *)(lVar7 + 8));
    }
    if (((*(short *)(lVar7 + 4) == 0xb) || (*(short *)(lVar7 + 4) == 0)) &&
       (*(short *)(lVar7 + 6) == 0xc)) {
      *(undefined1 *)(lVar6 + 0xee) = 0;
      FUN_003b5134(param_1);
      return;
    }
  }
  return;
}

