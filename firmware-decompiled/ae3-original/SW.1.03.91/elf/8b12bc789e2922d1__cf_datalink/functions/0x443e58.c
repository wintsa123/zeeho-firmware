// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00443e58
// address: 0x443e58
// body: available
// range: 0x443e58-0x4440d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00443e58(long *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  
  lVar19 = (long)param_2 - *param_1;
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar7 = lVar6 * -0x3333333333333333;
  if (uVar7 == 0) {
    uVar12 = 1;
LAB_00444098:
    uVar17 = uVar12 * 0x28;
LAB_00443eb8:
    plVar8 = operator_new(uVar17);
    lVar6 = (long)plVar8 + uVar17;
    plVar18 = plVar8 + 5;
  }
  else {
    uVar12 = lVar6 * -0x6666666666666666;
    uVar17 = 0xfffffffffffffff0;
    if ((uVar12 < uVar7) || (0x666666666666666 < uVar12)) goto LAB_00443eb8;
    if (uVar12 != 0) goto LAB_00444098;
    plVar18 = (long *)0x28;
    lVar6 = 0;
    plVar8 = (long *)0x0;
  }
  uVar9 = *param_3;
  uVar1 = param_4[2];
  uVar2 = param_4[3];
  *param_3 = 0;
  uVar14 = *(undefined8 *)((long)plVar8 + lVar19 + 0x20);
  *(undefined8 *)((long)plVar8 + lVar19) = uVar9;
  uVar9 = *param_4;
  uVar3 = param_4[1];
  *(undefined8 *)((long)plVar8 + lVar19 + 0x18) = uVar1;
  *(undefined8 *)((long)plVar8 + lVar19 + 0x20) = uVar2;
  uVar1 = *(undefined8 *)((long)plVar8 + lVar19 + 0x10);
  *param_4 = *(undefined8 *)((long)plVar8 + lVar19 + 8);
  param_4[1] = uVar1;
  *(undefined8 *)((long)plVar8 + lVar19 + 8) = uVar9;
  *(undefined8 *)((long)plVar8 + lVar19 + 0x10) = uVar3;
  plVar10 = (long *)*param_1;
  param_4[2] = 0;
  param_4[3] = uVar14;
  if (plVar10 == param_2) {
    plVar11 = (long *)param_1[1];
    if (param_2 == plVar11) goto LAB_00444064;
LAB_00443f9c:
    plVar10 = param_2;
    plVar15 = plVar18;
    do {
      lVar16 = *plVar10;
      lVar19 = plVar10[1];
      lVar4 = plVar10[2];
      *plVar10 = 0;
      lVar13 = plVar15[2];
      plVar10[1] = plVar15[1];
      plVar10[2] = lVar13;
      lVar13 = plVar10[3];
      lVar5 = plVar10[4];
      *plVar15 = lVar16;
      lVar16 = plVar15[4];
      plVar15[1] = lVar19;
      plVar15[2] = lVar4;
      plVar10[3] = 0;
      plVar10[4] = lVar16;
      plVar10 = plVar10 + 5;
      plVar15[3] = lVar13;
      plVar15[4] = lVar5;
      plVar15 = plVar15 + 5;
    } while (plVar11 != plVar10);
    plVar10 = param_2 + 5;
    param_2 = (long *)param_1[1];
    plVar18 = plVar18 + ((((ulong)((long)plVar11 - (long)plVar10) >> 3) * 0xccccccccccccccd &
                         0x1fffffffffffffff) + 1) * 5;
  }
  else {
    plVar18 = plVar10;
    plVar11 = plVar8;
    do {
      lVar19 = *plVar18;
      plVar15 = plVar18 + 5;
      *plVar18 = 0;
      *plVar11 = lVar19;
      plVar11[3] = 0;
      lVar13 = plVar11[2];
      lVar19 = plVar18[1];
      lVar4 = plVar18[2];
      plVar18[1] = plVar11[1];
      plVar18[2] = lVar13;
      plVar11[1] = lVar19;
      plVar11[2] = lVar4;
      lVar19 = plVar11[4];
      lVar13 = plVar18[3];
      plVar18[3] = plVar11[3];
      plVar11[3] = lVar13;
      lVar13 = plVar18[4];
      plVar18[4] = lVar19;
      plVar11[4] = lVar13;
      plVar18 = plVar15;
      plVar11 = plVar11 + 5;
    } while (param_2 != plVar15);
    plVar11 = (long *)param_1[1];
    plVar18 = plVar8 + ((((ulong)((long)param_2 - (long)(plVar10 + 5)) >> 3) * 0xccccccccccccccd &
                        0x1fffffffffffffff) + 1) * 5 + 5;
    if (plVar11 != param_2) goto LAB_00443f9c;
  }
  plVar10 = (long *)*param_1;
  if (plVar10 != param_2) {
    do {
      if ((code *)plVar10[3] != (code *)0x0) {
        (*(code *)plVar10[3])(plVar10 + 1,plVar10 + 1,3);
      }
      if ((long *)*plVar10 != (long *)0x0) {
        (**(code **)(*(long *)*plVar10 + 8))();
      }
      plVar10 = plVar10 + 5;
    } while (plVar10 != param_2);
    param_2 = (long *)*param_1;
  }
LAB_00444064:
  if (param_2 != (long *)0x0) {
    operator_delete(param_2);
  }
  *param_1 = (long)plVar8;
  param_1[1] = (long)plVar18;
  param_1[2] = lVar6;
  return;
}

