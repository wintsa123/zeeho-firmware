// 功能：功能未能确认；可见返回表达式 uVar8 & 0xffffffff。
// rea decompile_all
// name: FUN_002c136c
// address: 0x2c136c
// body: available
// range: 0x2c136c-0x2c147f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002c136c(long *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  
  iVar2 = FUN_001943e0();
  if (0 < iVar2) {
    plVar3 = (long *)FUN_0019a460(param_1,0xffffffff);
    plVar4 = (long *)FUN_00194424(param_1);
    do {
      plVar3 = plVar3 + 1;
      if (plVar4 == plVar3) {
        return 0;
      }
      lVar9 = *plVar3;
    } while (lVar9 != *param_2);
    lVar5 = FUN_00194410(param_1);
    uVar8 = (long)plVar3 - lVar5 >> 3;
    if ((int)uVar8 != -1) {
      cVar1 = FUN_0019a450(*param_1);
      if (cVar1 != '\0') {
        FUN_002c12e4(param_1);
      }
      plVar6 = (long *)FUN_0019a460(param_1,uVar8 & 0xffffffff);
      plVar7 = (long *)FUN_00194424(param_1);
      plVar4 = plVar6;
      plVar3 = plVar6;
      while (plVar3 = plVar3 + 1, plVar7 != plVar3) {
        if (*plVar3 != lVar9) {
          *plVar4 = *plVar3;
          plVar4 = plVar4 + 1;
        }
      }
      uVar8 = (long)((long)plVar6 +
                    ((((long)plVar7 - (long)(plVar6 + 1) & 0xfffffffffffffff8U) + 8) - (long)plVar4)
                    ) >> 3;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) - (int)uVar8;
      return uVar8 & 0xffffffff;
    }
  }
  return 0;
}

