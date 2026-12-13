// 功能：功能未能确认；记录 DataLinkTcp 日志“sendFrame: no active connection”。
// rea decompile_all
// name: FUN_00440e68
// address: 0x440e68
// body: available
// range: 0x440e68-0x440fa3 inclusive
// range: 0x440fc0-0x440fc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x440fc0 to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00440f38) */

undefined8 FUN_00440e68(long param_1,long *param_2)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  ulong uVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  ulong uVar7;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x10);
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 < 0) {
                    /* try { // try from 00440f58 to 00440f5b has its CatchHandler @ 00440fa4 */
    _mmi_vlog(4,"DataLinkTcp",0xe8,"sendFrame: no active connection");
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  pthread_mutex_unlock(__mutex);
  lVar1 = *param_2;
  uVar7 = 0;
  uVar2 = param_2[1] - lVar1;
  if (uVar2 != 0) {
    do {
      sVar4 = send(iVar3,(void *)(lVar1 + uVar7),uVar2 - uVar7,0x4000);
      if (sVar4 < 1) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        _mmi_vlog(4,"DataLinkTcp",0xf4,"send failed fd=%d: %s",iVar3,pcVar6);
        return 0;
      }
      uVar7 = uVar7 + sVar4;
    } while (uVar7 < uVar2);
  }
  return 1;
}

