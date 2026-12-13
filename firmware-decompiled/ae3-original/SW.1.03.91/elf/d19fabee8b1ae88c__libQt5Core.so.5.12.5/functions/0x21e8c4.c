// 功能：功能未能确认；函数体调用了 FUN_00221210、FUN_002211f8。
// rea decompile_all
// name: FUN_0021e8c4
// address: 0x21e8c4
// body: available
// range: 0x21e8c4-0x21ea2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021e8c4(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long local_8;
  
  lVar7 = *(long *)(param_2 + 0x18);
  if ((*(int *)(*(long *)(param_2 + 0x30) + 4) == 0) ||
     ((*(int *)(lVar7 + 4) != 0 &&
      (plVar2 = (long *)FUN_00221210(param_2 + 0x18), param_3 <= *plVar2)))) {
    puVar8 = (undefined8 *)(lVar7 + *(long *)(lVar7 + 0x10));
    puVar4 = (undefined8 *)FUN_002211f8(param_2 + 0x18);
    lVar7 = (long)puVar4 - (long)puVar8 >> 4;
    while (0 < lVar7) {
      lVar6 = lVar7 >> 1;
      if (param_3 < (long)puVar8[lVar6 * 2]) {
        lVar7 = lVar6;
      }
      else {
        puVar8 = puVar8 + lVar6 * 2 + 2;
        lVar7 = (lVar7 - lVar6) + -1;
      }
    }
    if (puVar4 == puVar8) {
      FUN_0021ac38(param_1);
    }
    else {
      FUN_0021d84c(param_1,param_2,*puVar8,puVar8[1]);
    }
  }
  else {
    FUN_0021e4e8(&local_8,param_2,param_3);
    lVar7 = local_8 + *(long *)(local_8 + 0x10);
    lVar3 = FUN_0021d2cc();
    lVar6 = lVar3 - lVar7 >> 5;
    while (0 < lVar6) {
      lVar5 = lVar6 >> 1;
      lVar1 = lVar7 + lVar5 * 0x20;
      if (param_3 < *(long *)(lVar1 + 8)) {
        lVar6 = lVar5;
      }
      else {
        lVar7 = lVar1 + 0x20;
        lVar6 = (lVar6 - lVar5) + -1;
      }
    }
    if (lVar7 == lVar3) {
                    /* try { // try from 0021e980 to 0021e983 has its CatchHandler @ 0021ea2c */
      FUN_0021ac38(param_1);
    }
    else {
      FUN_00221080(param_1,lVar7);
    }
    FUN_00219bf4(&local_8);
  }
  return param_1;
}

