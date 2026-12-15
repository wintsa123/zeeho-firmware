// 功能：功能未能确认；函数体调用了 FUN_00364b24、FUN_00364a84。
// rea decompile_all
// name: FUN_0036189c
// address: 0x36189c
// body: available
// range: 0x36189c-0x361a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036189c(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int param_6,
                 int param_7)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  plVar1 = (long *)(param_1 + 2);
  iVar7 = *param_2;
  lVar3 = FUN_00364b24(plVar1);
  piVar4 = (int *)(lVar3 + (long)*param_1 * 0x10);
  do {
    if (param_2 == param_3 || param_4 == param_5) {
      while (param_2 != param_3) {
        if (*(int *)(*plVar1 + 4) + -1 <= *param_1) {
          FUN_00364a84(plVar1,*(int *)(*plVar1 + 4) << 1);
          lVar3 = FUN_00364b24(plVar1);
          piVar4 = (int *)(lVar3 + (long)*param_1 * 0x10);
        }
        piVar6 = param_2 + 2;
        param_2 = param_2 + 4;
        piVar4[2] = *piVar6;
        piVar4[3] = param_7;
        iVar2 = *param_1;
        *piVar4 = iVar7;
        piVar4[1] = param_6;
        piVar4 = piVar4 + 4;
        *param_1 = iVar2 + 1;
        if (param_3 != param_2) {
          iVar7 = *param_2;
        }
      }
      return;
    }
    iVar2 = param_4[2];
    if (iVar2 < iVar7) {
LAB_00361904:
      param_4 = param_4 + 4;
      piVar6 = param_2;
    }
    else {
      iVar5 = param_2[2];
      if (iVar7 < *param_4) {
        if (*param_4 <= iVar5) {
          if (*(int *)(*plVar1 + 4) + -1 <= *param_1) {
            FUN_00364a84(plVar1,*(int *)(*plVar1 + 4) << 1);
            lVar3 = FUN_00364b24(plVar1);
            piVar4 = (int *)(lVar3 + (long)*param_1 * 0x10);
          }
          iVar2 = *param_4;
          *piVar4 = iVar7;
          piVar4[1] = param_6;
          piVar4[2] = iVar2 + -1;
          piVar4[3] = param_7;
          piVar4 = piVar4 + 4;
          *param_1 = *param_1 + 1;
          iVar2 = param_4[2];
          iVar5 = param_2[2];
          goto LAB_00361928;
        }
        if (iVar7 <= iVar5) {
          if (*(int *)(*plVar1 + 4) + -1 <= *param_1) {
            FUN_00364a84(plVar1,*(int *)(*plVar1 + 4) << 1);
            lVar3 = FUN_00364b24(plVar1);
            piVar4 = (int *)(lVar3 + (long)*param_1 * 0x10);
          }
          piVar4[2] = param_2[2];
          piVar4[3] = param_7;
          iVar2 = *param_1;
          *piVar4 = iVar7;
          piVar4[1] = param_6;
          piVar4 = piVar4 + 4;
          *param_1 = iVar2 + 1;
        }
      }
      else {
LAB_00361928:
        iVar7 = iVar2 + 1;
        if (iVar7 <= iVar5) goto LAB_00361904;
      }
      piVar6 = param_2 + 4;
      if (param_3 != piVar6) {
        iVar7 = param_2[4];
      }
    }
    param_2 = piVar6;
  } while( true );
}

