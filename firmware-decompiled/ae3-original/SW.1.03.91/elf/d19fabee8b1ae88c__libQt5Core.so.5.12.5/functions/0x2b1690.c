// 功能：功能未能确认；检查条件 param_4 != 2。
// rea decompile_all
// name: FUN_002b1690
// address: 0x2b1690
// body: available
// range: 0x2b1690-0x2b18b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b1690(long param_1,undefined8 param_2,long param_3,int param_4,int param_5,int param_6,
                 int param_7,char param_8)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  plVar1 = (long *)(param_3 + 0x20);
  local_58 = &QArrayData::shared_null;
                    /* try { // try from 002b16e0 to 002b187f has its CatchHandler @ 002b18b4 */
  FUN_002b87d8(plVar1);
  puVar6 = (undefined8 *)(*(long *)(param_3 + 0x20) + *(long *)(*(long *)(param_3 + 0x20) + 0x10));
  while( true ) {
    FUN_002b87d8(plVar1);
    lVar5 = *plVar1;
    if (puVar6 == (undefined8 *)(lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 0x18)
       ) break;
    uVar7 = *puVar6;
    uStack_48 = puVar6[1];
    local_50._0_4_ = (int)uVar7;
    local_50._4_4_ = (int)((ulong)uVar7 >> 0x20);
    puVar2 = puVar6 + 3;
    local_40 = puVar6[2];
    iVar3 = (int)local_50;
    if (param_4 != 2) {
      iVar3 = local_50._4_4_;
    }
    local_50 = uVar7;
    if (iVar3 < param_5) {
      puVar6 = puVar2;
    }
    else if (param_8 == '\0' || param_6 < iVar3) {
      local_38 = 0xffffffffffffffff;
      uStack_30 = 0;
      local_28 = 0;
      iVar4 = param_7;
      if (param_8 != '\0') {
        iVar4 = -param_7;
      }
      iVar9 = local_50._4_4_;
      iVar8 = iVar3 + iVar4;
      if (param_4 != 2) {
        iVar9 = iVar3 + iVar4;
        iVar8 = (int)local_50;
      }
      (**(code **)(**(long **)(param_1 + 0xa0) + 0x60))
                (&local_38,*(long **)(param_1 + 0xa0),iVar8,iVar9,param_2);
      *puVar6 = local_38;
      puVar6[1] = uStack_30;
      puVar6[2] = local_28;
      local_8 = FUN_002b75fc(param_1 + 0xa8,&local_50);
      local_20 = local_38;
      uStack_18 = uStack_30;
      local_10 = local_28;
      FUN_002b8f3c(&local_58,&local_20);
      puVar6 = puVar2;
    }
    else {
      puVar6 = (undefined8 *)FUN_002b8840(plVar1,puVar6,puVar2);
      FUN_002b160c(param_1,&local_50);
    }
  }
  FUN_002b8ffc(&local_58);
  for (lVar5 = (long)local_58 + *(long *)(local_58 + 4); FUN_002b8ffc(&local_58),
      lVar5 != (long)local_58 + *(long *)(local_58 + 4) + (long)(int)local_58[1] * 0x20;
      lVar5 = lVar5 + 0x20) {
    uVar7 = FUN_002b76c8(param_1 + 0xa8,lVar5,lVar5 + 0x18);
    *(undefined8 *)(*(long *)(lVar5 + 0x18) + 0x28) = uVar7;
  }
  FUN_002b8ce4(&local_58);
  return;
}

