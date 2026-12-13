// 功能：功能未能确认；函数体调用了 FUN_00112fe0、FUN_001454c0。
// rea decompile_all
// name: FUN_001464a0
// address: 0x1464a0
// body: available
// range: 0x1464a0-0x146597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001464a0(undefined8 *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar5 = param_1[3];
  piVar3 = param_2 + 2;
  iVar4 = 0;
  while( true ) {
    if (*param_2 <= iVar4) {
      return 0;
    }
    if (*(int *)(param_1 + 2) == 0) {
      lVar2 = *(long *)(piVar3 + 2);
      if ((lVar2 != 0) && (iVar1 = FUN_00112fe0(lVar2,uVar5), iVar1 != 0)) {
        FUN_001454c0(*param_1,"%s %T cannot reference objects in database %s",param_1[4],param_1[5],
                     lVar2);
        return 1;
      }
      FUN_001269e8(*(undefined8 *)*param_1,lVar2);
      *(undefined8 *)piVar3 = param_1[1];
      piVar3[2] = 0;
      piVar3[3] = 0;
    }
    iVar1 = FUN_001463b4(param_1,*(undefined8 *)(piVar3 + 10));
    if (((iVar1 != 0) || (iVar1 = FUN_00146290(param_1,*(undefined8 *)(piVar3 + 0x12)), iVar1 != 0))
       || (((*(byte *)((long)piVar3 + 0x3d) >> 2 & 1) != 0 &&
           (iVar1 = FUN_00146348(param_1,*(undefined8 *)(piVar3 + 0x18)), iVar1 != 0)))) break;
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 0x1c;
  }
  return 1;
}

