// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001eff34
// address: 0x1eff34
// body: available
// range: 0x1eff34-0x1f0247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eff34(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  
  plVar5 = (long *)**(undefined8 **)(param_1 + 0x28);
  pcVar7 = *(code **)(*plVar5 + 0x10);
  uVar2 = FUN_001a2c50(**(undefined8 **)(param_1 + 0x40),0);
  (*pcVar7)(plVar5,param_2,param_3,uVar2,
            (long)*(int *)(**(long **)(param_1 + 0x40) + 0x28) *
            *(long *)(**(long **)(param_1 + 0x40) + 0x18));
  for (uVar6 = 2; uVar6 < (ulong)(*(long *)(param_1 + 0x30) - *(long *)(param_1 + 0x28) >> 3);
      uVar6 = uVar6 + 1) {
    lVar4 = tpidr_el0;
    if (*(char *)(lVar4 + 0x40) == '\0') {
      lVar4 = tpidr_el0;
      *(undefined1 *)(lVar4 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar4 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 0x40), lVar4 != 0)) {
        *(undefined1 *)(lVar4 + 0x38) = 0;
      }
      lVar4 = tpidr_el0;
      *(undefined1 *)(lVar4 + 0x40) = 0;
    }
    lVar9 = *(long *)(*(long *)(param_1 + 0x40) + (uVar6 - 2) * 8);
    lVar4 = tpidr_el0;
    if (*(char *)(lVar4 + 0x40) == '\0') {
      lVar4 = tpidr_el0;
      *(undefined1 *)(lVar4 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar4 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 0x40), lVar4 != 0)) {
        *(undefined1 *)(lVar4 + 0x38) = 0;
      }
      lVar4 = tpidr_el0;
      *(undefined1 *)(lVar4 + 0x40) = 0;
    }
    lVar8 = *(long *)(*(long *)(param_1 + 0x40) + (uVar6 - 1) * 8);
    lVar4 = tpidr_el0;
    if (*(char *)(lVar4 + 0x40) == '\0') {
      lVar4 = tpidr_el0;
      *(undefined1 *)(lVar4 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar4 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 0x28), lVar4 != 0)) {
        *(undefined1 *)(lVar4 + 0x38) = 0;
      }
      lVar4 = tpidr_el0;
      *(undefined1 *)(lVar4 + 0x40) = 0;
    }
    plVar5 = *(long **)(*(long *)(param_1 + 0x28) + uVar6 * 8);
    pcVar7 = *(code **)(*plVar5 + 0x10);
    uVar2 = FUN_001a2c50(lVar9,0);
    iVar1 = *(int *)(lVar9 + 0x28);
    lVar4 = *(long *)(lVar9 + 0x18);
    uVar3 = FUN_001a2c50(lVar8,0);
    (*pcVar7)(plVar5,uVar2,iVar1 * lVar4,uVar3,
              (long)*(int *)(lVar8 + 0x28) * *(long *)(lVar8 + 0x18));
  }
  plVar5 = *(long **)(*(long *)(param_1 + 0x30) + -8);
  pcVar7 = *(code **)(*plVar5 + 0x10);
  uVar2 = FUN_001a2c50(*(undefined8 *)(*(long *)(param_1 + 0x48) + -8),0);
  lVar4 = *(long *)(*(long *)(param_1 + 0x48) + -8);
  (*pcVar7)(plVar5,uVar2,(long)*(int *)(lVar4 + 0x28) * *(long *)(lVar4 + 0x18),param_4,param_5);
  return;
}

