// 功能：功能未能确认；可见对 operator_delete__、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001a75e8
// address: 0x1a75e8
// body: available
// range: 0x1a75e8-0x1a7c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001a75e8(undefined8 *param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  *param_1 = &PTR_LAB_00253e40;
  param_1[1] = &PTR_LAB_00253ed8;
  pvVar2 = (void *)param_1[10];
  if (pvVar2 != (void *)0x0) {
    if (pvVar2 != (void *)0x0) {
      operator_delete__(pvVar2);
    }
    param_1[10] = 0;
  }
  pvVar2 = (void *)param_1[0x12];
  if ((pvVar2 != (void *)0x0) && (pvVar2 != (void *)0x0)) {
    lVar4 = (long)pvVar2 + 0x60;
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      uVar9 = (*(long *)((long)pvVar2 + 0x70) - *(long *)((long)pvVar2 + 0x60) >> 3) *
              -0x5555555555555555;
      uVar6 = (*(long *)((long)pvVar2 + 0x68) - *(long *)((long)pvVar2 + 0x60) >> 3) *
              -0x5555555555555555;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar3 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,lVar4),
         lVar3 != 0)) {
        local_20 = uVar9;
        local_18 = uVar6;
        puVar5 = (ulong *)(lVar3 + 0x20);
        if (*(ulong *)(lVar3 + 0x20) < uVar9) {
          puVar5 = &local_20;
        }
        *(ulong *)(lVar3 + 0x20) = *puVar5;
        puVar5 = (ulong *)(lVar3 + 0x40);
        if (*(ulong *)(lVar3 + 0x40) < uVar6) {
          puVar5 = &local_18;
        }
        *(ulong *)(lVar3 + 0x40) = *puVar5;
        if (*(ulong *)(lVar3 + 0x28) == 0) {
          *(ulong *)(lVar3 + 0x28) = uVar9;
          *(ulong *)(lVar3 + 0x38) = uVar6;
        }
        else {
          puVar5 = (ulong *)(lVar3 + 0x28);
          if (uVar9 < *(ulong *)(lVar3 + 0x28)) {
            puVar5 = &local_20;
          }
          *(ulong *)(lVar3 + 0x28) = *puVar5;
          puVar5 = (ulong *)(lVar3 + 0x38);
          if (uVar6 < *(ulong *)(lVar3 + 0x38)) {
            puVar5 = &local_18;
          }
          *(ulong *)(lVar3 + 0x38) = *puVar5;
        }
        *(ulong *)(lVar3 + 0x30) = *(long *)(lVar3 + 0x30) + uVar9;
        *(ulong *)(lVar3 + 0x48) = *(long *)(lVar3 + 0x48) + uVar6;
        *(long *)(lVar3 + 0x50) = *(long *)(lVar3 + 0x50) + 1;
        FUN_001969f4(uVar1,lVar4);
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,lVar4),
         lVar3 != 0)) {
        fVar10 = (float)*(ulong *)(lVar3 + 0x18) * _DAT_002631e8;
        fVar12 = (float)*(ulong *)(lVar3 + 0x20) * _DAT_002631d8;
        fVar11 = (float)*(ulong *)(lVar3 + 0x28) * _DAT_002631c8;
        *(float *)(lVar3 + 0x34) =
             (float)*(ulong *)(lVar3 + 0x18) * _DAT_00263218 +
             (float)*(ulong *)(lVar3 + 0x20) * _DAT_00263208 +
             (float)*(ulong *)(lVar3 + 0x28) * _DAT_002631f8;
        *(float *)(lVar3 + 0x30) = fVar10 + fVar12 + fVar11;
        FUN_00197f4c(uVar1,lVar4);
      }
      lVar4 = tpidr_el0;
      *(undefined1 *)(lVar4 + 0x40) = 0;
    }
    plVar8 = *(long **)((long)pvVar2 + 0x68);
    for (plVar7 = *(long **)((long)pvVar2 + 0x60); plVar8 != plVar7; plVar7 = plVar7 + 3) {
      lVar4 = tpidr_el0;
      if (*(char *)(lVar4 + 0x40) == '\0') {
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 1;
        uVar6 = plVar7[2] - *plVar7 >> 1;
        uVar9 = plVar7[1] - *plVar7 >> 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar4 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar7),
           lVar4 != 0)) {
          local_10 = uVar6;
          local_8 = uVar9;
          puVar5 = (ulong *)(lVar4 + 0x20);
          if (*(ulong *)(lVar4 + 0x20) < uVar6) {
            puVar5 = &local_10;
          }
          *(ulong *)(lVar4 + 0x20) = *puVar5;
          puVar5 = (ulong *)(lVar4 + 0x40);
          if (*(ulong *)(lVar4 + 0x40) < uVar9) {
            puVar5 = &local_8;
          }
          *(ulong *)(lVar4 + 0x40) = *puVar5;
          if (*(ulong *)(lVar4 + 0x28) == 0) {
            *(ulong *)(lVar4 + 0x28) = uVar6;
            *(ulong *)(lVar4 + 0x38) = uVar9;
          }
          else {
            puVar5 = (ulong *)(lVar4 + 0x28);
            if (uVar6 < *(ulong *)(lVar4 + 0x28)) {
              puVar5 = &local_10;
            }
            *(ulong *)(lVar4 + 0x28) = *puVar5;
            puVar5 = (ulong *)(lVar4 + 0x38);
            if (uVar9 < *(ulong *)(lVar4 + 0x38)) {
              puVar5 = &local_8;
            }
            *(ulong *)(lVar4 + 0x38) = *puVar5;
          }
          *(ulong *)(lVar4 + 0x30) = *(long *)(lVar4 + 0x30) + uVar6;
          *(ulong *)(lVar4 + 0x48) = *(long *)(lVar4 + 0x48) + uVar9;
          *(long *)(lVar4 + 0x50) = *(long *)(lVar4 + 0x50) + 1;
          FUN_001969f4(uVar1,plVar7);
        }
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 0;
      }
      lVar4 = tpidr_el0;
      if (*(char *)(lVar4 + 0x40) == '\0') {
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar4 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar7)
           , lVar4 != 0)) {
          fVar10 = (float)*(ulong *)(lVar4 + 0x18) * _DAT_002631e8;
          fVar12 = (float)*(ulong *)(lVar4 + 0x20) * _DAT_002631d8;
          fVar11 = (float)*(ulong *)(lVar4 + 0x28) * _DAT_002631c8;
          *(float *)(lVar4 + 0x34) =
               (float)*(ulong *)(lVar4 + 0x18) * _DAT_00263218 +
               (float)*(ulong *)(lVar4 + 0x20) * _DAT_00263208 +
               (float)*(ulong *)(lVar4 + 0x28) * _DAT_002631f8;
          *(float *)(lVar4 + 0x30) = fVar10 + fVar12 + fVar11;
          FUN_00197f4c(uVar1,plVar7);
        }
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 0;
      }
      if ((void *)*plVar7 != (void *)0x0) {
        operator_delete((void *)*plVar7);
      }
    }
    if (*(void **)((long)pvVar2 + 0x60) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar2 + 0x60));
    }
    FUN_001e7798(pvVar2);
    operator_delete(pvVar2);
  }
  FUN_001a8af4(param_1 + 0xf);
  FUN_001a8af4(param_1 + 0xc);
  FUN_001b4284(param_1 + 1);
  *param_1 = &PTR___cxa_pure_virtual_00253de0;
  return;
}

