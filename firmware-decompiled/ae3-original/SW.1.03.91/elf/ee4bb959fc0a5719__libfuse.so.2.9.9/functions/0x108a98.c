// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00108a98
// address: 0x108a98
// body: available
// range: 0x108a98-0x108c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108a98(long param_1,int *param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *__ptr;
  undefined8 *__ptr_00;
  int *__ptr_01;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  
  if (((*param_2 == 2) && (*(long *)(param_2 + 2) == 0)) &&
     (*(long *)(param_2 + 4) == 0x7fffffffffffffff)) {
    __ptr_00 = (undefined8 *)0x0;
    __ptr = (undefined8 *)0x0;
  }
  else {
    __ptr = malloc(0x30);
    __ptr_00 = malloc(0x30);
    if (__ptr == (undefined8 *)0x0 || __ptr_00 == (undefined8 *)0x0) {
      free(__ptr);
      free(__ptr_00);
      return 0xffffffdb;
    }
  }
  piVar7 = (int *)(param_1 + 0x68);
LAB_00108b38:
  __ptr_01 = *(int **)piVar7;
  iVar2 = *param_2;
  if (__ptr_01 == (int *)0x0) {
LAB_00108bf0:
    if (iVar2 != 2) {
      uVar1 = *(undefined8 *)(param_2 + 2);
      *__ptr = *(undefined8 *)param_2;
      __ptr[1] = uVar1;
      uVar1 = *(undefined8 *)(param_2 + 6);
      __ptr[2] = *(undefined8 *)(param_2 + 4);
      __ptr[3] = uVar1;
      uVar1 = *(undefined8 *)(param_2 + 10);
      __ptr[4] = *(undefined8 *)(param_2 + 8);
      __ptr[5] = uVar1;
      __ptr[5] = *(undefined8 *)piVar7;
      *(undefined8 **)piVar7 = __ptr;
      __ptr = (undefined8 *)0x0;
    }
LAB_00108c20:
    free(__ptr);
    free(__ptr_00);
    return 0;
  }
  if (*(long *)(__ptr_01 + 8) == *(long *)(param_2 + 8)) {
    lVar5 = *(long *)(__ptr_01 + 4);
    lVar3 = *(long *)(param_2 + 2);
    if (*__ptr_01 == iVar2) {
      if (lVar5 < lVar3 + -1) goto LAB_00108c48;
      lVar4 = *(long *)(__ptr_01 + 2);
      lVar6 = *(long *)(param_2 + 4);
      if (lVar6 < lVar4 + -1) goto LAB_00108bf0;
      if (lVar4 <= lVar3) {
        if (lVar6 <= lVar5) goto LAB_00108c20;
        if (lVar3 <= lVar4) goto LAB_00108bb0;
        *(long *)(param_2 + 2) = lVar4;
      }
      if (lVar6 < lVar5) {
        *(long *)(param_2 + 4) = lVar5;
      }
LAB_00108bb0:
      *(undefined8 *)piVar7 = *(undefined8 *)(__ptr_01 + 10);
      free(__ptr_01);
      goto LAB_00108b38;
    }
    if (lVar5 < lVar3) goto LAB_00108c48;
    lVar4 = *(long *)(param_2 + 4);
    if (lVar4 < *(long *)(__ptr_01 + 2)) goto LAB_00108bf0;
    if (lVar3 <= *(long *)(__ptr_01 + 2)) {
      if (lVar5 <= lVar4) goto LAB_00108bb0;
      *(long *)(__ptr_01 + 2) = lVar4 + 1;
      goto LAB_00108bf0;
    }
    if (lVar4 < lVar5) {
      uVar1 = *(undefined8 *)(__ptr_01 + 2);
      *__ptr_00 = *(undefined8 *)__ptr_01;
      __ptr_00[1] = uVar1;
      uVar1 = *(undefined8 *)(__ptr_01 + 6);
      __ptr_00[2] = *(undefined8 *)(__ptr_01 + 4);
      __ptr_00[3] = uVar1;
      uVar1 = *(undefined8 *)(__ptr_01 + 10);
      __ptr_00[4] = *(undefined8 *)(__ptr_01 + 8);
      __ptr_00[5] = uVar1;
      __ptr_00[1] = lVar4 + 1;
      *(long *)(__ptr_01 + 4) = lVar3 + -1;
      __ptr_00[5] = *(undefined8 *)(__ptr_01 + 10);
      *(undefined8 **)(__ptr_01 + 10) = __ptr_00;
      __ptr_00 = (undefined8 *)0x0;
    }
    else {
      *(long *)(__ptr_01 + 4) = lVar3 + -1;
    }
  }
LAB_00108c48:
  piVar7 = __ptr_01 + 10;
  goto LAB_00108b38;
}

