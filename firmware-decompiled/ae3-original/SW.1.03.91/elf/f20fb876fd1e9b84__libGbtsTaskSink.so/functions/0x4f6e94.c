// 功能：功能未能确认；可见对 CsrPanic、CsrPmemFree 的调用。
// rea decompile_all
// name: rfc_timer_expired
// address: 0x4f6e94
// body: available
// range: 0x4f6e94-0x4f6f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4f6f18 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f6f6c to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rfc_timer_expired(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  bool bVar5;
  long lVar6;
  
  uVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  uVar1 = param_1[3];
  param_2[2] = param_1[2];
  param_2[3] = uVar1;
  lVar6 = param_2[2];
  param_2[4] = param_1[4];
  if (lVar6 != 0) {
    puVar4 = (undefined8 *)(lVar6 + 0x10);
    iVar3 = 0;
    do {
      if ((undefined8 *)*puVar4 == param_1) {
        lVar2 = param_2[1];
        bVar5 = true;
        *(undefined8 *)(lVar6 + (long)iVar3 * 8 + 0x10) = 0;
        if (lVar2 == 0) goto LAB_004f6f14;
        puVar4 = *(undefined8 **)(lVar2 + 0x10);
        goto joined_r0x004f6f38;
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 != 10);
  }
  lVar2 = param_2[1];
  bVar5 = false;
  if (lVar2 == 0) {
LAB_004f6f5c:
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,10,"BLUESTACK_PANIC");
  }
  puVar4 = *(undefined8 **)(lVar2 + 0x10);
joined_r0x004f6f38:
  if (puVar4 == param_1) {
    lVar6 = 0;
  }
  else if (*(undefined8 **)(lVar2 + 0x18) == param_1) {
    lVar6 = 1;
  }
  else {
    if (*(undefined8 **)(lVar2 + 0x20) != param_1) {
      if (!bVar5) goto LAB_004f6f5c;
      goto LAB_004f6f14;
    }
    lVar6 = 2;
  }
  *(undefined8 *)(lVar2 + (lVar6 + 2) * 8) = 0;
LAB_004f6f14:
  CsrPmemFree();
  return;
}

