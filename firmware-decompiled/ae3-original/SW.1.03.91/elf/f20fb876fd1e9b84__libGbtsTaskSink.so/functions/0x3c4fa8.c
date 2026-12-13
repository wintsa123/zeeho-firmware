// 功能：功能未能确认；可见对 CsrBtCmSdsUnRegisterExtReqSend 的调用。
// rea decompile_all
// name: CsrBtHfgDeRegisterTimeout
// address: 0x3c4fa8
// body: available
// range: 0x3c4fa8-0x3c504b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c5048 to 0x246610 CsrBtCmSdsUnRegisterExtReqSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgDeRegisterTimeout(char param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  
  if ((*(char *)(param_2 + 0x28) == param_1) && (*(int *)(param_2 + 0x14) == 3)) {
    lVar4 = 0;
  }
  else {
    if (*(char *)(param_2 + 0x168) != param_1) {
      return;
    }
    if (*(int *)(param_2 + 0x154) != 3) {
      return;
    }
    lVar4 = 1;
  }
  uVar3 = 0;
  *(undefined4 *)(param_2 + lVar4 * 0x140 + 0x104) = 0;
  cVar2 = *(char *)(param_2 + 0x308);
  pcVar1 = (char *)(param_2 + 0x310);
  while( true ) {
    if (cVar2 == param_1) {
      CsrBtCmSdsUnRegisterExtReqSend
                (CSR_BT_HFG_IFACEQUEUE,*(undefined4 *)(param_2 + (ulong)uVar3 * 8 + 0x30c),0);
      return;
    }
    uVar3 = uVar3 + 1;
    if (uVar3 == 4) break;
    cVar2 = *pcVar1;
    pcVar1 = pcVar1 + 8;
  }
  return;
}

