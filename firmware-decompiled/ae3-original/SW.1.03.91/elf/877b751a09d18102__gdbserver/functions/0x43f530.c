// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0043f530
// address: 0x43f530
// body: available
// range: 0x43f530-0x43f8db inclusive
// range: 0x43f980-0x43f993 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043f530(long *param_1,undefined8 param_2,ulong param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 local_70;
  long *local_68;
  undefined1 auStack_60 [24];
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  ulong local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (param_3 != 0) {
    local_70 = param_2;
    local_68 = param_1;
    if ((ulong)(param_1[2] - param_1[1] >> 4) < param_3) {
      local_10 = FUN_0044068c(param_1,param_3,"vector::_M_fill_insert");
      local_40 = FUN_0043fe88(local_68);
      local_18 = FUN_00440520(&local_70,&local_40);
      local_20 = FUN_00440758(local_68,local_10);
      lVar4 = local_20 + local_18 * 0x10;
      local_8 = local_20;
      uVar1 = FUN_0043f308(local_68);
                    /* try { // try from 0043f7c8 to 0043f847 has its CatchHandler @ 0043f8f0 */
      FUN_0044065c(lVar4,param_3,param_4,uVar1);
      local_8 = 0;
      lVar4 = *local_68;
      puVar2 = (undefined8 *)FUN_004405b4(&local_70);
      uVar5 = *puVar2;
      uVar1 = FUN_0043f308(local_68);
      local_8 = FUN_00440790(lVar4,uVar5,local_20,uVar1);
      local_8 = local_8 + param_3 * 0x10;
      puVar2 = (undefined8 *)FUN_004405b4(&local_70);
      uVar5 = *puVar2;
      lVar4 = local_68[1];
      uVar1 = FUN_0043f308(local_68);
      local_8 = FUN_00440790(uVar5,lVar4,local_8,uVar1);
      lVar4 = *local_68;
      lVar6 = local_68[1];
      uVar1 = FUN_0043f308(local_68);
      FUN_0043f31c(lVar4,lVar6,uVar1);
      FUN_0043fd14(local_68,*local_68,local_68[2] - *local_68 >> 4);
      *local_68 = local_20;
      local_68[1] = local_8;
      local_68[2] = local_20 + local_10 * 0x10;
    }
    else {
      FUN_00440464(auStack_60,param_1,param_4);
      local_28 = FUN_00440508(auStack_60);
      local_48 = FUN_0043f994(local_68);
      local_30 = FUN_00440520(&local_48,&local_70);
      local_38 = local_68[1];
      if (param_3 < local_30) {
        lVar4 = local_68[1];
        lVar6 = local_68[1];
        lVar7 = local_68[1];
        uVar1 = FUN_0043f308(local_68);
                    /* try { // try from 0043f61c to 0043f743 has its CatchHandler @ 0043f8dc */
        FUN_00440564(lVar4 + param_3 * -0x10,lVar6,lVar7,uVar1);
        local_68[1] = local_68[1] + param_3 * 0x10;
        puVar2 = (undefined8 *)FUN_004405b4(&local_70);
        FUN_004405c8(*puVar2,local_38 + param_3 * -0x10,local_38);
        puVar2 = (undefined8 *)FUN_004405b4(&local_70);
        uVar1 = *puVar2;
        plVar3 = (long *)FUN_004405b4(&local_70);
        FUN_00440610(uVar1,*plVar3 + param_3 * 0x10,local_28);
      }
      else {
        lVar4 = local_68[1];
        lVar6 = param_3 - local_30;
        uVar1 = FUN_0043f308(local_68);
        lVar4 = FUN_0044065c(lVar4,lVar6,local_28,uVar1);
        local_68[1] = lVar4;
        puVar2 = (undefined8 *)FUN_004405b4(&local_70);
        uVar5 = *puVar2;
        lVar4 = local_68[1];
        uVar1 = FUN_0043f308(local_68);
        FUN_00440564(uVar5,local_38,lVar4,uVar1);
        local_68[1] = local_68[1] + local_30 * 0x10;
        puVar2 = (undefined8 *)FUN_004405b4(&local_70);
        FUN_00440610(*puVar2,local_38,local_28);
      }
      FUN_004404c8(auStack_60);
    }
  }
  return;
}

