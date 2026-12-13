// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00459bf8
// address: 0x459bf8
// body: available
// range: 0x459bf8-0x459c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00459bf8(long param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  
  iVar4 = param_2[0xd];
  iVar5 = *param_2;
  lVar1 = param_1 + (long)iVar4 * 8;
  iVar3 = param_2[0xc];
  iVar12 = iVar5;
  for (iVar11 = iVar3; iVar4 < iVar12 && iVar11 < iVar4; iVar11 = iVar11 + iVar6) {
    while( true ) {
      iVar6 = iVar12 - iVar4;
      iVar7 = iVar4 - iVar11;
      if (iVar6 <= iVar7) break;
      iVar12 = iVar12 - iVar7;
      lVar2 = param_1 + (long)iVar11 * 8;
      lVar8 = 0;
      lVar9 = param_1 + (long)iVar12 * 8;
      do {
        uVar10 = *(undefined8 *)(lVar2 + lVar8 * 8);
        *(undefined8 *)(lVar2 + lVar8 * 8) = *(undefined8 *)(lVar9 + lVar8 * 8);
        *(undefined8 *)(lVar9 + lVar8 * 8) = uVar10;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < iVar7);
      if (iVar12 <= iVar4 || iVar4 <= iVar11) goto LAB_00459c60;
    }
    lVar2 = param_1 + (long)iVar11 * 8;
    lVar9 = 0;
    do {
      uVar10 = *(undefined8 *)(lVar2 + lVar9 * 8);
      *(undefined8 *)(lVar2 + lVar9 * 8) = *(undefined8 *)(lVar1 + lVar9 * 8);
      *(undefined8 *)(lVar1 + lVar9 * 8) = uVar10;
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < iVar6);
  }
LAB_00459c60:
  param_2[0xc] = (iVar5 - iVar4) + iVar3;
  param_2[0xd] = iVar5;
  return;
}

