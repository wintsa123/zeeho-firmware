// 功能：功能未能确认；可见对 __chk_fail、CallSupervisor 的调用。
// rea decompile_all
// name: __fgetws_chk
// address: 0x1d8c28
// body: available
// range: 0x1d8c28-0x1d8d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1d8d9c to 0x1d7780 __chk_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __fgetws_chk(long param_1,ulong param_2,int param_3,uint *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined *puVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  uint uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  if (param_3 < 1) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_2;
    return auVar5 << 0x40;
  }
  uVar10 = *param_4;
  if ((uVar10 >> 0xf & 1) == 0) {
    piVar9 = *(int **)(param_4 + 0x22);
    lVar4 = tpidr_el0;
    if (*(long *)(piVar9 + 2) != lVar4 + -0x6f0) {
      do {
        iVar1 = *piVar9;
        if (iVar1 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 != 0) {
        FUN_001d5870(piVar9);
      }
      piVar9 = *(int **)(param_4 + 0x22);
      uVar10 = *param_4;
      *(long *)(piVar9 + 2) = lVar4 + -0x6f0;
    }
    piVar9[1] = piVar9[1] + 1;
  }
  *param_4 = uVar10 & 0xffffffdf;
  uVar7 = (long)param_3 - 1U;
  if (param_2 < (long)param_3 - 1U) {
    uVar7 = param_2;
  }
                    /* try { // try from 001d8cd4 to 001d8d9f has its CatchHandler @ 001d8da0 */
  uVar7 = FUN_00163298(param_4,param_1,uVar7,10,1);
  uVar8 = (ulong)*param_4;
  if (uVar7 == 0) {
    lVar11 = 0;
  }
  else {
    if ((*param_4 >> 5 & 1) != 0) {
      puVar6 = PTR_00246e40;
      lVar4 = tpidr_el0;
      lVar11 = 0;
      if (*(int *)(puVar6 + lVar4) != 0xb) goto LAB_001d8ce4;
    }
    if (param_2 <= uVar7) {
                    /* WARNING: Subroutine does not return */
      __chk_fail();
    }
    *(undefined4 *)(param_1 + uVar7 * 4) = 0;
    uVar8 = (ulong)*param_4;
    lVar11 = param_1;
  }
LAB_001d8ce4:
  *param_4 = uVar10 & 0x20 | (uint)uVar8;
  if (((uint)uVar8 >> 0xf & 1) == 0) {
    piVar9 = *(int **)(param_4 + 0x22);
    uVar10 = piVar9[1] - 1;
    uVar8 = (ulong)uVar10;
    piVar9[1] = uVar10;
    if (uVar10 == 0) {
      piVar9[2] = 0;
      piVar9[3] = 0;
      do {
        iVar1 = *piVar9;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) {
        uVar8 = 0x81;
        CallSupervisor(0);
      }
    }
  }
  auVar12._8_8_ = uVar8;
  auVar12._0_8_ = lVar11;
  return auVar12;
}

