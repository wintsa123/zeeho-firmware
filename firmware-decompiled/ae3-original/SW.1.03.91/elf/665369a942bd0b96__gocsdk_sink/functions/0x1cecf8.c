// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001cecf8
// address: 0x1cecf8
// body: available
// range: 0x1cecf8-0x1cf1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001cecf8(long *param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulong local_20;
  ulong local_18;
  undefined8 *local_10;
  
  while (*param_1 != *param_2) {
    local_10 = (undefined8 *)*param_1;
    lVar4 = param_1[1];
    lVar2 = tpidr_el0;
    if (*(char *)(lVar2 + 0x40) == '\0') {
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar2 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,lVar4),
         lVar2 != 0)) {
        *(long *)(lVar2 + 0x20) = *(long *)(lVar2 + 0x20) + 1;
      }
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 0;
    }
    *param_1 = *param_1 + 8;
    pvVar7 = (void *)*local_10;
    if (pvVar7 != (void *)0x0) {
      lVar2 = tpidr_el0;
      if (*(char *)(lVar2 + 0x40) == '\0') {
        lVar2 = tpidr_el0;
        *(undefined1 *)(lVar2 + 0x40) = 1;
        FUN_001a4848((long)pvVar7 + 0x60,
                     (*(long *)((long)pvVar7 + 0x70) - *(long *)((long)pvVar7 + 0x60) >> 3) *
                     -0x5555555555555555,
                     (*(long *)((long)pvVar7 + 0x68) - *(long *)((long)pvVar7 + 0x60) >> 3) *
                     -0x5555555555555555);
        lVar2 = tpidr_el0;
        *(undefined1 *)(lVar2 + 0x40) = 0;
      }
      lVar2 = tpidr_el0;
      if (*(char *)(lVar2 + 0x40) == '\0') {
        lVar2 = tpidr_el0;
        *(undefined1 *)(lVar2 + 0x40) = 1;
        FUN_001a6254((long)pvVar7 + 0x60);
        lVar2 = tpidr_el0;
        *(undefined1 *)(lVar2 + 0x40) = 0;
      }
      plVar6 = *(long **)((long)pvVar7 + 0x68);
      for (plVar5 = *(long **)((long)pvVar7 + 0x60); plVar6 != plVar5; plVar5 = plVar5 + 3) {
        lVar2 = tpidr_el0;
        if (*(char *)(lVar2 + 0x40) == '\0') {
          lVar2 = tpidr_el0;
          *(undefined1 *)(lVar2 + 0x40) = 1;
          uVar8 = plVar5[2] - *plVar5 >> 2;
          uVar9 = plVar5[1] - *plVar5 >> 2;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar2 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar5),
             lVar2 != 0)) {
            local_20 = uVar8;
            local_18 = uVar9;
            puVar3 = (ulong *)(lVar2 + 0x20);
            if (*(ulong *)(lVar2 + 0x20) < uVar8) {
              puVar3 = &local_20;
            }
            *(ulong *)(lVar2 + 0x20) = *puVar3;
            puVar3 = (ulong *)(lVar2 + 0x40);
            if (*(ulong *)(lVar2 + 0x40) < uVar9) {
              puVar3 = &local_18;
            }
            *(ulong *)(lVar2 + 0x40) = *puVar3;
            if (*(ulong *)(lVar2 + 0x28) == 0) {
              *(ulong *)(lVar2 + 0x28) = uVar8;
              *(ulong *)(lVar2 + 0x38) = uVar9;
            }
            else {
              puVar3 = (ulong *)(lVar2 + 0x28);
              if (uVar8 < *(ulong *)(lVar2 + 0x28)) {
                puVar3 = &local_20;
              }
              *(ulong *)(lVar2 + 0x28) = *puVar3;
              puVar3 = (ulong *)(lVar2 + 0x38);
              if (uVar9 < *(ulong *)(lVar2 + 0x38)) {
                puVar3 = &local_18;
              }
              *(ulong *)(lVar2 + 0x38) = *puVar3;
            }
            *(ulong *)(lVar2 + 0x30) = *(long *)(lVar2 + 0x30) + uVar8;
            *(ulong *)(lVar2 + 0x48) = *(long *)(lVar2 + 0x48) + uVar9;
            *(long *)(lVar2 + 0x50) = *(long *)(lVar2 + 0x50) + 1;
            FUN_0019ba54(uVar1,plVar5);
          }
          lVar2 = tpidr_el0;
          *(undefined1 *)(lVar2 + 0x40) = 0;
        }
        lVar2 = tpidr_el0;
        if (*(char *)(lVar2 + 0x40) == '\0') {
          lVar2 = tpidr_el0;
          *(undefined1 *)(lVar2 + 0x40) = 1;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_0019a198();
          }
          uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar2 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   plVar5), lVar2 != 0)) {
            fVar10 = (float)*(ulong *)(lVar2 + 0x18) * _DAT_00268e20;
            fVar12 = (float)*(ulong *)(lVar2 + 0x20) * _DAT_00268e10;
            fVar11 = (float)*(ulong *)(lVar2 + 0x28) * _DAT_00268e00;
            *(float *)(lVar2 + 0x34) =
                 (float)*(ulong *)(lVar2 + 0x18) * _DAT_00268e50 +
                 (float)*(ulong *)(lVar2 + 0x20) * _DAT_00268e40 +
                 (float)*(ulong *)(lVar2 + 0x28) * _DAT_00268e30;
            *(float *)(lVar2 + 0x30) = fVar10 + fVar12 + fVar11;
            FUN_0019cfac(uVar1,plVar5);
          }
          lVar2 = tpidr_el0;
          *(undefined1 *)(lVar2 + 0x40) = 0;
        }
        if ((void *)*plVar5 != (void *)0x0) {
          operator_delete((void *)*plVar5);
        }
      }
      if (*(void **)((long)pvVar7 + 0x60) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar7 + 0x60));
      }
      FUN_001ce9e8((long)pvVar7 + 0x48);
      FUN_001ce5f0((long)pvVar7 + 0x48);
      FUN_001ce9e8((long)pvVar7 + 0x30);
      FUN_001ce5f0((long)pvVar7 + 0x30);
      FUN_001a7100((long)pvVar7 + 0x18);
      FUN_001a7100(pvVar7);
      operator_delete(pvVar7);
    }
  }
  return;
}

