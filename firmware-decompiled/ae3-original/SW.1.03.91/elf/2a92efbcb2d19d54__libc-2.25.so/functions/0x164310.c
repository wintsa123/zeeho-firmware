// 功能：功能未能确认；可见对 wmemcpy 的调用。
// rea decompile_all
// name: _IO_wdefault_pbackfail
// address: 0x164310
// body: available
// range: 0x164310-0x16448b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


wchar_t _IO_wdefault_pbackfail(uint *param_1,wchar_t param_2)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  size_t __n;
  wchar_t *pwVar6;
  wchar_t *__s1;
  uint uVar7;
  wchar_t *__s2;
  
  plVar5 = *(long **)(param_1 + 0x28);
  uVar7 = *param_1;
  pwVar6 = (wchar_t *)*plVar5;
  __s2 = (wchar_t *)plVar5[2];
  if (__s2 < pwVar6) {
    __s1 = pwVar6;
    if ((uVar7 & 0x100) != 0) goto LAB_0016434c;
    bVar1 = *(byte *)(*(long *)(param_1 + 2) + -1);
    if ((uint)bVar1 == param_2) {
      *(long *)(param_1 + 2) = *(long *)(param_1 + 2) + -1;
      return (uint)bVar1;
    }
    if (plVar5[8] == 0) {
LAB_00164450:
      pvVar3 = malloc(0x200);
      if (pvVar3 == (void *)0x0) {
        return L'\xffffffff';
      }
      __s1 = (wchar_t *)((long)pvVar3 + 0x200);
      plVar5[8] = (long)pvVar3;
      plVar5[9] = (long)__s1;
      plVar5[10] = (long)__s1;
    }
    else {
      iVar2 = FUN_00163fe8(param_1 + 0x18,param_1 + 0x28,pwVar6);
      if (iVar2 != 0) {
        return L'\xffffffff';
      }
      plVar5 = *(long **)(param_1 + 0x28);
      uVar7 = *param_1;
      pwVar6 = (wchar_t *)*plVar5;
      pvVar3 = (void *)plVar5[8];
      __s1 = (wchar_t *)plVar5[10];
    }
  }
  else {
    if ((uVar7 & 0x100) != 0) {
      __n = plVar5[1] - (long)__s2 >> 2;
      pvVar3 = malloc(__n * 8);
      if (pvVar3 == (void *)0x0) {
        return L'\xffffffff';
      }
      __s1 = (wchar_t *)((long)pvVar3 + __n * 4);
      wmemcpy(__s1,__s2,__n);
      free(*(void **)(*(long *)(param_1 + 0x28) + 0x10));
      plVar5 = *(long **)(param_1 + 0x28);
      *plVar5 = (long)__s1;
      plVar5[1] = (long)((long)pvVar3 + __n * 8);
      plVar5[2] = (long)pvVar3;
      plVar5[9] = (long)__s1;
      goto LAB_0016434c;
    }
    pvVar3 = (void *)plVar5[8];
    if (pvVar3 == (void *)0x0) goto LAB_00164450;
    __s1 = (wchar_t *)plVar5[10];
  }
  lVar4 = plVar5[1];
  *param_1 = uVar7 | 0x100;
  *plVar5 = (long)__s1;
  plVar5[1] = (long)__s1;
  plVar5[2] = (long)pvVar3;
  plVar5[8] = (long)pwVar6;
  plVar5[10] = lVar4;
LAB_0016434c:
  *plVar5 = (long)(__s1 + -1);
  __s1[-1] = param_2;
  return param_2;
}

