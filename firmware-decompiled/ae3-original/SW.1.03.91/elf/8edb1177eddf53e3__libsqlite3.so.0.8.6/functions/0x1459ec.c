// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_001459ec
// address: 0x1459ec
// body: available
// range: 0x1459ec-0x145ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001459ec(long *param_1,long param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  long local_30;
  code *local_28;
  undefined1 *local_20;
  undefined8 local_18;
  long *local_8;
  
  if (param_2 == 0) {
    return false;
  }
  local_28 = FUN_00152800;
  local_20 = &LAB_0014ac30;
  iVar3 = *(int *)(param_2 + 0x28);
  uVar1 = *(ushort *)(param_1 + 5);
  local_18 = 0;
  *(ushort *)(param_1 + 5) = uVar1 & 0xefef;
  local_30 = *param_1;
  *(int *)(local_30 + 0x114) = *(int *)(local_30 + 0x114) + iVar3;
  local_8 = param_1;
  iVar3 = FUN_001459b4();
  if (iVar3 == 0) {
    FUN_0011dfcc(&local_30,param_2);
    *(int *)(local_30 + 0x114) = *(int *)(local_30 + 0x114) - *(int *)(param_2 + 0x28);
    uVar2 = *(ushort *)(param_1 + 5);
    if ((uVar2 >> 4 & 1) != 0) {
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
    }
    *(ushort *)(param_1 + 5) = uVar2 | uVar1 & 0x1010;
    if (*(int *)((long)param_1 + 0x24) < 1) {
      return 0 < *(int *)(local_30 + 0x30);
    }
  }
  return true;
}

