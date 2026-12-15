// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_002b2854
// address: 0x2b2854
// body: available
// range: 0x2b2854-0x2b2963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b2854(int *param_1,long param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  char local_20 [24];
  char *local_8;
  
  cVar3 = FUN_002a03c0(param_3);
  if (cVar3 != '\0') {
    if (*(long *)(param_2 + 0xa0) == *(long *)(param_3 + 4)) {
      FUN_002a0434(local_20,param_3);
      lVar4 = FUN_002b264c(param_2,local_20);
      lVar4 = *(long *)(lVar4 + 0x28);
      if (*param_3 < *(int *)(*(long *)(lVar4 + 0x10) + 4)) {
        iVar1 = param_3[1];
        if (iVar1 < *(int *)(*(long *)(lVar4 + 0x18) + 4)) {
          piVar5 = (int *)FUN_001f3238(lVar4 + 0x10);
          iVar2 = *piVar5;
          piVar5 = (int *)FUN_001f3238(lVar4 + 0x18,iVar1);
          iVar1 = *piVar5;
          if (iVar2 != -1 && iVar1 != -1) {
            uVar6 = *(undefined8 *)(param_2 + 8);
            *param_1 = iVar2;
            param_1[1] = iVar1;
            *(long *)(param_1 + 2) = lVar4;
            *(undefined8 *)(param_1 + 4) = uVar6;
            return;
          }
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
                (local_20,"QSortFilterProxyModel: index from wrong model passed to mapFromSource");
    }
  }
  param_1[0] = -1;
  param_1[1] = -1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

