// 功能：功能未能确认；通过 param_1 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0011ddac
// address: 0x11ddac
// body: available
// range: 0x11ddac-0x11ded7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011ddac(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0;
  }
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  do {
    if (puVar1 == (undefined8 *)0x0) {
      return 0;
    }
    uVar2 = (**(code **)(param_1 + 0x10))(param_1,param_2);
    if (uVar2 != 0) {
      return uVar2 & 2;
    }
    iVar3 = FUN_0011dfdc(param_1,*param_2);
    if (((((iVar3 != 0) || (iVar3 = FUN_0011dfcc(param_1,param_2[6]), iVar3 != 0)) ||
         (iVar3 = FUN_0011dfdc(param_1,param_2[7]), iVar3 != 0)) ||
        ((iVar3 = FUN_0011dfcc(param_1,param_2[8]), iVar3 != 0 ||
         (iVar3 = FUN_0011dfdc(param_1,param_2[9]), iVar3 != 0)))) ||
       (iVar3 = FUN_0011dfcc(param_1,param_2[0xc]), iVar3 != 0)) {
      return 2;
    }
    piVar5 = (int *)param_2[5] + 2;
    for (iVar3 = *(int *)param_2[5]; 0 < iVar3; iVar3 = iVar3 + -1) {
      if ((*(long *)(piVar5 + 10) != 0) && (iVar4 = FUN_0011ddac(param_1), iVar4 != 0)) {
        return 2;
      }
      if (((*(byte *)((long)piVar5 + 0x3d) >> 2 & 1) != 0) &&
         (iVar4 = FUN_0011dfdc(param_1,*(undefined8 *)(piVar5 + 0x18)), iVar4 != 0)) {
        return 2;
      }
      piVar5 = piVar5 + 0x1c;
    }
    if (*(code **)(param_1 + 0x18) != (code *)0x0) {
      (**(code **)(param_1 + 0x18))(param_1,param_2);
    }
    param_2 = (undefined8 *)param_2[10];
    puVar1 = param_2;
  } while( true );
}

