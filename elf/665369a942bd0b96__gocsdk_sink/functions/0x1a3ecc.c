// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001a3ecc
// address: 0x1a3ecc
// body: available
// range: 0x1a3ecc-0x1a415f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a3ecc(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong local_8;
  
  lVar1 = tpidr_el0;
  if (*(char *)(lVar1 + 0x40) == '\0') {
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar1 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_1),
       lVar1 != 0)) {
      *(undefined1 *)(lVar1 + 0x38) = 0;
    }
    lVar1 = tpidr_el0;
    *(undefined1 *)(lVar1 + 0x40) = 0;
  }
  if ((ulong)(param_1[2] - *param_1 >> 3) < param_2) {
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      lVar1 = param_1[1];
      lVar3 = *param_1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar2 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,param_1),
         lVar2 != 0)) {
        local_8 = (long)(int)param_2;
        *(long *)(lVar2 + 0x60) =
             (long)((float)(ulong)(long)(int)(lVar1 - lVar3 >> 3) + (float)*(ulong *)(lVar2 + 0x60))
        ;
        *(long *)(lVar2 + 0x58) = *(long *)(lVar2 + 0x58) + 1;
        puVar4 = (ulong *)(lVar2 + 0x20);
        if (*(ulong *)(lVar2 + 0x20) < (ulong)(long)(int)param_2) {
          puVar4 = &local_8;
        }
        *(ulong *)(lVar2 + 0x20) = *puVar4;
      }
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      lVar1 = param_1[1];
      lVar3 = *param_1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar2 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_1),
         lVar2 != 0)) {
        *(long *)(lVar2 + 0x28) = *(long *)(lVar2 + 0x28) + (lVar1 - lVar3 >> 3);
      }
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
  }
  uVar5 = param_1[1] - *param_1 >> 3;
  if (uVar5 < param_2) {
    FUN_001a342c(param_1,param_2 - uVar5);
  }
  else if (param_2 < uVar5) {
    param_1[1] = *param_1 + param_2 * 8;
  }
  return;
}

