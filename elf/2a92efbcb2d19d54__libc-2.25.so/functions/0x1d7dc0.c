// 功能：功能未能确认；可见对 _IO_sgetn、CallSupervisor 的调用。
// rea decompile_all
// name: __fread_chk
// address: 0x1d7dc0
// body: available
// range: 0x1d7dc0-0x1d7f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1d7f08 to 0x1d7780 __chk_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __fread_chk(void *param_1,ulong param_2,ulong param_3,ulong param_4,_IO_FILE *param_5)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  size_t sVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar7 = param_3 * param_4;
  if ((param_3 != 0 && 0xfffffffe < (param_3 | param_4)) &&
      (param_3 == 0 || (param_3 | param_4) != 0xffffffff)) {
    uVar8 = 0;
    if (param_3 != 0) {
      uVar8 = uVar7 / param_3;
    }
    if (uVar8 != param_4) goto LAB_001d7f08;
  }
  if (uVar7 <= param_2) {
    uVar8 = 0;
    if (uVar7 != 0) {
      if (((uint)param_5->_flags >> 0xf & 1) == 0) {
        piVar5 = param_5->_lock;
        lVar4 = tpidr_el0;
        if (*(long *)(piVar5 + 2) != lVar4 + -0x6f0) {
          do {
            iVar1 = *piVar5;
            if (iVar1 != 0) break;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
            if (bVar3) {
              *piVar5 = 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 != 0) {
                    /* try { // try from 001d7f0c to 001d7f0f has its CatchHandler @ 001d7f14 */
            FUN_001d5870();
          }
          piVar5 = param_5->_lock;
          *(long *)(piVar5 + 2) = lVar4 + -0x6f0;
        }
        piVar5[1] = piVar5[1] + 1;
      }
                    /* try { // try from 001d7e64 to 001d7e67 has its CatchHandler @ 001d7f14 */
      sVar6 = _IO_sgetn(param_5,param_1,uVar7);
      if (((uint)param_5->_flags >> 0xf & 1) == 0) {
        piVar5 = param_5->_lock;
        iVar1 = piVar5[1];
        piVar5[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          piVar5[2] = 0;
          piVar5[3] = 0;
          do {
            iVar1 = *piVar5;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
            if (bVar3) {
              *piVar5 = 0;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (1 < iVar1) {
            CallSupervisor(0);
          }
        }
      }
      if (uVar7 == sVar6) {
        return param_4;
      }
      uVar8 = 0;
      if (param_3 != 0) {
        uVar8 = sVar6 / param_3;
      }
    }
    return uVar8;
  }
LAB_001d7f08:
                    /* WARNING: Subroutine does not return */
  __chk_fail();
}

