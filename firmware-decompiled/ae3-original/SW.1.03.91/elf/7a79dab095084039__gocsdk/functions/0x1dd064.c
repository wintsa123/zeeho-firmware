// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_size 的调用。
// rea decompile_all
// name: FUN_001dd064
// address: 0x1dd064
// body: available
// range: 0x1dd064-0x1dd6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001dd064(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  puVar5 = param_1 + 5;
  *param_1 = &PTR_FUN_00254418;
  FUN_001df320(param_1 + 0x2b8);
  pvVar6 = (void *)param_1[0x2b7];
  if ((pvVar6 != (void *)0x0) && (pvVar6 != (void *)0x0)) {
    FUN_001df5c0(pvVar6);
    operator_delete(pvVar6);
  }
  FUN_001df900(param_1 + 0x19);
  FUN_001f3288(param_1 + 0xc);
  puVar1 = param_1 + 8;
  lVar3 = tpidr_el0;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    uVar7 = (long)(param_1[10] - param_1[8]) >> 3;
    uVar8 = (long)(param_1[9] - param_1[8]) >> 3;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar2 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar3 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,puVar1),
       lVar3 != 0)) {
      local_20 = uVar7;
      local_18 = uVar8;
      puVar4 = (ulong *)(lVar3 + 0x20);
      if (*(ulong *)(lVar3 + 0x20) < uVar7) {
        puVar4 = &local_20;
      }
      *(ulong *)(lVar3 + 0x20) = *puVar4;
      puVar4 = (ulong *)(lVar3 + 0x40);
      if (*(ulong *)(lVar3 + 0x40) < uVar8) {
        puVar4 = &local_18;
      }
      *(ulong *)(lVar3 + 0x40) = *puVar4;
      if (*(ulong *)(lVar3 + 0x28) == 0) {
        *(ulong *)(lVar3 + 0x28) = uVar7;
        *(ulong *)(lVar3 + 0x38) = uVar8;
      }
      else {
        puVar4 = (ulong *)(lVar3 + 0x28);
        if (uVar7 < *(ulong *)(lVar3 + 0x28)) {
          puVar4 = &local_20;
        }
        *(ulong *)(lVar3 + 0x28) = *puVar4;
        puVar4 = (ulong *)(lVar3 + 0x38);
        if (uVar8 < *(ulong *)(lVar3 + 0x38)) {
          puVar4 = &local_18;
        }
        *(ulong *)(lVar3 + 0x38) = *puVar4;
      }
      *(ulong *)(lVar3 + 0x30) = *(long *)(lVar3 + 0x30) + uVar7;
      *(ulong *)(lVar3 + 0x48) = *(long *)(lVar3 + 0x48) + uVar8;
      *(long *)(lVar3 + 0x50) = *(long *)(lVar3 + 0x50) + 1;
      FUN_001969f4(uVar2,puVar1);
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
    uVar2 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,puVar1),
       lVar3 != 0)) {
      fVar9 = (float)*(ulong *)(lVar3 + 0x18) * _DAT_002631e8;
      fVar11 = (float)*(ulong *)(lVar3 + 0x20) * _DAT_002631d8;
      fVar10 = (float)*(ulong *)(lVar3 + 0x28) * _DAT_002631c8;
      *(float *)(lVar3 + 0x34) =
           (float)*(ulong *)(lVar3 + 0x18) * _DAT_00263218 +
           (float)*(ulong *)(lVar3 + 0x20) * _DAT_00263208 +
           (float)*(ulong *)(lVar3 + 0x28) * _DAT_002631f8;
      *(float *)(lVar3 + 0x30) = fVar9 + fVar11 + fVar10;
      FUN_00197f4c(uVar2,puVar1);
    }
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  if ((void *)param_1[8] != (void *)0x0) {
    operator_delete((void *)param_1[8]);
  }
  lVar3 = tpidr_el0;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    uVar8 = (long)(param_1[7] - param_1[5]) >> 3;
    uVar7 = (long)(param_1[6] - param_1[5]) >> 3;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar2 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar3 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,puVar5),
       lVar3 != 0)) {
      local_10 = uVar8;
      local_8 = uVar7;
      puVar4 = (ulong *)(lVar3 + 0x20);
      if (*(ulong *)(lVar3 + 0x20) < uVar8) {
        puVar4 = &local_10;
      }
      *(ulong *)(lVar3 + 0x20) = *puVar4;
      puVar4 = (ulong *)(lVar3 + 0x40);
      if (*(ulong *)(lVar3 + 0x40) < uVar7) {
        puVar4 = &local_8;
      }
      *(ulong *)(lVar3 + 0x40) = *puVar4;
      if (*(ulong *)(lVar3 + 0x28) == 0) {
        *(ulong *)(lVar3 + 0x28) = uVar8;
        *(ulong *)(lVar3 + 0x38) = uVar7;
      }
      else {
        puVar4 = (ulong *)(lVar3 + 0x28);
        if (uVar8 < *(ulong *)(lVar3 + 0x28)) {
          puVar4 = &local_10;
        }
        *(ulong *)(lVar3 + 0x28) = *puVar4;
        puVar4 = (ulong *)(lVar3 + 0x38);
        if (uVar7 < *(ulong *)(lVar3 + 0x38)) {
          puVar4 = &local_8;
        }
        *(ulong *)(lVar3 + 0x38) = *puVar4;
      }
      *(ulong *)(lVar3 + 0x30) = *(long *)(lVar3 + 0x30) + uVar8;
      *(ulong *)(lVar3 + 0x48) = *(long *)(lVar3 + 0x48) + uVar7;
      *(long *)(lVar3 + 0x50) = *(long *)(lVar3 + 0x50) + 1;
      FUN_001969f4(uVar2,puVar5);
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
    uVar2 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,puVar5),
       lVar3 != 0)) {
      fVar9 = (float)*(ulong *)(lVar3 + 0x18) * _DAT_002631e8;
      fVar11 = (float)*(ulong *)(lVar3 + 0x20) * _DAT_002631d8;
      fVar10 = (float)*(ulong *)(lVar3 + 0x28) * _DAT_002631c8;
      *(float *)(lVar3 + 0x34) =
           (float)*(ulong *)(lVar3 + 0x18) * _DAT_00263218 +
           (float)*(ulong *)(lVar3 + 0x20) * _DAT_00263208 +
           (float)*(ulong *)(lVar3 + 0x28) * _DAT_002631f8;
      *(float *)(lVar3 + 0x30) = fVar9 + fVar11 + fVar10;
      FUN_00197f4c(uVar2,puVar5);
    }
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  if ((void *)param_1[5] != (void *)0x0) {
    operator_delete((void *)param_1[5]);
  }
  pvVar6 = (void *)param_1[4];
  if ((pvVar6 != (void *)0x0) && (pvVar6 != (void *)0x0)) {
    FUN_001dd7c0(pvVar6);
    operator_delete(pvVar6);
  }
  pvVar6 = (void *)param_1[3];
  if ((pvVar6 != (void *)0x0) && (pvVar6 != (void *)0x0)) {
    FUN_001dd7c0(pvVar6);
    operator_delete(pvVar6);
  }
  return;
}

