// 功能：功能未能确认；可见对 silk_biquad_alt 的调用。
// rea decompile_all
// name: silk_LP_variable_cutoff
// address: 0x11d1b8
// body: available
// range: 0x11d1b8-0x11d1c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_LP_variable_cutoff(long param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int iStack_18;
  int iStack_14;
  int aiStack_10 [4];
  
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar5 = (0x100 - iVar3) * 0x400;
  uVar2 = iVar5 >> 0x10;
  if ((int)uVar2 < 4) {
    iVar5 = iVar5 + uVar2 * -0x10000;
    if (iVar5 < 1) {
      lVar10 = (long)(int)uVar2 * 0xc;
      _iStack_18 = *(undefined8 *)(silk_Transition_LP_A_Q28 + (long)(int)uVar2 * 8);
      aiStack_10._0_8_ = *(undefined8 *)(silk_Transition_LP_B_Q28 + lVar10);
      aiStack_10[2] = *(int *)(silk_Transition_LP_B_Q28 + lVar10 + 8);
    }
    else {
      uVar1 = uVar2 + 1;
      if (iVar5 < 0x8000) {
        lVar10 = 0;
        do {
          iVar4 = *(int *)((long)(int)uVar1 * 0xc + 0x12a674 + lVar10);
          uVar6 = *(int *)(silk_Transition_LP_B_Q28 + lVar10 + (long)(int)uVar1 * 0xc) - iVar4;
          *(int *)((long)aiStack_10 + lVar10) =
               ((int)uVar6 >> 0x10) * iVar5 + ((int)((uVar6 & 0xffff) * iVar5) >> 0x10) + iVar4;
          lVar10 = lVar10 + 4;
        } while (lVar10 != 0xc);
        uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
        uVar9 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
        uVar2 = *(int *)(silk_Transition_LP_A_Q28 + uVar9) -
                *(int *)(silk_Transition_LP_A_Q28 + uVar8);
        uVar1 = *(int *)(silk_Transition_LP_A_Q28 + uVar9 + 4) -
                *(int *)(silk_Transition_LP_A_Q28 + uVar8 + 4);
        iStack_14 = ((int)uVar1 >> 0x10) * iVar5 + ((int)((uVar1 & 0xffff) * iVar5) >> 0x10) +
                    *(int *)(silk_Transition_LP_A_Q28 + uVar8 + 4);
        iStack_18 = ((int)uVar2 >> 0x10) * iVar5 + ((int)((uVar2 & 0xffff) * iVar5) >> 0x10) +
                    *(int *)(silk_Transition_LP_A_Q28 + uVar8);
      }
      else {
        iVar5 = (int)(short)iVar5;
        lVar10 = 0;
        do {
          uVar6 = *(int *)(silk_Transition_LP_B_Q28 + lVar10 + (long)(int)uVar1 * 0xc) -
                  *(int *)((long)(int)uVar1 * 0xc + 0x12a674 + lVar10);
          *(int *)((long)aiStack_10 + lVar10) =
               ((int)uVar6 >> 0x10) * iVar5 + ((int)((uVar6 & 0xffff) * iVar5) >> 0x10) +
               *(int *)(silk_Transition_LP_B_Q28 + lVar10 + (long)(int)uVar1 * 0xc);
          lVar10 = lVar10 + 4;
        } while (lVar10 != 0xc);
        uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
        uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
        uVar2 = *(int *)(silk_Transition_LP_A_Q28 + uVar8) -
                *(int *)(silk_Transition_LP_A_Q28 + uVar9);
        uVar1 = *(int *)(silk_Transition_LP_A_Q28 + uVar8 + 4) -
                *(int *)(silk_Transition_LP_A_Q28 + uVar9 + 4);
        iStack_14 = ((int)uVar1 >> 0x10) * iVar5 + ((int)((uVar1 & 0xffff) * iVar5) >> 0x10) +
                    *(int *)(silk_Transition_LP_A_Q28 + uVar8 + 4);
        iStack_18 = ((int)uVar2 >> 0x10) * iVar5 + ((int)((uVar2 & 0xffff) * iVar5) >> 0x10) +
                    *(int *)(silk_Transition_LP_A_Q28 + uVar8);
      }
    }
  }
  else {
    aiStack_10[2] = 0x552b622;
    aiStack_10._0_8_ = 0xaa4fada0552b622;
    _iStack_18 = 0x36bdf0a021da4ed;
  }
  iVar7 = iVar7 + iVar3;
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  if (0x100 < iVar7) {
    iVar7 = 0x100;
  }
  *(int *)(param_1 + 8) = iVar7;
  silk_biquad_alt(param_2,aiStack_10,&iStack_18,param_1,param_2,param_3,1);
  return;
}

