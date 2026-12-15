// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001b38b0
// address: 0x1b38b0
// body: available
// range: 0x1b38b0-0x1b3987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b38b0(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  
  iVar1 = param_2[0xc];
  iVar2 = param_2[0xd];
  iVar3 = *param_2;
  iVar9 = iVar1;
  iVar10 = iVar3;
  while (iVar2 < iVar10 && iVar9 < iVar2) {
    while( true ) {
      iVar4 = iVar10 - iVar2;
      iVar5 = iVar2 - iVar9;
      if (iVar5 < iVar4) break;
      if (0 < iVar4) {
        lVar6 = (long)iVar9;
        puVar7 = (undefined8 *)(param_1 + lVar6 * 8);
        do {
          uVar8 = *puVar7;
          *puVar7 = puVar7[iVar2 - lVar6];
          puVar7[iVar2 - lVar6] = uVar8;
          puVar7 = puVar7 + 1;
        } while (puVar7 != (undefined8 *)(param_1 + 8 + ((ulong)(iVar4 - 1) + lVar6) * 8));
      }
      iVar9 = iVar9 + iVar4;
      if (iVar10 <= iVar2 || iVar2 <= iVar9) goto LAB_001b3934;
    }
    lVar6 = (long)iVar9;
    iVar10 = iVar10 - iVar5;
    puVar7 = (undefined8 *)(param_1 + lVar6 * 8);
    do {
      uVar8 = *puVar7;
      *puVar7 = puVar7[iVar10 - lVar6];
      puVar7[iVar10 - lVar6] = uVar8;
      puVar7 = puVar7 + 1;
    } while ((undefined8 *)(param_1 + 8 + ((ulong)(iVar5 - 1) + lVar6) * 8) != puVar7);
  }
LAB_001b3934:
  param_2[0xc] = (iVar3 - iVar2) + iVar1;
  param_2[0xd] = iVar3;
  return;
}

