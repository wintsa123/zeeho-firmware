// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001fd874
// address: 0x1fd874
// body: available
// range: 0x1fd874-0x1fde23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fd874(long *param_1,void *param_2,ulong param_3,long param_4)

{
  long *plVar1;
  float *pfVar2;
  bool bVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  void *__dest;
  ulong uVar10;
  float fVar11;
  
  for (uVar10 = 0; uVar10 < param_3; uVar10 = uVar10 + 1) {
    pfVar2 = (float *)(param_4 + uVar10 * 4);
    *(undefined4 *)(param_4 + uVar10 * 4) = 0;
    uVar9 = 0;
    while( true ) {
      if (uVar10 < uVar9 * *param_1 + param_1[1]) {
        bVar3 = false;
      }
      else if (uVar9 < (ulong)(param_1[3] - param_1[2] >> 2)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (!bVar3) break;
      fVar11 = *(float *)((long)param_2 + ((uVar10 - uVar9 * *param_1) - param_1[1]) * 4);
      lVar6 = tpidr_el0;
      if (*(char *)(lVar6 + 0x40) == '\0') {
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 1;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 2), lVar6 != 0)) {
          *(undefined1 *)(lVar6 + 0x38) = 0;
        }
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 0;
      }
      *pfVar2 = *pfVar2 + fVar11 * *(float *)(param_1[2] + uVar9 * 4);
      uVar9 = uVar9 + 1;
    }
    for (; uVar5 = param_1[3] - param_1[2] >> 2, uVar9 < uVar5; uVar9 = uVar9 + 1) {
      lVar7 = *param_1;
      lVar6 = tpidr_el0;
      if (*(char *)(lVar6 + 0x40) == '\0') {
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 1;
        bVar4 = true;
      }
      else {
        bVar4 = bVar3;
      }
      if (bVar4) {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 5), lVar6 != 0)) {
          *(undefined1 *)(lVar6 + 0x38) = 0;
        }
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 0;
      }
      fVar11 = *(float *)(param_1[5] + (uVar10 + ((uVar5 - uVar9) + -1) * lVar7) * 4);
      lVar6 = tpidr_el0;
      if (*(char *)(lVar6 + 0x40) == '\0') {
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 1;
        bVar4 = true;
      }
      else {
        bVar4 = bVar3;
      }
      if (bVar4) {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 2), lVar6 != 0)) {
          *(undefined1 *)(lVar6 + 0x38) = 0;
        }
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 0;
      }
      *pfVar2 = *pfVar2 + fVar11 * *(float *)(param_1[2] + uVar9 * 4);
    }
  }
  uVar10 = param_1[6] - param_1[5] >> 2;
  if (uVar10 != 0) {
    if (param_3 < uVar10) {
      plVar1 = param_1 + 5;
      lVar6 = tpidr_el0;
      if (*(char *)(lVar6 + 0x40) == '\0') {
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1)
           , lVar6 != 0)) {
          *(undefined1 *)(lVar6 + 0x38) = 0;
        }
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 0;
      }
      __dest = (void *)param_1[5];
      lVar6 = tpidr_el0;
      if (*(char *)(lVar6 + 0x40) == '\0') {
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1)
           , lVar6 != 0)) {
          *(undefined1 *)(lVar6 + 0x38) = 0;
        }
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 0;
      }
      memmove(__dest,(void *)(param_1[5] + param_3 * 4),
              ((param_1[6] - param_1[5] >> 2) - param_3) * 4);
      lVar7 = param_1[6];
      lVar8 = param_1[5];
      lVar6 = tpidr_el0;
      if (*(char *)(lVar6 + 0x40) == '\0') {
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1)
           , lVar6 != 0)) {
          *(undefined1 *)(lVar6 + 0x38) = 0;
        }
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 0;
      }
      memcpy((void *)(param_1[5] + ((lVar7 - lVar8 >> 2) - param_3) * 4),param_2,param_3 << 2);
    }
    else {
      lVar6 = tpidr_el0;
      if (*(char *)(lVar6 + 0x40) == '\0') {
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar6 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 5), lVar6 != 0)) {
          *(undefined1 *)(lVar6 + 0x38) = 0;
        }
        lVar6 = tpidr_el0;
        *(undefined1 *)(lVar6 + 0x40) = 0;
      }
      lVar6 = param_1[6] - param_1[5] >> 2;
      memcpy((void *)param_1[5],(void *)((long)param_2 + (param_3 - lVar6) * 4),lVar6 << 2);
    }
  }
  return;
}

