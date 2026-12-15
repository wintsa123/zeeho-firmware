// 功能：功能未能确认；函数体调用了 FUN_0019c170、FUN_0011b450。
// rea decompile_all
// name: FUN_0019cb18
// address: 0x19cb18
// body: available
// range: 0x19cb18-0x19cbdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0019cb18(undefined8 param_1,long *param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = param_2[1];
  for (lVar4 = 0; ((int)param_2[5] == 0 && ((int)lVar4 < (int)param_2[1])); lVar4 = lVar4 + 1) {
    lVar5 = *(long *)(*param_2 + lVar4 * 8);
    iVar2 = 0;
    do {
      uVar3 = FUN_0019c170(param_1,lVar5);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    } while ((param_3 != 0) && (iVar2 = FUN_0011b450(lVar5,param_3,param_4), iVar2 < 0));
    if ((*(char *)(lVar5 + 4) != '\0') && (iVar2 != 0)) {
      FUN_00165ce4(lVar5);
    }
  }
  FUN_00117660(*param_2,(int)lVar1,(int)lVar1,FUN_0011b3bc);
  return 0;
}

