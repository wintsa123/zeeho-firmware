// 功能：功能未能确认；可见将 param_1 写入 DAT_005297a0 的操作。
// rea decompile_all
// name: FUN_004982fc
// address: 0x4982fc
// body: available
// range: 0x4982fc-0x4982ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004982fc(long param_1,ulong *param_2,long param_3,char param_4)

{
  bool bVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = param_1 - param_3;
  if (uVar4 < *param_2) {
    if (param_2[uVar4 * 2 + 3] != 0) {
      if (param_1 != *(long *)(param_2[uVar4 * 2 + 3] + 0x440)) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("old_map->l_tls_modid == idx","dl-close.c",0x50,"remove_slotinfo");
      }
      param_2[uVar4 * 2 + 2] = DAT_00529bb0 + 1;
      param_2[uVar4 * 2 + 3] = 0;
    }
    bVar1 = param_1 != DAT_005297a0;
    param_1 = DAT_005297a0;
    if (bVar1) {
      return 1;
    }
  }
  else if (param_2[1] == 0) {
    if (param_4 != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("! should_be_there","dl-close.c",0x3b,"remove_slotinfo");
    }
  }
  else {
    cVar2 = FUN_00498300(param_1,param_2[1],param_3 + *param_2);
    if (cVar2 != '\0') {
      return 1;
    }
    param_1 = param_3 + *param_2;
  }
  uVar3 = param_1 - param_3;
  param_2 = param_2 + uVar3 * 2;
  uVar4 = 0;
  if (param_3 == 0) {
    uVar4 = DAT_00529bb8 + 1;
  }
  while( true ) {
    if (uVar3 <= uVar4) {
      return 0;
    }
    param_1 = param_1 + -1;
    if (param_2[1] != 0) break;
    uVar3 = param_1 - param_3;
    param_2 = param_2 + -2;
  }
  DAT_005297a0 = param_1;
  return 1;
}

