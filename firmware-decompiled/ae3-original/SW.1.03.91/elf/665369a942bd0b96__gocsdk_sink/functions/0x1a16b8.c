// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001a16b8
// address: 0x1a16b8
// body: available
// range: 0x1a16b8-0x1a1ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a16b8(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 uVar11;
  ulong local_10;
  undefined4 local_4;
  
  for (uVar10 = 0; uVar10 < 0x81; uVar10 = uVar10 + 1) {
    lVar1 = param_1 + uVar10 * 0x70 + 0xaa8;
    uVar11 = FUN_0019fa1c(param_1 + uVar10 * 0x70 + 0x7b88,lVar1);
    *(undefined4 *)(param_1 + (uVar10 + 0x3000) * 4 + 0x3a84) = uVar11;
    lVar3 = param_1 + uVar10 * 0x18 + 0xfc80;
    plVar2 = (long *)(lVar3 + 8);
    lVar5 = tpidr_el0;
    if (*(char *)(lVar5 + 0x40) == '\0') {
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 1;
      FUN_001a4848(plVar2,*(long *)(lVar3 + 0x18) - *(long *)(lVar3 + 8) >> 2,
                   *(long *)(lVar3 + 0x10) - *(long *)(lVar3 + 8) >> 2);
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 0;
    }
    lVar5 = tpidr_el0;
    if (*(char *)(lVar5 + 0x40) == '\0') {
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 1;
      FUN_001a6254(plVar2);
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 0;
    }
    *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(lVar3 + 8);
    for (uVar9 = 0; uVar9 < (ulong)(*(long *)(param_1 + 0xa90) - *(long *)(param_1 + 0xa88) >> 2);
        uVar9 = uVar9 + 1) {
      lVar5 = param_1 + uVar10 * 0x18 + 0xec60;
      lVar4 = tpidr_el0;
      if (*(char *)(lVar4 + 0x40) == '\0') {
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar4 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 lVar5 + 8), lVar4 != 0)) {
          *(undefined1 *)(lVar4 + 0x38) = 0;
        }
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 0;
      }
      local_4 = FUN_0019fa1c(*(undefined8 *)(*(long *)(lVar5 + 8) + uVar9 * 8),lVar1);
      lVar5 = *(long *)(lVar3 + 0x18);
      lVar4 = *plVar2;
      FUN_001a2e24(plVar2);
      uVar8 = *(long *)(lVar3 + 0x18) - *plVar2 >> 2;
      if ((ulong)(lVar5 - lVar4 >> 2) < uVar8) {
        lVar5 = tpidr_el0;
        if (*(char *)(lVar5 + 0x40) == '\0') {
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 1;
          lVar5 = *(long *)(lVar3 + 0x10);
          lVar4 = *plVar2;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar6 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar2),
             lVar6 != 0)) {
            local_10 = (ulong)(int)uVar8;
            *(long *)(lVar6 + 0x60) =
                 (long)((float)(ulong)(long)(int)(lVar5 - lVar4 >> 2) +
                       (float)*(ulong *)(lVar6 + 0x60));
            *(long *)(lVar6 + 0x58) = *(long *)(lVar6 + 0x58) + 1;
            puVar7 = (ulong *)(lVar6 + 0x20);
            if (*(ulong *)(lVar6 + 0x20) < local_10) {
              puVar7 = &local_10;
            }
            *(ulong *)(lVar6 + 0x20) = *puVar7;
          }
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 0;
        }
        lVar5 = tpidr_el0;
        if (*(char *)(lVar5 + 0x40) == '\0') {
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 1;
          lVar5 = *(long *)(lVar3 + 0x10);
          lVar4 = *plVar2;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   plVar2), lVar6 != 0)) {
            *(long *)(lVar6 + 0x28) = *(long *)(lVar6 + 0x28) + (lVar5 - lVar4 >> 2);
          }
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 0;
        }
      }
    }
  }
  return;
}

