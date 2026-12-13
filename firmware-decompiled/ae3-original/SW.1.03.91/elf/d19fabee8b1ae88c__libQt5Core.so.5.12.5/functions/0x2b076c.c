// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_002b076c
// address: 0x2b076c
// body: available
// range: 0x2b076c-0x2b086b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b076c(undefined8 *param_1,long param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  char local_20 [24];
  char *local_8;
  
  cVar2 = FUN_002a03c0(param_3);
  if (cVar2 != '\0') {
    if (*(long *)(param_3 + 4) == *(long *)(param_2 + 8)) {
      lVar6 = *(long *)(*(long *)(param_3 + 2) + 0x28);
      plVar3 = *(long **)(lVar6 + 0x28);
      if (*param_3 < *(int *)(*plVar3 + 4)) {
        iVar1 = param_3[1];
        if (iVar1 < *(int *)(plVar3[1] + 4)) {
          puVar4 = (undefined4 *)FUN_001f3238();
          puVar5 = (undefined4 *)FUN_001f3238(plVar3 + 1,iVar1);
          (**(code **)(**(long **)(param_2 + 0xa0) + 0x60))
                    (param_1,*(long **)(param_2 + 0xa0),*puVar4,*puVar5,lVar6 + 0x10);
          return;
        }
      }
    }
    else {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_8 = "default";
      QMessageLogger::warning
                (local_20,"QSortFilterProxyModel: index from wrong model passed to mapToSource");
    }
  }
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

