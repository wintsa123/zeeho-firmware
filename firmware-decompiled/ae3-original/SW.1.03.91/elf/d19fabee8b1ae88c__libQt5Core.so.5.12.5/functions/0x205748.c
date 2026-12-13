// 功能：功能未能确认；可见对 QString::QString、QString::resize 的调用。
// rea decompile_all
// name: FUN_00205748
// address: 0x205748
// body: available
// range: 0x205748-0x2058a3 inclusive
// range: 0x2058b8-0x2058c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00205748(long *param_1,long *param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 *puVar3;
  long lVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 local_18 [4];
  undefined2 local_10 [4];
  undefined4 *local_8;
  
  lVar4 = *param_2;
  if (*(int *)(lVar4 + 4) == 0) {
    *param_1 = lVar4;
    FUN_001945ac(lVar4);
  }
  else {
    puVar5 = (undefined2 *)(lVar4 + *(long *)(lVar4 + 0x10));
    puVar3 = (undefined2 *)FUN_002052a4();
    cVar2 = FUN_0020524c(param_2);
    lVar4 = *param_2;
    if (cVar2 == '\0') {
      QString::QString((QString *)&local_8,*(undefined4 *)(lVar4 + 4),0);
    }
    else {
      *param_2 = (long)&QArrayData::shared_null;
      local_8 = (undefined4 *)lVar4;
    }
    puVar1 = (undefined2 *)((long)local_8 + *(long *)((long)local_8 + 0x10));
    puVar7 = puVar1;
    while (puVar5 != puVar3) {
      local_18[0] = *puVar5;
      cVar2 = FUN_002052f8(local_18);
      puVar8 = puVar7;
      if (cVar2 == '\0') {
        while( true ) {
          local_10[0] = *puVar5;
          cVar2 = FUN_002052f8(local_10);
          puVar7 = puVar8 + 1;
          if (cVar2 != '\0') break;
          puVar6 = puVar5 + 1;
          *puVar8 = *puVar5;
          puVar5 = puVar6;
          puVar8 = puVar7;
          if (puVar3 == puVar6) goto LAB_00205858;
        }
        *puVar8 = 0x20;
      }
      else {
        puVar5 = puVar5 + 1;
      }
    }
LAB_00205858:
    if ((puVar1 != puVar7) && (puVar7[-1] == 0x20)) {
      puVar7 = puVar7 + -1;
    }
                    /* try { // try from 00205880 to 00205883 has its CatchHandler @ 002058a4 */
    QString::resize((QString *)&local_8,(int)((ulong)((long)puVar7 - (long)puVar1) >> 1));
    *param_1 = (long)local_8;
    local_8 = &QArrayData::shared_null;
    FUN_00198570((QString *)&local_8);
  }
  return param_1;
}

