// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00130584
// address: 0x130584
// body: available
// range: 0x130584-0x1306f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00130584(long param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  iVar1 = param_2[4];
  if (1 < iVar1) {
    piVar2 = param_2 + 6;
    for (iVar6 = 0; iVar6 < param_2[5]; iVar6 = iVar6 + 1) {
      if ((iVar1 == piVar2[1]) || ((iVar1 + -1 == piVar2[1] && (*piVar2 == iVar1 + -1)))) {
        *param_2 = *param_2 + 1;
        return param_2;
      }
      piVar2 = piVar2 + 4;
    }
    piVar2 = (int *)FUN_0012fe84(param_1 + 0x34,param_2[5] * 0x10 + 0x38);
    if (piVar2 != (int *)0x0) {
      piVar2[5] = param_2[5] + 1;
      iVar6 = param_2[5];
      *piVar2 = 1;
      *(undefined8 *)(piVar2 + 2) = *(undefined8 *)(param_2 + 2);
      lVar3 = FUN_0012fe84(param_1 + 0x34,iVar1 * 0xc);
      *(long *)(piVar2 + (long)iVar6 * 4 + 8) = lVar3;
      if (lVar3 != 0) {
        iVar4 = param_2[5] + -1;
        param_2 = param_2 + (long)iVar4 * 4 + 7;
        iVar8 = 0;
        for (; -1 < iVar4; iVar4 = iVar4 + -1) {
          lVar9 = lVar3 + (long)iVar8 * 0xc;
          for (lVar5 = 0; (int)lVar5 < *param_2; lVar5 = lVar5 + 1) {
            lVar7 = lVar5 * 0xc;
            lVar10 = *(long *)(param_2 + 1);
            *(undefined8 *)(lVar9 + lVar7) = *(undefined8 *)(lVar10 + lVar7);
            *(undefined4 *)(lVar9 + lVar7 + 8) = *(undefined4 *)(lVar10 + lVar7 + 8);
          }
          param_2 = param_2 + -4;
          iVar8 = iVar8 + (int)lVar5;
        }
        piVar2[(long)iVar6 * 4 + 7] = iVar1;
        piVar2[4] = iVar1;
        return piVar2;
      }
      sqlite3_free(piVar2);
    }
  }
  return (int *)0x0;
}

