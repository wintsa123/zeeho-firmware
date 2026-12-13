// 功能：功能未能确认；可见对 mpg123_tpf 的调用。
// rea decompile_all
// name: mpg123_position_64
// address: 0x106c1c
// body: available
// range: 0x106c1c-0x106dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
mpg123_position_64(long param_1,long param_2,long param_3,long *param_4,long *param_5,
                  double *param_6,double *param_7)

{
  long lVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(long *)(param_1 + 0x6f98) == 0) {
    return 0xffffffff;
  }
  param_2 = param_2 + *(long *)(param_1 + 0x4ec0);
  dVar3 = (double)mpg123_tpf();
  if (((param_3 < 1) || (*(long *)(param_1 + 0x6f18) < 1)) || (*(int *)(param_1 + 0x6f10) < 1)) {
    dVar4 = 0.0;
  }
  else {
    dVar4 = (double)param_3 /
            ((double)*(long *)(param_1 + 0x6f18) * (double)*(int *)(param_1 + 0x6f10));
    if ((*(uint *)(param_1 + 0x6f00) >> 6 & 1) != 0) {
      dVar4 = dVar4 * 0.5;
    }
  }
  lVar1 = *(long *)(param_1 + 0x4f48);
  if ((lVar1 == 0) || (lVar1 < *(long *)(param_1 + 0x4ec0))) {
    if (-1 < *(long *)(param_1 + 0x6fa0)) {
      lVar1 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x48))(param_1);
      dVar5 = *(double *)(param_1 + 0x4f58);
      if (dVar5 == 0.0) {
        dVar5 = (double)FUN_00105810(param_1);
      }
      lVar2 = *(long *)(param_1 + 0x4ec0);
      lVar1 = (long)((double)(*(long *)(param_1 + 0x6fa0) - lVar1) / dVar5);
      if (lVar2 == param_2) goto LAB_00106ccc;
      if (param_2 < lVar2) {
        lVar1 = lVar1 + (lVar2 - param_2);
        goto LAB_00106ccc;
      }
      if (param_2 - lVar2 <= lVar1) {
        lVar1 = lVar1 - (param_2 - lVar2);
        goto LAB_00106ccc;
      }
    }
  }
  else if (param_2 < lVar1) {
    lVar1 = lVar1 - param_2;
    goto LAB_00106ccc;
  }
  lVar1 = 0;
LAB_00106ccc:
  dVar5 = dVar4 + dVar3 * (double)lVar1;
  if ((dVar5 >= 0.0 && lVar1 < 0) != dVar5 < 0.0) {
    lVar1 = 0;
    dVar5 = 0.0;
  }
  if (param_4 != (long *)0x0) {
    *param_4 = param_2;
  }
  if (param_5 != (long *)0x0) {
    *param_5 = lVar1;
  }
  if (param_6 != (double *)0x0) {
    *param_6 = (double)param_2 * dVar3 - dVar4;
  }
  if (param_7 != (double *)0x0) {
    *param_7 = dVar5;
  }
  return 0;
}

