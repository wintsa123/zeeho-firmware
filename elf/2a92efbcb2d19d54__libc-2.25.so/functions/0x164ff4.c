// 功能：功能未能确认；可见对 wmemcpy、wmemset 的调用。
// rea decompile_all
// name: FUN_00164ff4
// address: 0x164ff4
// body: available
// range: 0x164ff4-0x1651a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00164ff4(uint *param_1,int param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  long lVar1;
  wchar_t *__s2;
  long lVar2;
  wchar_t *__s1;
  int *piVar3;
  long *plVar4;
  int *piVar5;
  int *piVar6;
  size_t __n;
  ulong uVar7;
  
  plVar4 = *(long **)(param_1 + 0x28);
  if ((param_5 & 0xc00) == 0x400) {
    piVar5 = (int *)*plVar4;
    lVar2 = plVar4[1];
    *param_1 = param_5 | 0x800;
    *plVar4 = lVar2;
    plVar4[4] = (long)piVar5;
  }
  else {
    piVar5 = (int *)plVar4[4];
  }
  __s2 = (wchar_t *)plVar4[6];
  lVar2 = plVar4[7];
  __n = lVar2 - (long)__s2 >> 2;
  uVar7 = __n;
  if (param_2 == -1) {
    uVar7 = __n + 1;
  }
  if ((ulong)((long)piVar5 - plVar4[3] >> 2) < uVar7) {
    piVar3 = (int *)plVar4[1];
LAB_0016504c:
    piVar6 = piVar5;
    if (param_2 != -1) {
      piVar6 = piVar5 + 1;
      plVar4[4] = (long)piVar6;
      *piVar5 = param_2;
    }
    if (piVar3 < piVar6) {
      plVar4[1] = (long)piVar6;
    }
    return param_2;
  }
  if ((param_1[0x1d] >> 3 & 1) == 0) {
    lVar1 = __n + 0x32;
    uVar7 = lVar1 * 2;
    if ((uVar7 < 0x4000000000000000 && __n <= uVar7) &&
       (__s1 = (wchar_t *)(**(code **)(param_1 + 0x38))(lVar1 * 8), __s1 != (wchar_t *)0x0)) {
      if (__s2 != (wchar_t *)0x0) {
        wmemcpy(__s1,__s2,__n);
        (**(code **)(param_1 + 0x3a))(__s2);
        *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) = 0;
      }
      wmemset((wchar_t *)((long)__s1 + (lVar2 - (long)__s2)),L'\0',uVar7 - __n);
      _IO_wsetb(param_1,__s1,__s1 + lVar1 * 2,1);
      plVar4 = *(long **)(param_1 + 0x28);
      piVar3 = (int *)((long)__s1 + (plVar4[1] - (long)__s2));
      piVar5 = (int *)((long)__s1 + (plVar4[4] - (long)__s2));
      *plVar4 = (long)__s1 + (*plVar4 - (long)__s2);
      plVar4[1] = (long)piVar3;
      plVar4[2] = (long)__s1 + (plVar4[2] - (long)__s2);
      plVar4[3] = (long)__s1;
      plVar4[4] = (long)piVar5;
      plVar4[5] = plVar4[7];
      goto LAB_0016504c;
    }
  }
  return -1;
}

