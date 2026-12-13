// 功能：功能未能确认；函数体调用了 FUN_00221210、FUN_0021ac38。
// rea decompile_all
// name: FUN_0021e5a0
// address: 0x21e5a0
// body: available
// range: 0x21e5a0-0x21e79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0021e5a0(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long local_28;
  undefined4 *local_20;
  long lStack_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  lStack_18 = param_3;
  if ((*(int *)(*(long *)(param_2 + 0x30) + 4) == 0) ||
     ((*(int *)(*(long *)(param_2 + 0x18) + 4) != 0 &&
      (plVar2 = (long *)FUN_00221210(param_2 + 0x18), param_3 <= *plVar2)))) {
LAB_0021e678:
    lVar9 = *(long *)(param_2 + 0x18);
    if (*(int *)(lVar9 + 4) == 0) {
      FUN_0021ac38(param_1);
    }
    else {
      puVar1 = (undefined8 *)(lVar9 + *(long *)(lVar9 + 0x10));
      lVar9 = FUN_002211f8(param_2 + 0x18);
      lVar9 = lVar9 - (long)puVar1 >> 4;
      puVar5 = puVar1;
      while (0 < lVar9) {
        lVar6 = lVar9 >> 1;
        if (param_3 < (long)puVar5[lVar6 * 2]) {
          lVar9 = lVar6;
        }
        else {
          puVar5 = puVar5 + lVar6 * 2 + 2;
          lVar9 = (lVar9 - lVar6) + -1;
        }
      }
      if (puVar1 < puVar5) {
        puVar5 = puVar5 + -2;
      }
      FUN_0021d84c(&local_20,param_2,*puVar5,puVar5[1]);
      *param_1 = local_20;
      param_1[1] = param_3;
      local_20 = &QArrayData::shared_null;
      *(undefined4 *)(param_1 + 2) = local_10;
      *(undefined4 *)((long)param_1 + 0x14) = local_c;
      *(undefined4 *)(param_1 + 3) = local_8;
      FUN_00198570(&local_20);
    }
  }
  else {
    FUN_0021e4e8(&local_28,param_2,param_3);
    uVar7 = local_28 + *(long *)(local_28 + 0x10);
    uVar3 = FUN_0021d2cc();
    uVar4 = uVar7;
    lVar9 = (long)(uVar3 - uVar7) >> 5;
    while (0 < lVar9) {
      lVar8 = lVar9 >> 1;
      lVar6 = uVar4 + lVar8 * 0x20;
      if (param_3 < *(long *)(lVar6 + 8)) {
        lVar9 = lVar8;
      }
      else {
        uVar4 = lVar6 + 0x20;
        lVar9 = (lVar9 - lVar8) + -1;
      }
    }
    if (uVar7 < uVar4) {
      uVar4 = uVar4 - 0x20;
    }
    else if ((*(int *)(*(long *)(param_2 + 0x18) + 4) != 0) || (uVar3 <= uVar4)) {
      FUN_00219bf4(&local_28);
      goto LAB_0021e678;
    }
    FUN_00221080(&local_20,uVar4);
    *param_1 = local_20;
    param_1[1] = param_3;
    local_20 = &QArrayData::shared_null;
    *(undefined4 *)(param_1 + 2) = local_10;
    *(undefined4 *)((long)param_1 + 0x14) = local_c;
    *(undefined4 *)(param_1 + 3) = local_8;
    FUN_00198570(&local_20);
    FUN_00219bf4(&local_28);
  }
  return param_1;
}

