// 功能：功能未能确认；函数体调用了 FUN_00150fcc。
// rea decompile_all
// name: FUN_00151590
// address: 0x151590
// body: available
// range: 0x151590-0x15170b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00151590(long param_1,long *param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar8;
  int iVar7;
  long *plVar9;
  uint uVar10;
  long local_210 [66];
  
  local_210[1] = param_3[1] * 4;
  local_210[5] = *(long *)(param_1 + 0x188);
  local_210[0] = *param_3 * 4;
  iVar1 = *(int *)(param_1 + 0x14c);
  local_210[3] = param_2[1] << 2;
  local_210[2] = *param_2 << 2;
  local_210[4] = *(long *)(param_1 + 0x180);
  iVar6 = (int)((ulong)local_210[1] >> 8);
  iVar7 = (int)((ulong)local_210[3] >> 8);
  iVar8 = (int)((ulong)local_210[5] >> 8);
  if ((((iVar6 < iVar1) || (iVar7 < iVar1)) || (iVar8 < iVar1)) &&
     (((iVar1 = *(int *)(param_1 + 0x148), iVar1 <= iVar6 || (iVar1 <= iVar7)) || (iVar1 <= iVar8)))
     ) {
    lVar2 = local_210[0] + *(long *)(param_1 + 0x180) + *param_2 * -8;
    uVar10 = 1;
    lVar5 = -lVar2;
    if (-1 < lVar2) {
      lVar5 = lVar2;
    }
    lVar3 = local_210[1] + local_210[5] + param_2[1] * -8;
    lVar2 = -lVar3;
    if (-1 < lVar3) {
      lVar2 = lVar3;
    }
    if (lVar5 < lVar2) {
      lVar5 = lVar2;
    }
    for (; 0x40 < lVar5; lVar5 = lVar5 >> 2) {
      uVar10 = uVar10 << 1;
    }
    plVar9 = local_210;
    do {
      uVar4 = 1;
      while( true ) {
        if ((uVar10 & uVar4) != 0) break;
        uVar4 = uVar4 << 1;
        plVar9[8] = plVar9[4];
        lVar5 = (*plVar9 + plVar9[2]) / 2;
        lVar2 = (plVar9[4] + plVar9[2]) / 2;
        plVar9[2] = lVar5;
        plVar9[6] = lVar2;
        plVar9[9] = plVar9[5];
        plVar9[4] = (lVar2 + lVar5) / 2;
        lVar5 = (plVar9[5] + plVar9[3]) / 2;
        lVar2 = (plVar9[1] + plVar9[3]) / 2;
        plVar9[7] = lVar5;
        plVar9[3] = lVar2;
        plVar9[5] = (lVar5 + lVar2) / 2;
        plVar9 = plVar9 + 4;
      }
      FUN_00150fcc(param_1);
      plVar9 = plVar9 + -4;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  else {
    *(long *)(param_1 + 0x180) = local_210[0];
    *(long *)(param_1 + 0x188) = local_210[1];
  }
  return;
}

