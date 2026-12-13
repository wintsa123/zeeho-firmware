// 功能：功能未能确认；可见返回表达式 uVar6 & 0xffffffff。
// rea decompile_all
// name: FUN_002ea9f8
// address: 0x2ea9f8
// body: available
// range: 0x2ea9f8-0x2eab87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002ea9f8(long *param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long local_10;
  long lStack_8;
  
  iVar1 = FUN_001943e0();
  if (0 < iVar1) {
    puVar2 = (undefined8 *)FUN_0019a460(param_1,0xffffffff);
    puVar3 = (undefined8 *)FUN_00194424(param_1);
    do {
      puVar2 = puVar2 + 1;
      if (puVar3 == puVar2) {
        return 0;
      }
      lVar4 = FUN_00198614(*puVar2);
      lVar5 = FUN_00198614(param_2);
    } while (lVar4 != lVar5);
    lVar4 = FUN_00194410(param_1);
    uVar6 = (long)puVar2 - lVar4 >> 3;
    if ((int)uVar6 != -1) {
      local_10 = *param_2;
      lStack_8 = param_2[1];
      if (local_10 != 0) {
        FUN_001aa82c();
      }
                    /* try { // try from 002eaab8 to 002eaabb has its CatchHandler @ 002eab88 */
      FUN_002ea9b4(param_1);
      puVar2 = (undefined8 *)FUN_0019a460(param_1,uVar6 & 0xffffffff);
      puVar3 = (undefined8 *)FUN_00194424(param_1);
      pvVar7 = (void *)*puVar2;
      if (pvVar7 != (void *)0x0) {
        FUN_00194578(pvVar7);
        operator_delete(pvVar7);
      }
      puVar8 = puVar2;
      puVar9 = puVar2;
      while (puVar8 = puVar8 + 1, puVar3 != puVar8) {
        lVar4 = FUN_00198614(*puVar8);
        lVar5 = FUN_00198614(&local_10);
        if (lVar4 == lVar5) {
          pvVar7 = (void *)*puVar8;
          if (pvVar7 != (void *)0x0) {
            FUN_00194578(pvVar7);
            operator_delete(pvVar7);
          }
        }
        else {
          *puVar9 = *puVar8;
          puVar9 = puVar9 + 1;
        }
      }
      uVar6 = (long)((long)puVar2 +
                    ((((long)puVar3 - (long)(puVar2 + 1) & 0xfffffffffffffff8U) + 8) - (long)puVar9)
                    ) >> 3;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) - (int)uVar6;
      FUN_00194578(&local_10);
      return uVar6 & 0xffffffff;
    }
  }
  return 0;
}

