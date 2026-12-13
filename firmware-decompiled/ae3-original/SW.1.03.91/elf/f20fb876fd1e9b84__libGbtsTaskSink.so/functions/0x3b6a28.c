// 功能：功能未能确认；可见对 sendCodecSupport、CsrBtHfSendUpdateCodecSupportedCfm 的调用。
// rea decompile_all
// name: CsrBtHfXStateHfUpdateCodecSupportReqHandler
// address: 0x3b6a28
// body: available
// range: 0x3b6a28-0x3b6b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b6ae8 to 0x2412c0 CsrBtHfSendUpdateCodecSupportedCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfXStateHfUpdateCodecSupportReqHandler(long param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  
  if ((*(uint *)(param_1 + 0x60) >> 7 & 1) == 0) {
    return;
  }
  lVar2 = *(long *)(param_1 + 0x10);
  if (*(char *)(lVar2 + 8) == '\0') {
    if ((*(uint *)(lVar2 + 4) & *(uint *)(param_1 + 0x80)) == 0) goto LAB_003b6adc;
    *(uint *)(param_1 + 0x80) = *(uint *)(lVar2 + 4) ^ *(uint *)(param_1 + 0x80);
  }
  else {
    if ((*(uint *)(lVar2 + 4) & *(uint *)(param_1 + 0x80)) != 0) goto LAB_003b6adc;
    *(uint *)(param_1 + 0x80) = *(uint *)(lVar2 + 4) | *(uint *)(param_1 + 0x80);
  }
  if ((*(char *)(lVar2 + 9) != '\0') &&
     (uVar3 = (uint)*(byte *)(param_1 + 0x5a), *(byte *)(param_1 + 0x5a) != 0)) {
    uVar4 = 0;
    do {
      while( true ) {
        lVar2 = *(long *)(param_1 + 0x30) + (ulong)(byte)uVar4 * 0x120;
        if ((1 < (byte)(*(char *)(lVar2 + 8) - 2U)) || ((*(uint *)(lVar2 + 0x7c) >> 9 & 1) == 0))
        break;
        *(uint *)(param_1 + 0x40) = uVar4;
        sendCodecSupport(param_1);
        uVar3 = (uint)*(byte *)(param_1 + 0x5a);
        uVar4 = uVar4 + 1 & 0xff;
        if (*(byte *)(param_1 + 0x5a) <= uVar4) goto LAB_003b6adc;
      }
      uVar1 = uVar4 + 1;
      uVar4 = uVar1 & 0xff;
    } while ((uVar1 & 0xff) < uVar3);
  }
LAB_003b6adc:
  CsrBtHfSendUpdateCodecSupportedCfm(param_1);
  return;
}

