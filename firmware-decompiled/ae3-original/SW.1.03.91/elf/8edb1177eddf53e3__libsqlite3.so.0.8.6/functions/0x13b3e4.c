// 功能：功能未能确认；函数体调用了 FUN_00125068、FUN_0013b2ac。
// rea decompile_all
// name: FUN_0013b3e4
// address: 0x13b3e4
// body: available
// range: 0x13b3e4-0x13b4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0013b3e4(long param_1,undefined4 *param_2,undefined8 param_3,long *param_4)

{
  int *piVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    piVar1 = (int *)FUN_00125068(param_1,0x78);
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar1[0] = 1;
    piVar1[1] = 1;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
    piVar1[10] = 0;
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
    piVar1[0xd] = 0;
    piVar1[0xe] = 0;
    piVar1[0xf] = 0;
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 0;
    piVar1[0x14] = 0;
    piVar1[0x15] = 0;
    piVar1[0x16] = 0;
    piVar1[0x17] = 0;
    piVar1[0x18] = 0;
    piVar1[0x19] = 0;
    piVar1[0x1a] = 0;
    piVar1[0x1b] = 0;
    piVar1[0x1c] = 0;
    piVar1[0x1d] = 0;
    piVar1[0x12] = -1;
  }
  else {
    piVar1 = (int *)FUN_0013b2ac(param_1,param_2,1,*param_2);
  }
  if (*(char *)(param_1 + 0x61) == '\0') {
    lVar3 = (long)(*piVar1 + -1);
    if ((param_4 == (long *)0x0) || (*param_4 == 0)) {
      uVar2 = FUN_001254d4(param_1,param_3);
      (piVar1 + lVar3 * 0x1c + 4)[0] = 0;
      (piVar1 + lVar3 * 0x1c + 4)[1] = 0;
      *(undefined8 *)(piVar1 + lVar3 * 0x1c + 6) = uVar2;
    }
    else {
      uVar2 = FUN_001254d4(param_1,param_4);
      *(undefined8 *)(piVar1 + lVar3 * 0x1c + 6) = uVar2;
      uVar2 = FUN_001254d4(param_1,param_3);
      *(undefined8 *)(piVar1 + lVar3 * 0x1c + 4) = uVar2;
    }
  }
  else {
    FUN_0012d900(param_1,piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

