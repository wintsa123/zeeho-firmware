// 功能：功能未能确认；可见对 wmemcpy、wmemset 的调用。
// rea decompile_all
// name: FUN_00164fe0
// address: 0x164fe0
// body: available
// range: 0x164fe0-0x164ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00164fe0(uint *param_1,int param_2)

{
  long lVar1;
  wchar_t *__s2;
  long lVar2;
  uint uVar3;
  wchar_t *__s1;
  int *piVar4;
  long *plVar5;
  int *piVar6;
  int *piVar7;
  size_t __n;
  ulong uVar8;
  
  uVar3 = *param_1;
  if ((uVar3 >> 3 & 1) != 0) {
    return -(uint)(param_2 != -1);
  }
  plVar5 = *(long **)(param_1 + 0x28);
  if ((uVar3 & 0xc00) == 0x400) {
    piVar6 = (int *)*plVar5;
    lVar2 = plVar5[1];
    *param_1 = uVar3 | 0x800;
    *plVar5 = lVar2;
    plVar5[4] = (long)piVar6;
  }
  else {
    piVar6 = (int *)plVar5[4];
  }
  __s2 = (wchar_t *)plVar5[6];
  lVar2 = plVar5[7];
  __n = lVar2 - (long)__s2 >> 2;
  uVar8 = __n;
  if (param_2 == -1) {
    uVar8 = __n + 1;
  }
  if ((ulong)((long)piVar6 - plVar5[3] >> 2) < uVar8) {
    piVar4 = (int *)plVar5[1];
LAB_0016504c:
    piVar7 = piVar6;
    if (param_2 != -1) {
      piVar7 = piVar6 + 1;
      plVar5[4] = (long)piVar7;
      *piVar6 = param_2;
    }
    if (piVar4 < piVar7) {
      plVar5[1] = (long)piVar7;
    }
    return param_2;
  }
  if ((param_1[0x1d] >> 3 & 1) == 0) {
    lVar1 = __n + 0x32;
    uVar8 = lVar1 * 2;
    if ((uVar8 < 0x4000000000000000 && __n <= uVar8) &&
       (__s1 = (wchar_t *)(**(code **)(param_1 + 0x38))(lVar1 * 8), __s1 != (wchar_t *)0x0)) {
      if (__s2 != (wchar_t *)0x0) {
        wmemcpy(__s1,__s2,__n);
        (**(code **)(param_1 + 0x3a))(__s2);
        *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) = 0;
      }
      wmemset((wchar_t *)((long)__s1 + (lVar2 - (long)__s2)),L'\0',uVar8 - __n);
      _IO_wsetb(param_1,__s1,__s1 + lVar1 * 2,1);
      plVar5 = *(long **)(param_1 + 0x28);
      piVar4 = (int *)((long)__s1 + (plVar5[1] - (long)__s2));
      piVar6 = (int *)((long)__s1 + (plVar5[4] - (long)__s2));
      *plVar5 = (long)__s1 + (*plVar5 - (long)__s2);
      plVar5[1] = (long)piVar4;
      plVar5[2] = (long)__s1 + (plVar5[2] - (long)__s2);
      plVar5[3] = (long)__s1;
      plVar5[4] = (long)piVar6;
      plVar5[5] = plVar5[7];
      goto LAB_0016504c;
    }
  }
  return -1;
}

