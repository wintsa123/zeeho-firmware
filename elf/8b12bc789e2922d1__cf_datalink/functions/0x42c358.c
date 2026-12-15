// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_0042c358
// address: 0x42c358
// body: available
// range: 0x42c358-0x42c547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c358(long *param_1,int *param_2,undefined8 param_3)

{
  int *piVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  ulong uVar10;
  
  lVar2 = *param_1;
  lVar4 = param_1[1] - lVar2 >> 4;
  uVar5 = lVar4 * -0x5555555555555555;
  if (uVar5 == 0) {
    uVar10 = 1;
LAB_0042c500:
    uVar5 = uVar10 * 0x30;
LAB_0042c3b8:
    puVar6 = operator_new(uVar5);
  }
  else {
    uVar10 = lVar4 * 0x5555555555555556;
    if (uVar10 < uVar5) {
      uVar5 = 0xfffffffffffffff0;
      uVar10 = 0x555555555555555;
      goto LAB_0042c3b8;
    }
    if (0x555555555555555 < uVar10) {
      uVar10 = 0x555555555555555;
      uVar5 = 0xfffffffffffffff0;
      goto LAB_0042c3b8;
    }
    if (uVar10 != 0) goto LAB_0042c500;
    puVar6 = (undefined8 *)0x0;
  }
  FUN_00420250((long)puVar6 + ((long)param_2 - lVar2),param_3);
  piVar9 = (int *)*param_1;
  if (piVar9 == param_2) {
    piVar9 = (int *)param_1[1];
    puVar8 = puVar6 + 6;
    if (param_2 == piVar9) goto LAB_0042c4c8;
LAB_0042c460:
    do {
      while( true ) {
        puVar7 = puVar8;
        uVar3 = *(undefined8 *)(param_2 + 2);
        *puVar7 = *(undefined8 *)param_2;
        puVar7[1] = uVar3;
        uVar3 = *(undefined8 *)(param_2 + 6);
        puVar7[2] = *(undefined8 *)(param_2 + 4);
        puVar7[3] = uVar3;
        uVar3 = *(undefined8 *)(param_2 + 10);
        puVar7[4] = *(undefined8 *)(param_2 + 8);
        puVar7[5] = uVar3;
        if (*param_2 != 0xb) break;
                    /* try { // try from 0042c48c to 0042c48f has its CatchHandler @ 0042c548 */
        FUN_0042c2e8(puVar7 + 2,param_2 + 4);
        param_2 = param_2 + 0xc;
        puVar8 = puVar7 + 6;
        if (param_2 == piVar9) goto LAB_0042c4a0;
      }
      param_2 = param_2 + 0xc;
      puVar8 = puVar7 + 6;
    } while (param_2 != piVar9);
LAB_0042c4a0:
    puVar8 = puVar7 + 6;
    param_2 = (int *)param_1[1];
  }
  else {
    puVar8 = puVar6;
    while( true ) {
      uVar3 = *(undefined8 *)(piVar9 + 2);
      *puVar8 = *(undefined8 *)piVar9;
      puVar8[1] = uVar3;
      uVar3 = *(undefined8 *)(piVar9 + 6);
      puVar8[2] = *(undefined8 *)(piVar9 + 4);
      puVar8[3] = uVar3;
      uVar3 = *(undefined8 *)(piVar9 + 10);
      puVar8[4] = *(undefined8 *)(piVar9 + 8);
      puVar8[5] = uVar3;
      if (*piVar9 == 0xb) {
                    /* try { // try from 0042c424 to 0042c427 has its CatchHandler @ 0042c568 */
        FUN_0042c2e8(puVar8 + 2,piVar9 + 4);
      }
      if (param_2 == piVar9 + 0xc) break;
      piVar9 = piVar9 + 0xc;
      puVar8 = puVar8 + 6;
    }
    piVar9 = (int *)param_1[1];
    puVar8 = puVar8 + 0xc;
    if (piVar9 != param_2) goto LAB_0042c460;
  }
  piVar9 = (int *)*param_1;
  if ((int *)*param_1 != param_2) {
    do {
      piVar1 = piVar9 + 0xc;
      FUN_004201b0(piVar9);
      piVar9 = piVar1;
    } while (piVar1 != param_2);
    param_2 = (int *)*param_1;
  }
LAB_0042c4c8:
  if (param_2 != (int *)0x0) {
    operator_delete(param_2);
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar8;
  param_1[2] = (long)(puVar6 + uVar10 * 6);
  return;
}

