// 功能：功能未能确认；函数体调用了 FUN_00167e24。
// rea decompile_all
// name: gcry_mpi_sub_ui
// address: 0x10c3dc
// body: available
// range: 0x10c3dc-0x10c3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gcry_mpi_sub_ui(int *param_1,long param_2,ulong param_3)

{
  int iVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  uint uVar9;
  int iVar10;
  
  iVar1 = *(int *)(param_2 + 4);
  iVar10 = *(int *)(param_2 + 8);
  if (*param_1 < iVar1 + 1) {
    FUN_00167e24();
  }
  puVar4 = *(ulong **)(param_1 + 4);
  if (iVar1 == 0) {
    iVar10 = 1;
    uVar9 = (uint)(param_3 != 0);
    *puVar4 = param_3;
  }
  else {
    puVar2 = *(ulong **)(param_2 + 0x10);
    uVar5 = *puVar2;
    if (iVar10 == 0) {
      if ((iVar1 == 1) && (uVar5 < param_3)) {
        *puVar4 = param_3 - uVar5;
        uVar9 = 1;
        iVar10 = 1;
      }
      else {
        *puVar4 = uVar5 - param_3;
        puVar2 = puVar2 + 1;
        puVar7 = puVar4 + 1;
        puVar3 = puVar2;
        puVar8 = puVar7;
        iVar10 = iVar1;
        if (uVar5 < uVar5 - param_3) {
          do {
            iVar10 = iVar10 + -1;
            if (iVar10 == 0) goto LAB_0016265c;
            puVar2 = puVar3 + 1;
            uVar5 = *puVar3;
            puVar7 = puVar8 + 1;
            *puVar8 = uVar5 - 1;
            puVar3 = puVar2;
            puVar8 = puVar7;
          } while (uVar5 == 0);
        }
        if (puVar7 != puVar2) {
          for (lVar6 = 0; (int)lVar6 < iVar10 + -1; lVar6 = lVar6 + 1) {
            puVar7[lVar6] = puVar2[lVar6];
          }
        }
LAB_0016265c:
        uVar9 = iVar1 - (uint)(puVar4[(long)iVar1 + -1] == 0);
        iVar10 = 0;
      }
    }
    else {
      *puVar4 = param_3 + uVar5;
      puVar2 = puVar2 + 1;
      puVar7 = puVar4 + 1;
      puVar3 = puVar2;
      puVar8 = puVar7;
      iVar10 = iVar1;
      if (param_3 + uVar5 < uVar5) {
        do {
          iVar10 = iVar10 + -1;
          if (iVar10 == 0) {
            uVar5 = 1;
            goto LAB_001625c0;
          }
          puVar2 = puVar3 + 1;
          uVar5 = *puVar3;
          puVar7 = puVar8 + 1;
          *puVar8 = uVar5 + 1;
          puVar3 = puVar2;
          puVar8 = puVar7;
        } while (uVar5 + 1 == 0);
      }
      if (puVar7 != puVar2) {
        for (lVar6 = 0; (int)lVar6 < iVar10 + -1; lVar6 = lVar6 + 1) {
          puVar7[lVar6] = puVar2[lVar6];
        }
      }
      uVar5 = 0;
LAB_001625c0:
      puVar4[iVar1] = uVar5;
      iVar10 = 0;
      uVar9 = iVar1 + (int)uVar5;
    }
  }
  param_1[1] = uVar9;
  param_1[2] = iVar10;
  return;
}

