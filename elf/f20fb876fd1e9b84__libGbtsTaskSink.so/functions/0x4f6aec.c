// 功能：功能未能确认；可见对 CsrPanic、CsrPmemAlloc 的调用。
// rea decompile_all
// name: rfc_timer_start
// address: 0x4f6aec
// body: available
// range: 0x4f6aec-0x4f6c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4f6b58 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4f6b9c to 0x2448a0 timer_start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f6bc8 to 0x2448a0 timer_start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f6c08 to 0x2448a0 timer_start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f6c34 to 0x2448a0 timer_start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f6c60 to 0x2448a0 timer_start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f6c8c to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void rfc_timer_start(undefined8 *param_1,long *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  if (*param_2 != 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,8,"BLUESTACK_PANIC");
  }
  puVar3 = (undefined8 *)CsrPmemAlloc(0x28);
  puVar3[4] = 0;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *param_2 = (long)puVar3;
  uVar1 = param_1[1];
  *puVar3 = *param_1;
  puVar3[1] = uVar1;
  uVar1 = param_1[3];
  puVar3[2] = param_1[2];
  puVar3[3] = uVar1;
  puVar3[4] = param_1[4];
  switch(param_3) {
  case 0:
    timer_start(*param_2 + 0x20,60000000,rfc_ctrl_sabm_timer_event,0);
    return;
  case 1:
    timer_start(*param_2 + 0x20,60000000,rfc_ctrl_ack_timer_event,0);
    return;
  case 2:
    timer_start(*param_2 + 0x20,30000000,rfc_ctrl_disc_timer_event,0);
    return;
  case 3:
    uVar2 = *(ushort *)(param_1[1] + 0x88);
    pcVar4 = rfc_mux_shutdown_timer_event;
    break;
  case 4:
    timer_start(*param_2 + 0x20,500000,rfc_credit_return_timer_event,0);
    return;
  case 5:
    pcVar4 = rfc_msc_init_timer_event;
    uVar2 = *(ushort *)(*(long *)(param_1[2] + 0x80) + 0xe);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,9,"BLUESTACK_PANIC");
  }
  timer_start(*param_2 + 0x20,(uint)uVar2 * 1000,pcVar4,0);
  return;
}

