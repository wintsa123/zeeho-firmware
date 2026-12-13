// 功能：功能未能确认；可见对 __getpid、CallSupervisor 的调用。
// rea decompile_all
// name: sighandler_setxid
// address: 0x1056b8
// body: available
// range: 0x1056b8-0x105803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1057ec to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sighandler_setxid(int param_1,long param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  
  if (param_1 != 0x21) {
    return;
  }
  iVar9 = *(int *)(param_2 + 0x10);
  iVar8 = __getpid();
  if ((iVar9 == iVar8) && (*(int *)(param_2 + 8) == -6)) {
    CallSupervisor(0);
    iVar9 = 0;
    if (0xfffff000 < (uint)*(undefined8 *)(__xidcmd + 2)) {
      iVar9 = -(uint)*(undefined8 *)(__xidcmd + 2);
    }
    __nptl_setxid_error((long)*__xidcmd,__xidcmd,iVar9,*(undefined8 *)(__xidcmd + 6));
    lVar7 = tpidr_el0;
    puVar1 = (uint *)(lVar7 + -0x5e8);
    do {
      uVar4 = *(uint *)(lVar7 + -0x5e8);
      do {
        uVar3 = *puVar1;
        if (uVar3 != uVar4) break;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar6) {
          *puVar1 = uVar4 & 0xffffffbf;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    } while (uVar4 != uVar3);
    *(undefined4 *)(lVar7 + -0x2d4) = 1;
    CallSupervisor(0);
    if (((0xffffffffffffefff < lVar7 - 0x2d4U && lVar7 != -0xd2c) &&
        (iVar9 = (int)(lVar7 - 0x2d4U), iVar9 != -0x16)) && (iVar9 != -0xe)) {
LAB_001057e4:
                    /* WARNING: Subroutine does not return */
      __libc_fatal(0x62,"The futex facility returned an unexpected error code.",0x81,1,0);
    }
    piVar2 = __xidcmd + 8;
    do {
      iVar9 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 == 1) {
      CallSupervisor(0);
      if ((((int *)0xffffffffffffefff < __xidcmd + 8 && __xidcmd != (int *)0xffffffffffffefe0) &&
          (iVar9 = (int)(__xidcmd + 8), iVar9 != -0x16)) && (iVar9 != -0xe)) goto LAB_001057e4;
    }
  }
  return;
}

