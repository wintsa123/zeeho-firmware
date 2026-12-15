// 功能：功能未能确认；检查条件 *param_1 == 1。
// rea decompile_all
// name: FUN_00364ba4
// address: 0x364ba4
// body: available
// range: 0x364ba4-0x364d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00364ba4(int *param_1,int *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  char cVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  
  if (*param_1 == 1) {
    piVar10 = param_1 + 4;
  }
  else {
    lVar8 = FUN_00364b24(param_1 + 2);
    piVar10 = (int *)(lVar8 + (long)*param_1 * 0x10 + -0x10);
  }
  cVar7 = FUN_00364468(param_1,piVar10,param_2);
  iVar6 = *param_1;
  if (cVar7 == '\0') {
    piVar9 = piVar10 + -4;
    if (iVar6 < 2) {
      piVar9 = (int *)0x0;
    }
    cVar7 = FUN_00364520(param_1,piVar10,param_2,piVar9,0);
    if (cVar7 == '\0') {
      FUN_00364b50(param_1);
      *param_1 = *param_1 + 1;
      FUN_00364430(param_1,param_2);
      if (*(int *)(*(long *)(param_1 + 2) + 4) < *param_1) {
        FUN_00364a84(param_1 + 2);
      }
      iVar6 = *param_1;
      lVar8 = FUN_00364b24(param_1 + 2);
      uVar5 = *(undefined8 *)(param_2 + 2);
      puVar1 = (undefined8 *)(lVar8 + (long)(iVar6 + -1) * 0x10);
      *puVar1 = *(undefined8 *)param_2;
      puVar1[1] = uVar5;
    }
  }
  else if (1 < iVar6) {
    piVar9 = piVar10 + -8;
    if (iVar6 == 2) {
      piVar9 = (int *)0x0;
    }
    cVar7 = FUN_00364520(param_1,piVar10 + -4,piVar10,piVar9,0);
    if (cVar7 != '\0') {
      *param_1 = *param_1 + -1;
    }
  }
  iVar4 = *param_2;
  iVar6 = param_1[5];
  if (param_2[1] < param_1[5]) {
    iVar6 = param_2[1];
  }
  iVar3 = param_1[6];
  if (param_1[6] < param_2[2]) {
    iVar3 = param_2[2];
  }
  iVar2 = param_1[7];
  if (param_1[7] < param_2[3]) {
    iVar2 = param_2[3];
  }
  param_1[6] = iVar3;
  param_1[7] = iVar2;
  iVar3 = param_1[4];
  if (iVar4 < param_1[4]) {
    iVar3 = iVar4;
  }
  param_1[4] = iVar3;
  param_1[5] = iVar6;
  return;
}

