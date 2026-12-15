// 功能：功能未能确认；检查 bVar2 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0012435c
// address: 0x12435c
// body: available
// range: 0x12435c-0x124533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012435c(long param_1,int param_2)

{
  long *plVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  int local_2c;
  int local_4;
  
  plVar1 = (long *)(param_1 + 0x80);
  lVar4 = *plVar1;
  iVar3 = FUN_00117a74(param_1);
  if (iVar3 < 0) {
    FUN_00124b84(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x48) + 0x38),1,
                 "usbi_handle_transfer_completion","failed to set timer for next timeout");
  }
  FUN_00124d1c(param_1 + 0x48);
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffffe;
  FUN_00124fac(param_1 + 0x48);
  local_2c = param_2;
  if ((param_2 == 0) && ((*(byte *)(param_1 + 0x88) & 1) != 0)) {
    local_4 = *(int *)(param_1 + 0x94);
    if (*(char *)(param_1 + 0x8a) == '\0') {
      local_4 = local_4 + -8;
    }
    if (*(int *)(param_1 + 0x38) != local_4) {
      FUN_00124b84(0,4,"usbi_handle_transfer_completion","interpreting short transfer as error");
      local_2c = 1;
    }
  }
  bVar2 = *(byte *)(param_1 + 0x88);
  *(int *)(param_1 + 0x90) = local_2c;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x38);
  FUN_00124b84(0,4,"usbi_handle_transfer_completion","transfer %p has callback %p",plVar1,
               *(undefined8 *)(param_1 + 0xa0));
  if (*(long *)(param_1 + 0xa0) != 0) {
    (**(code **)(param_1 + 0xa0))(plVar1);
  }
  if ((bVar2 & 4) != 0) {
    FUN_0010d320(plVar1);
  }
  FUN_0010e82c(*(undefined8 *)(lVar4 + 0x48));
  return iVar3;
}

