// 功能：功能未能确认；函数体调用了 FUN_0036dca0。
// rea decompile_all
// name: FUN_00370710
// address: 0x370710
// body: available
// range: 0x370710-0x37080b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00370710(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  piVar8 = (int *)0x0;
  piVar6 = (int *)param_1[1];
  while (piVar6 != (int *)0x0) {
    lVar2 = param_1[4] + (long)param_2 * 0x28;
    lVar5 = param_1[4] + (long)*piVar6 * 0x28;
    if (*(char *)(lVar5 + 0x24) == '\0') {
      iVar7 = *(int *)(lVar5 + 0x18);
    }
    else {
      iVar7 = *(int *)(lVar5 + 0x1c);
    }
    lVar4 = *(long *)(*param_1 + 8);
    lVar1 = lVar4 + (long)iVar7 * 8;
    if (*(char *)(lVar5 + 0x24) == '\0') {
      iVar7 = *(int *)(lVar5 + 0x1c);
    }
    else {
      iVar7 = *(int *)(lVar5 + 0x18);
    }
    lVar5 = lVar4 + (long)iVar7 * 8;
    if (*(char *)(lVar2 + 0x24) == '\0') {
      iVar7 = *(int *)(lVar2 + 0x18);
    }
    else {
      iVar7 = *(int *)(lVar2 + 0x1c);
    }
    lVar4 = FUN_0036dca0(lVar4 + (long)iVar7 * 8,lVar5,lVar1);
    if (lVar4 == 0) {
      if (*(char *)(lVar2 + 0x24) == '\0') {
        iVar7 = *(int *)(lVar2 + 0x1c);
      }
      else {
        iVar7 = *(int *)(lVar2 + 0x18);
      }
      lVar4 = FUN_0036dca0(*(long *)(*param_1 + 8) + (long)iVar7 * 8,lVar5,lVar1);
    }
    piVar3 = piVar6 + 6;
    if (lVar4 < 0) {
      piVar3 = piVar6 + 4;
      piVar6 = piVar8;
    }
    piVar8 = piVar6;
    piVar6 = *(int **)piVar3;
  }
  return piVar8;
}

