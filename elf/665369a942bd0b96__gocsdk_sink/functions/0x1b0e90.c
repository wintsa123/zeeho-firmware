// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_size 的调用。
// rea decompile_all
// name: FUN_001b0e90
// address: 0x1b0e90
// body: available
// range: 0x1b0e90-0x1b17a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001b0e90(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  void *pvVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  *param_1 = &PTR_LAB_00259950;
  param_1[1] = &PTR_LAB_00259a28;
  pvVar9 = (void *)param_1[0x17];
  if ((pvVar9 != (void *)0x0) && (pvVar9 != (void *)0x0)) {
    lVar4 = (long)pvVar9 + 0x60;
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      uVar10 = (*(long *)((long)pvVar9 + 0x70) - *(long *)((long)pvVar9 + 0x60) >> 3) *
               -0x5555555555555555;
      uVar6 = (*(long *)((long)pvVar9 + 0x68) - *(long *)((long)pvVar9 + 0x60) >> 3) *
              -0x5555555555555555;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      uVar2 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar3 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,lVar4),
         lVar3 != 0)) {
        local_30 = uVar10;
        local_28 = uVar6;
        puVar5 = (ulong *)(lVar3 + 0x20);
        if (*(ulong *)(lVar3 + 0x20) < uVar10) {
          puVar5 = &local_30;
        }
        *(ulong *)(lVar3 + 0x20) = *puVar5;
        puVar5 = (ulong *)(lVar3 + 0x40);
        if (*(ulong *)(lVar3 + 0x40) < uVar6) {
          puVar5 = &local_28;
        }
        *(ulong *)(lVar3 + 0x40) = *puVar5;
        if (*(ulong *)(lVar3 + 0x28) == 0) {
          *(ulong *)(lVar3 + 0x28) = uVar10;
          *(ulong *)(lVar3 + 0x38) = uVar6;
        }
        else {
          puVar5 = (ulong *)(lVar3 + 0x28);
          if (uVar10 < *(ulong *)(lVar3 + 0x28)) {
            puVar5 = &local_30;
          }
          *(ulong *)(lVar3 + 0x28) = *puVar5;
          puVar5 = (ulong *)(lVar3 + 0x38);
          if (uVar6 < *(ulong *)(lVar3 + 0x38)) {
            puVar5 = &local_28;
          }
          *(ulong *)(lVar3 + 0x38) = *puVar5;
        }
        *(ulong *)(lVar3 + 0x30) = *(long *)(lVar3 + 0x30) + uVar10;
        *(ulong *)(lVar3 + 0x48) = *(long *)(lVar3 + 0x48) + uVar6;
        *(long *)(lVar3 + 0x50) = *(long *)(lVar3 + 0x50) + 1;
        FUN_0019ba54(uVar2,lVar4);
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      uVar2 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar3 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,lVar4),
         lVar3 != 0)) {
        fVar11 = (float)*(ulong *)(lVar3 + 0x18) * _DAT_00268e20;
        fVar13 = (float)*(ulong *)(lVar3 + 0x20) * _DAT_00268e10;
        fVar12 = (float)*(ulong *)(lVar3 + 0x28) * _DAT_00268e00;
        *(float *)(lVar3 + 0x34) =
             (float)*(ulong *)(lVar3 + 0x18) * _DAT_00268e50 +
             (float)*(ulong *)(lVar3 + 0x20) * _DAT_00268e40 +
             (float)*(ulong *)(lVar3 + 0x28) * _DAT_00268e30;
        *(float *)(lVar3 + 0x30) = fVar11 + fVar13 + fVar12;
        FUN_0019cfac(uVar2,lVar4);
      }
      lVar4 = tpidr_el0;
      *(undefined1 *)(lVar4 + 0x40) = 0;
    }
    plVar8 = *(long **)((long)pvVar9 + 0x68);
    for (plVar7 = *(long **)((long)pvVar9 + 0x60); plVar8 != plVar7; plVar7 = plVar7 + 3) {
      lVar4 = tpidr_el0;
      if (*(char *)(lVar4 + 0x40) == '\0') {
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 1;
        uVar6 = plVar7[2] - *plVar7 >> 1;
        uVar10 = plVar7[1] - *plVar7 >> 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        uVar2 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar4 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar7),
           lVar4 != 0)) {
          local_20 = uVar6;
          local_18 = uVar10;
          puVar5 = (ulong *)(lVar4 + 0x20);
          if (*(ulong *)(lVar4 + 0x20) < uVar6) {
            puVar5 = &local_20;
          }
          *(ulong *)(lVar4 + 0x20) = *puVar5;
          puVar5 = (ulong *)(lVar4 + 0x40);
          if (*(ulong *)(lVar4 + 0x40) < uVar10) {
            puVar5 = &local_18;
          }
          *(ulong *)(lVar4 + 0x40) = *puVar5;
          if (*(ulong *)(lVar4 + 0x28) == 0) {
            *(ulong *)(lVar4 + 0x28) = uVar6;
            *(ulong *)(lVar4 + 0x38) = uVar10;
          }
          else {
            puVar5 = (ulong *)(lVar4 + 0x28);
            if (uVar6 < *(ulong *)(lVar4 + 0x28)) {
              puVar5 = &local_20;
            }
            *(ulong *)(lVar4 + 0x28) = *puVar5;
            puVar5 = (ulong *)(lVar4 + 0x38);
            if (uVar10 < *(ulong *)(lVar4 + 0x38)) {
              puVar5 = &local_18;
            }
            *(ulong *)(lVar4 + 0x38) = *puVar5;
          }
          *(ulong *)(lVar4 + 0x30) = *(long *)(lVar4 + 0x30) + uVar6;
          *(ulong *)(lVar4 + 0x48) = *(long *)(lVar4 + 0x48) + uVar10;
          *(long *)(lVar4 + 0x50) = *(long *)(lVar4 + 0x50) + 1;
          FUN_0019ba54(uVar2,plVar7);
        }
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 0;
      }
      lVar4 = tpidr_el0;
      if (*(char *)(lVar4 + 0x40) == '\0') {
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        uVar2 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar4 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar7)
           , lVar4 != 0)) {
          fVar11 = (float)*(ulong *)(lVar4 + 0x18) * _DAT_00268e20;
          fVar13 = (float)*(ulong *)(lVar4 + 0x20) * _DAT_00268e10;
          fVar12 = (float)*(ulong *)(lVar4 + 0x28) * _DAT_00268e00;
          *(float *)(lVar4 + 0x34) =
               (float)*(ulong *)(lVar4 + 0x18) * _DAT_00268e50 +
               (float)*(ulong *)(lVar4 + 0x20) * _DAT_00268e40 +
               (float)*(ulong *)(lVar4 + 0x28) * _DAT_00268e30;
          *(float *)(lVar4 + 0x30) = fVar11 + fVar13 + fVar12;
          FUN_0019cfac(uVar2,plVar7);
        }
        lVar4 = tpidr_el0;
        *(undefined1 *)(lVar4 + 0x40) = 0;
      }
      if ((void *)*plVar7 != (void *)0x0) {
        operator_delete((void *)*plVar7);
      }
    }
    if (*(void **)((long)pvVar9 + 0x60) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar9 + 0x60));
    }
    FUN_001ec7f8(pvVar9);
    operator_delete(pvVar9);
  }
  FUN_001aeb54(param_1 + 0x14);
  FUN_001aeb54(param_1 + 0x11);
  puVar1 = param_1 + 0xc;
  lVar4 = tpidr_el0;
  if (*(char *)(lVar4 + 0x40) == '\0') {
    lVar4 = tpidr_el0;
    *(undefined1 *)(lVar4 + 0x40) = 1;
    uVar10 = (long)(param_1[0xe] - param_1[0xc]) >> 2;
    uVar6 = (long)(param_1[0xd] - param_1[0xc]) >> 2;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar2 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar4 = FUN_00197028(__gnu_profile::__get__S_vector_size()::_S_vector_size,puVar1),
       lVar4 != 0)) {
      local_10 = uVar10;
      local_8 = uVar6;
      puVar5 = (ulong *)(lVar4 + 0x20);
      if (*(ulong *)(lVar4 + 0x20) < uVar10) {
        puVar5 = &local_10;
      }
      *(ulong *)(lVar4 + 0x20) = *puVar5;
      puVar5 = (ulong *)(lVar4 + 0x40);
      if (*(ulong *)(lVar4 + 0x40) < uVar6) {
        puVar5 = &local_8;
      }
      *(ulong *)(lVar4 + 0x40) = *puVar5;
      if (*(ulong *)(lVar4 + 0x28) == 0) {
        *(ulong *)(lVar4 + 0x28) = uVar10;
        *(ulong *)(lVar4 + 0x38) = uVar6;
      }
      else {
        puVar5 = (ulong *)(lVar4 + 0x28);
        if (uVar10 < *(ulong *)(lVar4 + 0x28)) {
          puVar5 = &local_10;
        }
        *(ulong *)(lVar4 + 0x28) = *puVar5;
        puVar5 = (ulong *)(lVar4 + 0x38);
        if (uVar6 < *(ulong *)(lVar4 + 0x38)) {
          puVar5 = &local_8;
        }
        *(ulong *)(lVar4 + 0x38) = *puVar5;
      }
      *(ulong *)(lVar4 + 0x30) = *(long *)(lVar4 + 0x30) + uVar10;
      *(ulong *)(lVar4 + 0x48) = *(long *)(lVar4 + 0x48) + uVar6;
      *(long *)(lVar4 + 0x50) = *(long *)(lVar4 + 0x50) + 1;
      FUN_0019ba54(uVar2,puVar1);
    }
    lVar4 = tpidr_el0;
    *(undefined1 *)(lVar4 + 0x40) = 0;
  }
  lVar4 = tpidr_el0;
  if (*(char *)(lVar4 + 0x40) == '\0') {
    lVar4 = tpidr_el0;
    *(undefined1 *)(lVar4 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_0019a198();
    }
    uVar2 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar4 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,puVar1),
       lVar4 != 0)) {
      fVar11 = (float)*(ulong *)(lVar4 + 0x18) * _DAT_00268e20;
      fVar13 = (float)*(ulong *)(lVar4 + 0x20) * _DAT_00268e10;
      fVar12 = (float)*(ulong *)(lVar4 + 0x28) * _DAT_00268e00;
      *(float *)(lVar4 + 0x34) =
           (float)*(ulong *)(lVar4 + 0x18) * _DAT_00268e50 +
           (float)*(ulong *)(lVar4 + 0x20) * _DAT_00268e40 +
           (float)*(ulong *)(lVar4 + 0x28) * _DAT_00268e30;
      *(float *)(lVar4 + 0x30) = fVar11 + fVar13 + fVar12;
      FUN_0019cfac(uVar2,puVar1);
    }
    lVar4 = tpidr_el0;
    *(undefined1 *)(lVar4 + 0x40) = 0;
  }
  if ((void *)param_1[0xc] != (void *)0x0) {
    operator_delete((void *)param_1[0xc]);
  }
  FUN_001ba2e4(param_1 + 1);
  *param_1 = &PTR___cxa_pure_virtual_002592e8;
  return;
}

