// 功能：功能未能确认；可见对 wmemmove、wmemcpy 的调用。
// rea decompile_all
// name: FUN_00163fe8
// address: 0x163fe8
// body: available
// range: 0x163fe8-0x164203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00163fe8(undefined8 *param_1,long *param_2,long param_3)

{
  long *plVar1;
  void *pvVar2;
  wchar_t *pwVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  size_t __n;
  wchar_t *pwVar11;
  long lVar12;
  size_t __size;
  
  lVar8 = *param_2;
  plVar7 = (long *)*param_1;
  lVar12 = *(long *)(lVar8 + 0x10);
  pwVar11 = *(wchar_t **)(lVar8 + 0x50);
  lVar9 = (long)pwVar11 - *(long *)(lVar8 + 0x40);
  lVar5 = param_3 - lVar12 >> 2;
  uVar10 = lVar9 >> 2;
  lVar4 = lVar5;
  if (plVar7 == (long *)0x0) {
    if (-1 < param_3 - lVar12) {
      *(wchar_t **)(lVar8 + 0x48) = pwVar11;
      return 0;
    }
    pwVar3 = pwVar11;
LAB_00164138:
    wmemmove(pwVar3,pwVar11 + lVar4,-lVar4);
    pwVar11 = *(wchar_t **)(*param_2 + 0x10);
    wmemcpy((wchar_t *)(*(long *)(*param_2 + 0x40) + (uVar10 - lVar4) * 4),pwVar11,
            param_3 - (long)pwVar11 >> 2);
    lVar4 = *param_2;
    plVar7 = (long *)*param_1;
    pwVar3 = (wchar_t *)(*(long *)(lVar4 + 0x40) + lVar9);
    lVar5 = param_3 - *(long *)(lVar4 + 0x10) >> 2;
  }
  else {
    plVar6 = plVar7;
    do {
      plVar1 = plVar6 + 2;
      plVar6 = (long *)*plVar6;
      if ((int)*plVar1 < lVar4) {
        lVar4 = (long)(int)*plVar1;
      }
    } while (plVar6 != (long *)0x0);
    __n = lVar5 - lVar4;
    if (uVar10 < __n) {
      __size = (__n + 100) * 4;
      pvVar2 = malloc(__size);
      if (pvVar2 == (void *)0x0) {
        return 0xffffffff;
      }
      pwVar3 = (wchar_t *)((long)pvVar2 + 400);
      if (lVar4 < 0) {
        pwVar11 = wmempcpy(pwVar3,pwVar11 + lVar4,-lVar4);
        wmempcpy(pwVar11,*(wchar_t **)(*param_2 + 0x10),
                 param_3 - (long)*(wchar_t **)(*param_2 + 0x10) >> 2);
      }
      else {
        wmemcpy(pwVar3,(wchar_t *)(lVar12 + lVar4 * 4),__n);
      }
      free(*(void **)(*param_2 + 0x40));
      lVar4 = *param_2;
      plVar7 = (long *)*param_1;
      *(void **)(lVar4 + 0x40) = pvVar2;
      *(void **)(lVar4 + 0x50) = (void *)((long)pvVar2 + __size);
      lVar5 = param_3 - *(long *)(lVar4 + 0x10) >> 2;
    }
    else {
      uVar10 = uVar10 - __n;
      lVar9 = uVar10 * 4;
      pwVar3 = (wchar_t *)(*(long *)(lVar8 + 0x40) + lVar9);
      if (lVar4 < 0) goto LAB_00164138;
      if (__n == 0) {
        *(wchar_t **)(lVar8 + 0x48) = pwVar3;
        goto LAB_00164088;
      }
      wmemcpy(pwVar3,(wchar_t *)(lVar12 + lVar4 * 4),__n);
      lVar4 = *param_2;
      plVar7 = (long *)*param_1;
      pwVar3 = (wchar_t *)(*(long *)(lVar4 + 0x40) + lVar9);
      lVar5 = param_3 - *(long *)(lVar4 + 0x10) >> 2;
    }
  }
  *(wchar_t **)(lVar4 + 0x48) = pwVar3;
  if (plVar7 == (long *)0x0) {
    return 0;
  }
LAB_00164088:
  do {
    *(int *)(plVar7 + 2) = (int)plVar7[2] - (int)lVar5;
    plVar7 = (long *)*plVar7;
  } while (plVar7 != (long *)0x0);
  return 0;
}

