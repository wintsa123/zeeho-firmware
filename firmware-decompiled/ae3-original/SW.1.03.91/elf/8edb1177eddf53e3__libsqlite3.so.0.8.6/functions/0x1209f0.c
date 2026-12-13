// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_001209f0
// address: 0x1209f0
// body: available
// range: 0x1209f0-0x120b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001209f0(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  
  *(undefined8 *)(param_1 + 6) = param_2;
  uVar1 = *param_1;
  param_1[1] = 0;
  switch(uVar1) {
  case 1:
    uVar3 = 0;
    lVar4 = 0;
    while ((int)lVar4 < (int)param_1[10]) {
      iVar2 = FUN_001209f0(*(undefined8 *)(param_1 + lVar4 * 2 + 0xc),param_2);
      if (iVar2 != 0) {
        uVar3 = uVar1;
      }
      lVar4 = lVar4 + 1;
    }
    return uVar3;
  case 2:
    lVar4 = 0;
    do {
      if ((int)param_1[10] <= (int)lVar4) {
        return 1;
      }
      iVar2 = FUN_001209f0(*(undefined8 *)(param_1 + lVar4 * 2 + 0xc),param_2);
      lVar4 = lVar4 + 1;
    } while (iVar2 != 0);
    break;
  default:
    iVar2 = FUN_001209f0(*(undefined8 *)(param_1 + 0xc),param_2);
    if ((iVar2 != 0) && (iVar2 = FUN_001209f0(*(undefined8 *)(param_1 + 0xe),param_2), iVar2 == 0))
    {
      return 1;
    }
    break;
  case 4:
  case 9:
    return (uint)(0 < *(int *)(*(long *)(*(long *)(param_1 + 8) + 0x18) + 0x10));
  }
  FUN_0012098c(param_1);
  return 0;
}

