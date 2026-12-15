// 功能：功能未能确认；可见对 QVariant::cmp 的调用。
// rea decompile_all
// name: FUN_002fb680
// address: 0x2fb680
// body: available
// range: 0x2fb680-0x2fb7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002fb680(long param_1,long param_2,long param_3)

{
  QVariant *pQVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_30 = param_3;
  local_28 = param_1;
  while ((local_28 != param_2 &&
         (cVar3 = QVariant::cmp((QVariant *)(local_28 + 0x18),(QVariant *)(local_30 + 0x18)),
         cVar3 != '\0'))) {
    FUN_002fa904(&local_28);
    FUN_002fa904(&local_30);
  }
  if (local_28 != param_2) {
    lVar5 = 0;
    local_20 = local_30;
    local_10 = local_28;
    while (lVar2 = local_10, local_10 != param_2) {
      lVar5 = lVar5 + 1;
      FUN_002fa904(&local_10);
    }
    if (lVar5 != 0) {
      while (lVar5 != 0) {
        FUN_002fa904(&local_20);
        lVar5 = lVar5 + -1;
      }
    }
    local_18 = local_28;
    while (lVar5 = local_18, local_18 != lVar2) {
      pQVar1 = (QVariant *)(local_18 + 0x18);
      local_8 = local_28;
      while ((lVar5 != local_8 &&
             (cVar3 = QVariant::cmp((QVariant *)(local_8 + 0x18),pQVar1), cVar3 == '\0'))) {
        FUN_002fa904(&local_8);
      }
      if ((local_18 == local_8) &&
         ((lVar5 = FUN_002fb618(local_30,local_20), lVar5 == 0 ||
          (lVar4 = FUN_002fb618(local_18,lVar2), lVar5 != lVar4)))) {
        return 0;
      }
      FUN_002fa904(&local_18);
    }
  }
  return 1;
}

