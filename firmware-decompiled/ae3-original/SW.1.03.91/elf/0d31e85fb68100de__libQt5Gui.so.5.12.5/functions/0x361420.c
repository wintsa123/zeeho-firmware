// 功能：功能未能确认；函数体调用了 FUN_00364b24、FUN_00364a84。
// rea decompile_all
// name: FUN_00361420
// address: 0x361420
// body: available
// range: 0x361420-0x361787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00361420(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int param_6,
                 int param_7)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  
  plVar1 = (long *)(param_1 + 2);
  lVar3 = FUN_00364b24(plVar1);
  piVar4 = (int *)(lVar3 + (long)*param_1 * 0x10);
  while (param_2 != param_3 && param_4 != param_5) {
    iVar2 = *param_1;
    if (*param_2 < *param_4) {
      if (((iVar2 == 0) || (param_6 != piVar4[-3])) ||
         ((param_7 != piVar4[-1] || (piVar4[-2] < *param_2 + -1)))) {
        piVar5 = piVar4;
        if (*(int *)(*plVar1 + 4) + -1 <= iVar2) {
          FUN_00364a84(plVar1,*(int *)(*plVar1 + 4) << 1);
          lVar3 = FUN_00364b24(plVar1);
          piVar5 = (int *)(lVar3 + (long)*param_1 * 0x10);
        }
        iVar2 = param_2[2];
        *piVar5 = *param_2;
        piVar5[1] = param_6;
        piVar5[2] = iVar2;
        piVar5[3] = param_7;
        piVar4 = piVar5 + 4;
        FUN_00364430(param_1,piVar5);
        *param_1 = *param_1 + 1;
      }
      else if (piVar4[-2] < param_2[2]) {
        piVar4[-2] = param_2[2];
        FUN_00364430(param_1,piVar4 + -4);
      }
      param_2 = param_2 + 4;
    }
    else {
      if ((((iVar2 == 0) || (param_6 != piVar4[-3])) || (param_7 != piVar4[-1])) ||
         (piVar4[-2] < *param_4 + -1)) {
        piVar5 = piVar4;
        if (*(int *)(*plVar1 + 4) + -1 <= iVar2) {
          FUN_00364a84(plVar1,*(int *)(*plVar1 + 4) << 1);
          lVar3 = FUN_00364b24(plVar1);
          piVar5 = (int *)(lVar3 + (long)*param_1 * 0x10);
        }
        iVar2 = param_4[2];
        *piVar5 = *param_4;
        piVar5[1] = param_6;
        piVar5[2] = iVar2;
        piVar5[3] = param_7;
        piVar4 = piVar5 + 4;
        FUN_00364430(param_1,piVar5);
        *param_1 = *param_1 + 1;
      }
      else if (piVar4[-2] < param_4[2]) {
        piVar4[-2] = param_4[2];
        FUN_00364430(param_1,piVar4 + -4);
      }
      param_4 = param_4 + 4;
    }
  }
  if (param_2 == param_3) {
    for (; param_4 != param_5; param_4 = param_4 + 4) {
      if ((((*param_1 == 0) || (param_6 != piVar4[-3])) || (param_7 != piVar4[-1])) ||
         (piVar4[-2] < *param_4 + -1)) {
        piVar5 = piVar4;
        if (*(int *)(*plVar1 + 4) + -1 <= *param_1) {
          FUN_00364a84(plVar1,*(int *)(*plVar1 + 4) << 1);
          lVar3 = FUN_00364b24(plVar1);
          piVar5 = (int *)(lVar3 + (long)*param_1 * 0x10);
        }
        iVar2 = param_4[2];
        *piVar5 = *param_4;
        piVar5[1] = param_6;
        piVar5[2] = iVar2;
        piVar5[3] = param_7;
        piVar4 = piVar5 + 4;
        FUN_00364430(param_1,piVar5);
        *param_1 = *param_1 + 1;
      }
      else if (piVar4[-2] < param_4[2]) {
        piVar4[-2] = param_4[2];
        FUN_00364430(param_1,piVar4 + -4);
      }
    }
  }
  else {
    do {
      if (((*param_1 == 0) || (param_6 != piVar4[-3])) ||
         ((param_7 != piVar4[-1] || (piVar4[-2] < *param_2 + -1)))) {
        piVar5 = piVar4;
        if (*(int *)(*plVar1 + 4) + -1 <= *param_1) {
          FUN_00364a84(plVar1,*(int *)(*plVar1 + 4) << 1);
          lVar3 = FUN_00364b24(plVar1);
          piVar5 = (int *)(lVar3 + (long)*param_1 * 0x10);
        }
        iVar2 = param_2[2];
        *piVar5 = *param_2;
        piVar5[1] = param_6;
        piVar5[2] = iVar2;
        piVar5[3] = param_7;
        piVar4 = piVar5 + 4;
        FUN_00364430(param_1,piVar5);
        *param_1 = *param_1 + 1;
      }
      else if (piVar4[-2] < param_2[2]) {
        piVar4[-2] = param_2[2];
        FUN_00364430(param_1,piVar4 + -4);
      }
      param_2 = param_2 + 4;
    } while (param_3 != param_2);
  }
  return;
}

