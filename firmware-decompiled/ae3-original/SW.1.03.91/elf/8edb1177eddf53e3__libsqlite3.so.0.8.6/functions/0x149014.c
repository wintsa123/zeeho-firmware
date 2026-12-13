// 功能：功能未能确认；检查条件 param_7 != 0。
// rea decompile_all
// name: FUN_00149014
// address: 0x149014
// body: available
// range: 0x149014-0x14915b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00149014(undefined8 *param_1,long param_2,long *param_3,long *param_4,long param_5,
                  undefined8 param_6,long param_7,long param_8)

{
  char *pcVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar4 = *param_1;
  if ((param_2 == 0) && (param_7 != 0 || param_8 != 0)) {
    pcVar1 = "USING";
    if (param_7 != 0) {
      pcVar1 = "ON";
    }
    FUN_001454c0(param_1,"a JOIN clause is required before %s",pcVar1);
  }
  else {
    piVar2 = (int *)FUN_0013b3e4(uVar4,param_2,param_3,param_4);
    if (piVar2 != (int *)0x0) {
      lVar3 = (long)(*piVar2 + -1);
      if ((1 < *(byte *)((long)param_1 + 0x10c)) && (*(long *)(piVar2 + lVar3 * 0x1c + 6) != 0)) {
        if ((param_4 != (long *)0x0) && (*param_4 != 0)) {
          param_3 = param_4;
        }
        FUN_00125954(param_1,*(long *)(piVar2 + lVar3 * 0x1c + 6),param_3);
      }
      if (*(int *)(param_5 + 8) != 0) {
        uVar4 = FUN_001254d4(uVar4,param_5);
        *(undefined8 *)(piVar2 + lVar3 * 0x1c + 8) = uVar4;
      }
      *(undefined8 *)(piVar2 + lVar3 * 0x1c + 0xc) = param_6;
      *(long *)(piVar2 + lVar3 * 0x1c + 0x14) = param_7;
      *(long *)(piVar2 + lVar3 * 0x1c + 0x16) = param_8;
      return piVar2;
    }
  }
  FUN_0012d1c4(uVar4,param_7);
  FUN_00127394(uVar4,param_8);
  FUN_0012da98(uVar4,param_6);
  return (int *)0x0;
}

