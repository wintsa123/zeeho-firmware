// 功能：功能未能确认；可见将 param_5 写入 param_1 偏移 0x54 处的操作。
// rea decompile_all
// name: FUN_001558b0
// address: 0x1558b0
// body: available
// range: 0x1558b0-0x155a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001558b0(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4,int param_5,
                int param_6)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  local_4 = 0;
  if ((param_2 & 1) == 0) {
    iVar2 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar2 + 1;
    if (0 < *(int *)(param_1 + 0x30)) {
      iVar3 = *(int *)(param_1 + 0x2c);
      if ((iVar2 < iVar3) || (*(int *)(param_1 + 0x30) < iVar2)) goto LAB_001558d0;
      if ((iVar3 != 0) && (iVar2 == iVar3)) {
        *(int *)(param_1 + 0x54) = param_5;
      }
    }
    if (iVar2 == *(int *)(param_1 + 0x1c)) {
      FUN_001556d4(&local_4,param_1 + 0x58,
                   *(long *)(param_1 + 0x48) + (long)*(int *)(param_1 + 0x54),
                   param_5 - *(int *)(param_1 + 0x54));
      FUN_001556d4(&local_4,param_1 + 0x58,*(undefined8 *)(param_1 + 0x38),0xffffffff);
      *(int *)(param_1 + 0x54) = param_5;
    }
    if (iVar2 == *(int *)(param_1 + 0x20)) {
      lVar1 = param_1 + 0x58;
      if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x1c) < *(int *)(param_1 + 0x2c)))
      {
        FUN_001556d4(&local_4,lVar1,*(undefined8 *)(param_1 + 0x38),0xffffffff);
      }
      FUN_001556d4(&local_4,lVar1,*(long *)(param_1 + 0x48) + (long)*(int *)(param_1 + 0x54),
                   param_6 - *(int *)(param_1 + 0x54));
      FUN_001556d4(&local_4,lVar1,*(undefined8 *)(param_1 + 0x40),0xffffffff);
      *(int *)(param_1 + 0x54) = param_6;
      if (local_4 == 0) {
        local_4 = FUN_0011817c(param_1);
      }
    }
    if ((0 < *(int *)(param_1 + 0x30)) && (iVar2 == *(int *)(param_1 + 0x30))) {
      FUN_001556d4(&local_4,param_1 + 0x58,
                   *(long *)(param_1 + 0x48) + (long)*(int *)(param_1 + 0x54),
                   param_6 - *(int *)(param_1 + 0x54));
      *(int *)(param_1 + 0x54) = param_6;
      if ((*(int *)(param_1 + 0x1c) <= iVar2) && (iVar2 < *(int *)(param_1 + 0x20))) {
        FUN_001556d4(&local_4,param_1 + 0x58,*(undefined8 *)(param_1 + 0x40),0xffffffff);
      }
    }
  }
  else {
LAB_001558d0:
    local_4 = 0;
  }
  return local_4;
}

