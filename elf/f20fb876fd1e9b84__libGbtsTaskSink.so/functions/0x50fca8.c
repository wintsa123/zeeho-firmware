// 功能：功能未能确认；可见释放内存的操作。
// rea decompile_all
// name: CsrHciUnregisterHandle
// address: 0x50fca8
// body: available
// range: 0x50fca8-0x50fd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x50fd08 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrHciUnregisterHandle(undefined8 *param_1,short param_2,short param_3)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  
  psVar3 = (short *)*param_1;
  if (psVar3 != (short *)0x0) {
    if (*psVar3 == param_2) {
      if (psVar3[1] == param_3) {
LAB_0050fd18:
        *param_1 = *(undefined8 *)(psVar3 + 8);
LAB_0050fd04:
        CsrPmemFree(psVar3);
        return;
      }
    }
    else {
      psVar2 = psVar3;
      while (psVar1 = *(short **)(psVar2 + 8), psVar1 != (short *)0x0) {
        if (*psVar1 == param_2) {
          if (psVar1[1] != param_3) {
            return;
          }
          if (psVar1 == psVar3) goto LAB_0050fd18;
          *(undefined8 *)(psVar2 + 8) = *(undefined8 *)(psVar1 + 8);
          psVar3 = psVar1;
          goto LAB_0050fd04;
        }
        psVar2 = psVar1;
      }
    }
  }
  return;
}

