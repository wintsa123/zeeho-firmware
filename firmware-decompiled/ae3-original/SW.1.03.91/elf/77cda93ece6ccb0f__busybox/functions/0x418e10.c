// 功能：功能未能确认；函数体调用了 FUN_00437870、FUN_00418da0。
// rea decompile_all
// name: FUN_00418e10
// address: 0x418e10
// body: available
// range: 0x418e10-0x418ee3 inclusive
// range: 0x418ee8-0x418f3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00418e10(int param_1,int param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  iVar5 = param_1 + -1;
  if (iVar5 < 0) {
    piVar1 = (int *)FUN_00437870(0x20);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      piVar1[1] = param_2;
      return piVar1;
    }
  }
  else {
    lVar8 = (long)iVar5;
    lVar6 = *(long *)(param_3 + lVar8 * 8);
    if (lVar6 == 0) {
      lVar6 = 0;
    }
    else {
      plVar7 = (long *)(param_3 + lVar8 * 8 + -8);
      plVar3 = plVar7;
      iVar2 = iVar5;
      do {
        iVar2 = iVar2 + -1;
        if (iVar2 == -1) {
          piVar1 = (int *)FUN_00437870(0x20);
          if (piVar1 != (int *)0x0) {
            *piVar1 = param_1;
            piVar1[1] = param_2;
            *(long *)(piVar1 + lVar8 * 2 + 2) = lVar6;
            for (param_1 = param_1 + -2; param_1 != -1; param_1 = param_1 + -1) {
              *(long *)(piVar1 + (long)param_1 * 2 + 2) = *plVar7;
              plVar7 = plVar7 + -1;
            }
            return piVar1;
          }
          lVar6 = *(long *)(param_3 + lVar8 * 8);
          break;
        }
        lVar4 = *plVar3;
        plVar3 = plVar3 + -1;
      } while (lVar4 != 0);
    }
    plVar7 = (long *)(param_3 + (long)iVar5 * 8 + -8);
    while( true ) {
      iVar5 = iVar5 + -1;
      FUN_00418da0(lVar6);
      if (iVar5 == -1) break;
      lVar6 = *plVar7;
      plVar7 = plVar7 + -1;
    }
  }
  return (int *)0x0;
}

