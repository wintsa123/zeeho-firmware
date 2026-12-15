// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001eebdc
// address: 0x1eebdc
// body: available
// range: 0x1eebdc-0x1eef8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001eebdc(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 **ppuVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 *local_20 [2];
  undefined8 *local_10 [2];
  
  local_10[0] = (undefined8 *)param_1[1];
  local_20[0] = (undefined8 *)*param_1;
  while (puVar4 = local_20[0], local_20[0] != local_10[0]) {
    FUN_001f5500(*local_20[0]);
    lVar2 = tpidr_el0;
    if (*(char *)(lVar2 + 0x40) == '\0') {
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_1),
         lVar2 != 0)) {
        *(long *)(lVar2 + 0x20) = *(long *)(lVar2 + 0x20) + 1;
      }
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 0;
    }
    local_20[0] = puVar4 + 1;
  }
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    puVar5 = (undefined8 *)(param_1[2] - *param_1 >> 3);
    puVar4 = (undefined8 *)(param_1[1] - *param_1 >> 3);
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar2 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,param_1),
       lVar2 != 0)) {
      local_20[0] = puVar5;
      local_10[0] = puVar4;
      ppuVar3 = (undefined8 **)(lVar2 + 0x20);
      if (*(undefined8 **)(lVar2 + 0x20) < puVar5) {
        ppuVar3 = local_20;
      }
      *(undefined8 **)(lVar2 + 0x20) = *ppuVar3;
      ppuVar3 = (undefined8 **)(lVar2 + 0x40);
      if (*(undefined8 **)(lVar2 + 0x40) < puVar4) {
        ppuVar3 = local_10;
      }
      *(undefined8 **)(lVar2 + 0x40) = *ppuVar3;
      if (*(undefined8 **)(lVar2 + 0x28) == (undefined8 *)0x0) {
        *(undefined8 **)(lVar2 + 0x28) = puVar5;
        *(undefined8 **)(lVar2 + 0x38) = puVar4;
      }
      else {
        ppuVar3 = (undefined8 **)(lVar2 + 0x28);
        if (puVar5 < *(undefined8 **)(lVar2 + 0x28)) {
          ppuVar3 = local_20;
        }
        *(undefined8 **)(lVar2 + 0x28) = *ppuVar3;
        ppuVar3 = (undefined8 **)(lVar2 + 0x38);
        if (puVar4 < *(undefined8 **)(lVar2 + 0x38)) {
          ppuVar3 = local_10;
        }
        *(undefined8 **)(lVar2 + 0x38) = *ppuVar3;
      }
      *(long *)(lVar2 + 0x30) = *(long *)(lVar2 + 0x30) + (long)puVar5;
      *(long *)(lVar2 + 0x48) = *(long *)(lVar2 + 0x48) + (long)puVar4;
      *(long *)(lVar2 + 0x50) = *(long *)(lVar2 + 0x50) + 1;
      FUN_001969f4(uVar1,param_1);
    }
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_1),
       lVar2 != 0)) {
      fVar6 = (float)*(ulong *)(lVar2 + 0x18) * _DAT_002631e8;
      fVar8 = (float)*(ulong *)(lVar2 + 0x20) * _DAT_002631d8;
      fVar7 = (float)*(ulong *)(lVar2 + 0x28) * _DAT_002631c8;
      *(float *)(lVar2 + 0x34) =
           (float)*(ulong *)(lVar2 + 0x18) * _DAT_00263218 +
           (float)*(ulong *)(lVar2 + 0x20) * _DAT_00263208 +
           (float)*(ulong *)(lVar2 + 0x28) * _DAT_002631f8;
      *(float *)(lVar2 + 0x30) = fVar6 + fVar8 + fVar7;
      FUN_00197f4c(uVar1,param_1);
    }
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return;
}

