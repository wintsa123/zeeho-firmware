// 功能：功能未能确认；检查条件 *param_2 == 2。
// rea decompile_all
// name: FUN_00107610
// address: 0x107610
// body: available
// range: 0x107610-0x10777f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00107610(long param_1,short *param_2)

{
  long lVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  undefined8 *puVar5;
  long lVar6;
  
  if (*param_2 == 2) {
    if (0 < *(int *)(param_1 + 0x10)) {
      psVar3 = (short *)(param_1 + 0x14);
      puVar5 = (undefined8 *)(param_1 + 0x218);
      do {
        psVar2 = psVar3;
        if ((*psVar3 == 0) && ((short *)*puVar5 != (short *)0x0)) {
          psVar2 = (short *)*puVar5;
        }
        psVar3 = psVar3 + 8;
        puVar5 = puVar5 + 1;
        if (((*psVar2 == 2) && (psVar2[1] == param_2[1])) &&
           (*(int *)(psVar2 + 2) == 0 || *(int *)(psVar2 + 2) == *(int *)(param_2 + 2))) {
          return 1;
        }
      } while (psVar3 != (short *)(param_1 + 0x24 + (ulong)(*(int *)(param_1 + 0x10) - 1) * 0x10));
    }
  }
  else {
    if ((*param_2 != 10) || (*(int *)(param_1 + 0x10) < 1)) {
      return 0;
    }
    psVar3 = (short *)(param_1 + 0x14);
    lVar6 = 0;
    do {
      lVar1 = lVar6 * 8;
      lVar6 = lVar6 + 1;
      psVar2 = psVar3;
      if ((*psVar3 == 0) && (psVar4 = *(short **)(param_1 + lVar1 + 0x218), psVar4 != (short *)0x0))
      {
        psVar2 = psVar4;
      }
      psVar3 = psVar3 + 8;
      if (((*psVar2 == 10) && (psVar2[1] == param_2[1])) &&
         (((*(long *)(psVar2 + 4) == _in6addr_any && (*(long *)(psVar2 + 8) == ___cxa_finalize)) ||
          ((*(long *)(psVar2 + 4) == *(long *)(param_2 + 4) &&
           (*(long *)(psVar2 + 8) == *(long *)(param_2 + 8))))))) {
        return 1;
      }
    } while ((int)lVar6 < *(int *)(param_1 + 0x10));
  }
  return 0;
}

