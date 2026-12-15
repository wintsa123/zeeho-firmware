// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00107568
// address: 0x107568
// body: available
// range: 0x107568-0x1076ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107568(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  
  lVar13 = (long)param_3;
  iVar5 = param_3 + param_4 * param_3;
  lVar14 = lVar13 * 2;
  lVar15 = lVar14 + (ulong)(param_4 - 1U >> 1) * lVar14;
  iVar16 = 2;
  do {
    puVar6 = (uint *)((long)param_2 + lVar13);
    iVar7 = (*param_2 & 0x3030303) + (*(uint *)((long)param_2 + 1) & 0x3030303) + 0x1010101;
    iVar8 = ((*param_2 & 0xfcfcfcfc) >> 2) + ((*(uint *)((long)param_2 + 1) & 0xfcfcfcfc) >> 2);
    if (0 < param_4) {
      puVar11 = (uint *)((long)puVar6 + lVar13);
      iVar12 = 0;
      puVar9 = param_1;
      puVar10 = puVar6;
      do {
        uVar4 = *puVar10;
        iVar12 = iVar12 + 2;
        puVar1 = (uint *)((long)puVar10 + 1);
        iVar2 = (uVar4 & 0x3030303) + (*puVar1 & 0x3030303);
        puVar10 = (uint *)((long)puVar10 + lVar14);
        iVar3 = ((uVar4 & 0xfcfcfcfc) >> 2) + ((*puVar1 & 0xfcfcfcfc) >> 2);
        uVar4 = ((uint)(iVar2 + iVar7) >> 2 & 0xf0f0f0f) + iVar3 + iVar8;
        *puVar9 = (*puVar9 | uVar4) - (int)(((ulong)(*puVar9 ^ uVar4) & 0xfffffffffefefefe) >> 1);
        uVar4 = *puVar11;
        puVar1 = (uint *)((long)puVar11 + 1);
        puVar11 = (uint *)((long)puVar11 + lVar14);
        iVar7 = (uVar4 & 0x3030303) + (*puVar1 & 0x3030303) + 0x1010101;
        iVar8 = ((uVar4 & 0xfcfcfcfc) >> 2) + ((*puVar1 & 0xfcfcfcfc) >> 2);
        uVar4 = ((uint)(iVar2 + iVar7) >> 2 & 0xf0f0f0f) + iVar3 + iVar8;
        *(uint *)((long)puVar9 + lVar13) =
             (*(uint *)((long)puVar9 + lVar13) | uVar4) -
             (int)(((ulong)(*(uint *)((long)puVar9 + lVar13) ^ uVar4) & 0xfffffffffefefefe) >> 1);
        puVar9 = (uint *)((long)puVar9 + lVar14);
      } while (iVar12 < param_4);
      puVar6 = (uint *)((long)puVar6 + lVar15);
      param_1 = (uint *)((long)param_1 + lVar15);
    }
    iVar16 = iVar16 + -1;
    param_2 = (uint *)((long)puVar6 + (long)(4 - iVar5));
    param_1 = (uint *)((long)param_1 + (long)(4 - (iVar5 - param_3)));
  } while (iVar16 != 0);
  return;
}

