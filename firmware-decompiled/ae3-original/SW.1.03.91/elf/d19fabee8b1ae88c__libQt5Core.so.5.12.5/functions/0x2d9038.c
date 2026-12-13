// 功能：功能未能确认；可见调用方 QMetaType::registerNormalizedTypedef。
// rea decompile_all
// name: FUN_002d9038
// address: 0x2d9038
// body: available
// range: 0x2d9038-0x2d916b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d9038(long *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 *local_10;
  undefined4 local_8;
  
  iVar3 = *(int *)(*param_1 + 4);
  uVar7 = *(uint *)(*param_1 + 8);
  cVar4 = FUN_0019a450();
  uVar1 = iVar3 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  if ((cVar4 == '\0') && (uVar1 <= uVar7)) {
    lVar5 = *param_1;
    lVar5 = lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 0x50;
    if (lVar5 != 0) {
      FUN_002d88fc(lVar5,param_2);
    }
  }
  else {
    FUN_002d88fc(&local_50,param_2);
    iVar3 = *(int *)(*param_1 + 4);
    if (uVar7 > uVar1 || uVar1 == uVar7) {
      uVar6 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar6 = iVar3 + 1;
    }
                    /* try { // try from 002d90e8 to 002d90eb has its CatchHandler @ 002d916c */
    FUN_002d8d10(param_1,iVar3,uVar6,(ulong)(uVar7 <= uVar1 && uVar1 != uVar7) << 3);
    lVar5 = *param_1;
    puVar2 = (undefined8 *)(lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 0x50);
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = local_50;
      puVar2[1] = uStack_48;
      puVar2[2] = local_40;
      puVar2[3] = uStack_38;
      puVar2[4] = local_30;
      puVar2[5] = uStack_28;
      puVar2[8] = local_10;
      puVar2[6] = local_20;
      puVar2[7] = uStack_18;
      local_10 = &QArrayData::shared_null;
      *(undefined4 *)(puVar2 + 9) = local_8;
    }
    FUN_00198484(&local_10);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

