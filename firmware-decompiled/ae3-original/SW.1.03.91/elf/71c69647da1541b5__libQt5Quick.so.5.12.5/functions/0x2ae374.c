// 功能：功能未能确认；函数体调用了 FUN_002ae374、FUN_002ae774。
// rea decompile_all
// name: FUN_002ae374
// address: 0x2ae374
// body: available
// range: 0x2ae374-0x2ae4d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ae374(ulong *param_1,ulong *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  
  while( true ) {
    lVar2 = (long)param_2 - (long)param_1;
    if (lVar2 < 0x81) goto LAB_002ae4c4;
    if (param_3 == 0) break;
    param_3 = param_3 + -1;
    uVar5 = *param_1;
    uVar1 = param_1[1];
    uVar4 = param_2[-1];
    uVar6 = param_1[lVar2 >> 4];
    if (uVar1 < uVar6) {
      if (uVar4 <= uVar6) {
        if (uVar1 < uVar4) goto LAB_002ae448;
        goto LAB_002ae45c;
      }
LAB_002ae434:
      *param_1 = uVar6;
      param_1[lVar2 >> 4] = uVar5;
    }
    else if (uVar1 < uVar4) {
LAB_002ae45c:
      *param_1 = uVar1;
      param_1[1] = uVar5;
    }
    else {
      if (uVar4 <= uVar6) goto LAB_002ae434;
LAB_002ae448:
      *param_1 = uVar4;
      param_2[-1] = uVar5;
    }
    puVar3 = param_2;
    puVar7 = param_1;
    while( true ) {
      do {
        puVar7 = puVar7 + 1;
        uVar5 = *puVar7;
      } while (uVar5 < *param_1);
      do {
        puVar3 = puVar3 + -1;
      } while (*param_1 < *puVar3);
      if (puVar3 <= puVar7) break;
      *puVar7 = *puVar3;
      *puVar3 = uVar5;
    }
    FUN_002ae374(puVar7,param_2,param_3);
    param_2 = puVar7;
  }
  for (lVar8 = (lVar2 >> 3) + -2 >> 1; FUN_002ae774(param_1,lVar8,lVar2 >> 3,param_1[lVar8],0),
      lVar8 != 0; lVar8 = lVar8 + -1) {
  }
  while (8 < (long)param_2 - (long)param_1) {
    param_2 = param_2 + -1;
    uVar5 = *param_2;
    *param_2 = *param_1;
    FUN_002ae774(param_1,0,(long)param_2 - (long)param_1 >> 3,uVar5,0);
  }
LAB_002ae4c4:
  return;
}

