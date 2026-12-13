// 功能：功能未能确认；通过 param_1 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0011ded8
// address: 0x11ded8
// body: available
// range: 0x11ded8-0x11dfcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011ded8(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  
  while( true ) {
    uVar1 = (**(code **)(param_1 + 8))(param_1,param_2);
    if (uVar1 != 0) {
      return uVar1 & 2;
    }
    if ((*(uint *)(param_2 + 4) & 0x804000) != 0) {
      return 0;
    }
    if ((*(long *)(param_2 + 0x10) != 0) && (iVar2 = FUN_0011ded8(param_1), iVar2 != 0)) {
      return 2;
    }
    if (*(long *)(param_2 + 0x18) == 0) break;
    param_2 = *(long *)(param_2 + 0x18);
  }
  if ((*(uint *)(param_2 + 4) >> 0xb & 1) == 0) {
    if (*(long *)(param_2 + 0x20) == 0) goto LAB_0011df64;
    iVar2 = FUN_0011dfdc(param_1);
  }
  else {
    iVar2 = FUN_0011ddac(param_1);
  }
  if (iVar2 != 0) {
    return 2;
  }
LAB_0011df64:
  if ((*(uint *)(param_2 + 4) >> 0xd & 1) != 0) {
    return 0;
  }
  lVar3 = *(long *)(param_2 + 0x48);
  if (lVar3 == 0) {
    return 0;
  }
  iVar2 = FUN_0011dfdc(param_1,*(undefined8 *)(lVar3 + 8));
  if (((iVar2 == 0) && (iVar2 = FUN_0011dfdc(param_1,*(undefined8 *)(lVar3 + 0x10)), iVar2 == 0)) &&
     (iVar2 = FUN_0011dfcc(param_1,*(undefined8 *)(lVar3 + 0x38)), iVar2 == 0)) {
    return 0;
  }
  return 2;
}

