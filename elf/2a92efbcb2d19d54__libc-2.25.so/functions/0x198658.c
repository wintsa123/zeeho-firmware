// 功能：功能未能确认；可见对 calloc、wcschr 的调用。
// rea decompile_all
// name: FUN_00198658
// address: 0x198658
// body: available
// range: 0x198658-0x1987e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00198658(uint param_1,long param_2)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  wchar_t *pwVar4;
  void *pvVar5;
  
  if ((99 < param_1) || (**(int **)(param_2 + 0x350) == 0)) {
    return 0;
  }
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfd0 ^ ___pointer_chk_guard))(&DAT_00248768);
  }
  pvVar5 = *(void **)(param_2 + 0x28);
  if (pvVar5 == (void *)0x0) {
    pvVar5 = calloc(0x30,1);
    *(void **)(param_2 + 0x28) = pvVar5;
    if (pvVar5 != (void *)0x0) {
      *(code **)(param_2 + 0x20) = FUN_00198990;
      goto LAB_001986c4;
    }
LAB_0019877c:
    uVar3 = 0;
  }
  else {
LAB_001986c4:
    if (*(int *)((long)pvVar5 + 0x2c) == 0) {
      pwVar4 = *(wchar_t **)(param_2 + 0x350);
      *(undefined4 *)((long)pvVar5 + 0x2c) = 1;
      if (pwVar4 == (wchar_t *)0x0) goto LAB_0019876c;
      pvVar1 = malloc(800);
      *(void **)((long)pvVar5 + 0x20) = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_0019877c;
      lVar2 = 0;
      do {
        *(wchar_t **)((long)pvVar1 + lVar2 * 8) = pwVar4;
        lVar2 = lVar2 + 1;
        pwVar4 = wcschr(pwVar4,L'\0');
        pwVar4 = pwVar4 + 1;
      } while (lVar2 != 100);
    }
    else {
LAB_0019876c:
      pvVar1 = *(void **)((long)pvVar5 + 0x20);
      if (pvVar1 == (void *)0x0) goto LAB_0019877c;
    }
    uVar3 = *(undefined8 *)((long)pvVar1 + (ulong)param_1 * 8);
  }
  if (DAT_0024c038 == 0) {
    return uVar3;
  }
  (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
  return uVar3;
}

