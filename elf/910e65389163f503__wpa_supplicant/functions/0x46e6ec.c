// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0046e6ec
// address: 0x46e6ec
// body: available
// range: 0x46e6ec-0x46e877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0046e6ec(long *param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  short *psVar4;
  int iVar5;
  long lVar6;
  short *psVar7;
  short *psVar8;
  int *piVar9;
  
  if (((*(int *)(param_1[1] + 0x84) == 0) || (param_3 < 6)) || (*(long *)(*param_1 + 0x890) == 0)) {
LAB_0046e6fc:
    puVar2 = param_2;
  }
  else {
    *param_2 = 7;
    lVar6 = param_1[1];
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(lVar6 + 0x80);
    param_2[4] = *(undefined1 *)(lVar6 + 0x82);
    puVar3 = param_2 + 5;
    piVar9 = *(int **)(*param_1 + 0x890);
    psVar4 = (short *)0x0;
    iVar5 = 4;
    if (*piVar9 != 2) {
      iVar5 = 1;
    }
    psVar8 = (short *)0x0;
    for (lVar6 = 0; (int)lVar6 < piVar9[1]; lVar6 = lVar6 + 1) {
      psVar7 = (short *)(*(long *)(piVar9 + 2) + lVar6 * 0x28);
      if ((*(uint *)(psVar7 + 4) & 1) == 0) {
        if (psVar4 == (short *)0x0 || psVar8 == (short *)0x0) {
LAB_0046e870:
          psVar4 = psVar7;
        }
        else if ((*psVar8 + iVar5 != (int)*(short *)(*(long *)(piVar9 + 2) + lVar6 * 0x28)) ||
                ((char)psVar4[6] != (char)psVar7[6])) {
          if ((long)(param_2 + ((long)param_3 - (long)puVar3)) < 3) goto LAB_0046e870;
          *puVar3 = (char)*psVar4;
          cVar1 = '\0';
          if (iVar5 != 0) {
            cVar1 = (char)(((int)*psVar8 - (int)*psVar4) / iVar5);
          }
          puVar3[1] = cVar1 + '\x01';
          puVar3[2] = (char)psVar4[6];
          puVar3 = puVar3 + 3;
          psVar4 = psVar7;
        }
      }
      else {
        psVar7 = psVar8;
      }
      psVar8 = psVar7;
    }
    puVar2 = puVar3;
    if ((psVar4 != (short *)0x0) && (2 < (long)(param_2 + ((long)param_3 - (long)puVar3)))) {
      puVar2 = puVar3 + 3;
      *puVar3 = (char)*psVar4;
      cVar1 = '\0';
      if (iVar5 != 0) {
        cVar1 = (char)(((int)*psVar8 - (int)*psVar4) / iVar5);
      }
      puVar3[1] = cVar1 + '\x01';
      puVar3[2] = (char)psVar4[6];
    }
    if (((long)puVar2 - (long)param_2 & 1U) != 0) {
      if ((long)(param_2 + ((long)param_3 - (long)puVar2)) < 1) goto LAB_0046e6fc;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    param_2[1] = ((char)puVar2 - (char)param_2) + -2;
  }
  return puVar2;
}

