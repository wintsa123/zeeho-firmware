// 功能：功能未能确认；函数体调用了 FUN_001454c0、FUN_0012e470。
// rea decompile_all
// name: FUN_00149a14
// address: 0x149a14
// body: available
// range: 0x149a14-0x149aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00149a14(long *param_1,undefined8 *param_2,int *param_3,undefined8 param_4)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  
  if (param_3 == (int *)0x0) {
    return 0;
  }
  if (*(char *)(*param_1 + 0x61) == '\0') {
    if (*(int *)(*param_1 + 0x84) < *param_3) {
      FUN_001454c0(param_1,"too many terms in %s BY clause",param_4);
      return 1;
    }
    piVar4 = param_3 + 2;
    puVar5 = (uint *)*param_2;
    iVar3 = 0;
    while (iVar3 < *param_3) {
      uVar2 = *(ushort *)(piVar4 + 7);
      iVar3 = iVar3 + 1;
      if (uVar2 != 0) {
        uVar1 = *puVar5;
        if (uVar2 != uVar1 && (int)uVar1 <= (int)(uint)uVar2) {
          FUN_001454c0(param_1,"%r %s BY term out of range - should be between 1 and %d",iVar3,
                       param_4);
          return 1;
        }
        FUN_0012e470(param_1,puVar5,uVar2 - 1,*(undefined8 *)piVar4,param_4,0);
      }
      piVar4 = piVar4 + 8;
    }
  }
  return 0;
}

