// 功能：功能未能确认；函数体调用了 FUN_00404138。
// rea decompile_all
// name: FUN_00404138
// address: 0x404138
// body: available
// range: 0x404138-0x4041f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404138(ulong param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  
  lVar4 = DAT_00424330;
  iVar3 = DAT_0042432c;
  if (DAT_00424328 < DAT_0042432c) {
    if (0x65 < param_2) {
      param_2 = 0x65;
    }
    uVar6 = -(param_1 >> 0x1f & 1) & 0xfffffff800000000 | (param_1 & 0xffffffff) << 3;
    puVar1 = (undefined8 *)(DAT_00424330 + uVar6);
    lVar7 = *(long *)(DAT_00424330 + uVar6);
    *(long *)(DAT_00424338 + (long)DAT_00424328 * 8) = lVar7;
    DAT_00424328 = DAT_00424328 + 1;
    *(char *)(lVar7 + 0x1f) = (char)param_2;
    for (uVar6 = (ulong)((int)param_1 + 1); (int)uVar6 < iVar3; uVar6 = uVar6 + 1) {
      iVar2 = *(int *)*puVar1;
      piVar5 = *(int **)(lVar4 + uVar6 * 8);
      if ((iVar2 == piVar5[0xd9]) || ((iVar2 == piVar5[1] && (piVar5[0xd9] == *piVar5)))) {
        FUN_00404138(uVar6 & 0xffffffff,param_2 + 1);
      }
    }
  }
  return;
}

