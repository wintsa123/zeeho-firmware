// 功能：功能未能确认；通过 *param_2 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0011efb0
// address: 0x11efb0
// body: available
// range: 0x11efb0-0x11f07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011efb0(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *local_18;
  long local_10 [2];
  
  local_18 = param_2;
  (**(code **)(*param_2 + 0x68))(param_2,0);
  if (param_1 != *(long *)(local_18[1] + 0x10)) {
    local_10[0] = *(long *)(local_18[1] + 0x10);
    plVar2 = (long *)FUN_0011fbe4(param_1 + 0x58,local_10);
    plVar1 = local_18;
    lVar3 = *plVar2;
    if (lVar3 != 0) {
      (**(code **)(*local_18 + 0x68))(local_18,0);
      FUN_00120884(plVar1,0);
      FUN_0011f5f0(local_10,plVar1);
      FUN_0012013c(lVar3 + 0x40,local_10);
      FUN_0011c5a8(local_10);
      goto LAB_0011f050;
    }
  }
  FUN_00120050(param_1 + 0x50,&local_18);
LAB_0011f050:
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
  return;
}

