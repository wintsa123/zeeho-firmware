// 功能：功能未能确认；检查条件 param_4 < 1。
// rea decompile_all
// name: FUN_001a8898
// address: 0x1a8898
// body: available
// range: 0x1a8898-0x1a8977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a8898(undefined8 param_1,long param_2,long param_3,int param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint local_14;
  undefined1 auStack_10 [8];
  void *local_8;
  
  if (param_4 < 1) {
    return 0;
  }
  lVar3 = 0;
  lVar4 = ((ulong)(param_4 - 1) + 1) * 8;
  do {
    while( true ) {
      lVar2 = *(long *)(param_3 + lVar3);
      if (*(long *)(param_2 + lVar3) != 0) break;
      *(long *)(param_2 + lVar3) = lVar2;
      lVar3 = lVar3 + 8;
      if (lVar3 == lVar4) {
        return 0;
      }
    }
    if (lVar2 != 0) {
      local_14 = FUN_001a8170(auStack_10,*(long *)(param_2 + lVar3) + 8,lVar2 + 8);
      if (local_14 != 0) {
        return local_14;
      }
      uVar1 = FUN_001a8630(&local_14,param_1,auStack_10);
      *(undefined8 *)(param_2 + lVar3) = uVar1;
      free(local_8);
      if (local_14 != 0) {
        return local_14;
      }
    }
    lVar3 = lVar3 + 8;
    if (lVar3 == lVar4) {
      return 0;
    }
  } while( true );
}

