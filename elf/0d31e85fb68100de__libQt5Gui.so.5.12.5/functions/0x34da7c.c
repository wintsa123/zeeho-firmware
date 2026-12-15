// 功能：功能未能确认；检查条件 param_1[1] < 0。
// rea decompile_all
// name: FUN_0034da7c
// address: 0x34da7c
// body: available
// range: 0x34da7c-0x34dba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034da7c(int *param_1,long param_2,ulong param_3)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double local_10 [2];
  
  param_3 = param_3 & 0xffffffff;
  do {
    if (*(int *)(param_2 + 0x10) != -1) {
      return;
    }
    lVar3 = *(long *)(*(long *)(param_2 + 0x18) + 8);
    local_10[0] = *(double *)(lVar3 + (long)*param_1 * 0x10);
    dVar6 = *(double *)(param_2 + (param_3 & 1) * 8);
    local_10[1] = (double)*(undefined8 *)(lVar3 + (long)*param_1 * 0x10 + 8);
    dVar5 = local_10[param_3 & 1] - dVar6;
    if (dVar5 < 0.0) {
      dVar5 = -dVar5;
    }
    iVar4 = (int)param_3;
    if (1e-12 < dVar5) {
      if (dVar6 < local_10[param_3 & 1]) {
        bVar1 = true;
        goto LAB_0034db78;
      }
    }
    else {
      uVar2 = (ulong)(iVar4 + 1) & 1;
      dVar5 = local_10[uVar2] - *(double *)(param_2 + uVar2 * 8);
      if (dVar5 < 0.0) {
        dVar5 = -dVar5;
      }
      if (dVar5 <= 1e-12) {
        if (param_1[1] < 0) {
          iVar4 = *(int *)(*(long *)(param_2 + 0x20) + 0x1c);
          *(int *)(*(long *)(param_2 + 0x20) + 0x1c) = iVar4 + 1;
          param_1[1] = iVar4;
        }
        *(int *)(param_2 + 0x10) = param_1[1];
        return;
      }
      bVar1 = false;
LAB_0034db78:
      if (*(long *)(param_1 + 2) != 0) {
        FUN_0034da7c(*(long *)(param_1 + 2),param_2,iVar4 + 1);
      }
      if (bVar1) {
        return;
      }
    }
    param_1 = *(int **)(param_1 + 4);
    if (param_1 == (int *)0x0) {
      return;
    }
    param_3 = (ulong)(iVar4 + 1);
  } while( true );
}

