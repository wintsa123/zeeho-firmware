// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: FUN_004510ac
// address: 0x4510ac
// body: available
// range: 0x4510ac-0x451f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004519c8) */
/* WARNING: Removing unreachable block (ram,0x00451964) */
/* WARNING: Removing unreachable block (ram,0x00451a2c) */

undefined8
FUN_004510ac(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5,
            long *param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
            undefined8 *param_10,long *param_11,long *param_12,char *param_13)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int extraout_var;
  undefined8 uVar4;
  char *param2;
  char *param3;
  undefined1 auVar5 [12];
  long local_4d8;
  long local_4d0;
  undefined1 *local_4c8;
  long local_4c0;
  undefined4 local_4b4;
  ulong local_4b0;
  undefined1 auStack_4a8 [1024];
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  int local_c;
  undefined1 *local_8;
  
  local_8 = auStack_4a8;
  local_4c0 = *param_6;
  auVar5 = FUN_0044f550(0x200);
  local_a0 = auVar5._8_4_;
  local_a8 = auVar5._0_4_;
  uStack_a4 = auVar5._4_4_;
  iVar1 = FUN_0044fd60(local_8,0x10000001f,0x10000001f,auVar5._0_8_,local_a0);
  local_8 = local_8 + (long)iVar1 * 4;
  for (local_c = 0x1e; -1 < local_c; local_c = local_c + -2) {
    iVar1 = FUN_0044f8a8(local_8,local_c,local_c + 1,0x10000001f,local_c << 4);
    local_8 = local_8 + (long)iVar1 * 4;
  }
  auVar5 = FUN_0044f550(0x1f0);
  local_90 = auVar5._8_4_;
  local_98 = auVar5._0_4_;
  uStack_94 = auVar5._4_4_;
  iVar1 = FUN_0044fd60(local_8,0x10000001f,0x10000001f,auVar5._0_8_,local_90);
  local_8 = local_8 + (long)iVar1 * 4;
  for (local_c = 0x1e; -1 < local_c; local_c = local_c + -1) {
    uVar2 = FUN_0044f4c0(local_c,1);
    uVar3 = FUN_0044f5b4(local_c << 4);
    iVar1 = FUN_0044f9b4(local_8,uVar2,0x10000001f,uVar3);
    local_8 = local_8 + (long)iVar1 * 4;
  }
  auVar5 = FUN_0044f550(0x50);
  local_80 = auVar5._8_4_;
  local_88 = auVar5._0_4_;
  uStack_84 = auVar5._4_4_;
  iVar1 = FUN_0044fd60(local_8,0x10000001f,0x10000001f,auVar5._0_8_,local_80);
  local_8 = local_8 + (long)iVar1 * 4;
  auVar5 = FUN_0044f550(0x440);
  local_70 = auVar5._8_4_;
  local_78 = auVar5._0_4_;
  uStack_74 = auVar5._4_4_;
  iVar1 = FUN_0044fd08(local_8,0x100000004,0x10000001f,auVar5._0_8_,local_70);
  local_8 = local_8 + (long)iVar1 * 4;
  uVar2 = FUN_0044f5b4(0x40);
  iVar1 = FUN_0044f9b4(local_8,0x100000004,0x10000001f,uVar2);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0044fef4(local_8,0x100000003,param_2);
  local_8 = local_8 + (long)iVar1 * 4;
  uVar2 = FUN_0044f5b4(0x30);
  iVar1 = FUN_0044f9b4(local_8,0x100000003,0x10000001f,uVar2);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0045032c(local_8,0x100000002,0x5a10);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0045032c(local_8,0x100000001,0x5a21);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0045032c(local_8,0x100000000,0x5a20);
  local_8 = local_8 + (long)iVar1 * 4;
  uVar2 = FUN_0044f5b4(0x20);
  iVar1 = FUN_0044f9b4(local_8,0x100000002,0x10000001f,uVar2);
  local_8 = local_8 + (long)iVar1 * 4;
  uVar2 = FUN_0044f5b4(0x10);
  iVar1 = FUN_0044f9b4(local_8,0x100000001,0x10000001f,uVar2);
  local_8 = local_8 + (long)iVar1 * 4;
  uVar2 = FUN_0044f5b4(0);
  iVar1 = FUN_0044f9b4(local_8,0x100000000,0x10000001f,uVar2);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0044fef4(local_8,0x100000000,param_1);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0045032c(local_8,0x100000001,0x5e82);
  local_8 = local_8 + (long)iVar1 * 4;
  uVar2 = FUN_0044f5d8(0xfffffff0);
  iVar1 = FUN_0044f794(local_8,0x100000000,0x100000001,0x10000001f,uVar2);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0044fef4(local_8,0x100000000,param_4);
  local_8 = local_8 + (long)iVar1 * 4;
  auVar5 = FUN_0044f4e8(0x10000001f);
  local_60 = auVar5._8_4_;
  local_68 = auVar5._0_4_;
  uStack_64 = auVar5._4_4_;
  iVar1 = FUN_0044fdb8(local_8,0x100000001,auVar5._0_8_,local_60);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_004503bc(local_8);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_004503e0(local_8);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0044fa8c(local_8,0x100000002,0x100000000);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0045846c(local_8,0x35ffffc2);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0044faf4(local_8,2,0x100000001,0x100000000);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0045846c(local_8,0xb5ffff82);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0044fef4(local_8,0x100000000,param_1);
  local_8 = local_8 + (long)iVar1 * 4;
  auVar5 = FUN_0044f550(0x10);
  local_50 = auVar5._8_4_;
  local_58 = auVar5._0_4_;
  uStack_54 = auVar5._4_4_;
  iVar1 = FUN_0044fd08(local_8,0x100000001,0x10000001f,auVar5._0_8_,local_50);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0044fef4(local_8,0x100000010,param_3);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0044f620(local_8,0x100000010);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0044fef4(local_8,0x100000000,param_4);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0044fb58(local_8,0x10000001f,0x100000000);
  local_8 = local_8 + (long)iVar1 * 4;
  auVar5 = FUN_0044f550(0x10);
  local_40 = auVar5._8_4_;
  local_48 = auVar5._0_4_;
  uStack_44 = auVar5._4_4_;
  iVar1 = FUN_0044fd08(local_8,0x10000001f,0x10000001f,auVar5._0_8_,local_40);
  local_8 = local_8 + (long)iVar1 * 4;
  uVar2 = FUN_0044f5b4(0x20);
  iVar1 = FUN_00458490(local_8,3,0x38400000,0x100000002,0x10000001f,uVar2);
  local_8 = local_8 + (long)iVar1 * 4;
  uVar2 = FUN_0044f5b4(0x10);
  iVar1 = FUN_00458490(local_8,3,0x38400000,0x100000001,0x10000001f,uVar2);
  local_8 = local_8 + (long)iVar1 * 4;
  uVar2 = FUN_0044f5b4(0);
  iVar1 = FUN_00458490(local_8,3,0x38400000,0x100000000,0x10000001f,uVar2);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_00450374(local_8,0x5a10,0x100000002);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_00450374(local_8,0x5a21,0x100000001);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_00450374(local_8,0x5a20,0x100000000);
  local_8 = local_8 + (long)iVar1 * 4;
  auVar5 = FUN_0044f550(0x50);
  local_30 = auVar5._8_4_;
  local_38 = auVar5._0_4_;
  uStack_34 = auVar5._4_4_;
  iVar1 = FUN_0044fd08(local_8,0x10000001f,0x10000001f,auVar5._0_8_,local_30);
  local_8 = local_8 + (long)iVar1 * 4;
  for (local_c = 0; local_c < 0x1f; local_c = local_c + 1) {
    FUN_0044f4c0(local_c,1);
    if (extraout_var == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
    uVar3 = FUN_0044f4c0(local_c,1);
    uVar4 = FUN_0044f5b4(local_c << 4);
    iVar1 = FUN_00458490(local_8,uVar2,0x38400000,uVar3,0x10000001f,uVar4);
    local_8 = local_8 + (long)iVar1 * 4;
  }
  auVar5 = FUN_0044f550(0x1f0);
  local_20 = auVar5._8_4_;
  local_28 = auVar5._0_4_;
  uStack_24 = auVar5._4_4_;
  iVar1 = FUN_0044fd08(local_8,0x10000001f,0x10000001f,auVar5._0_8_,local_20);
  local_8 = local_8 + (long)iVar1 * 4;
  for (local_c = 0; local_c < 0x1f; local_c = local_c + 2) {
    iVar1 = FUN_0044f814(local_8,local_c,local_c + 1,0x10000001f,local_c << 4);
    local_8 = local_8 + (long)iVar1 * 4;
  }
  auVar5 = FUN_0044f550(0x200);
  local_10 = auVar5._8_4_;
  local_18 = auVar5._0_4_;
  uStack_14 = auVar5._4_4_;
  iVar1 = FUN_0044fd08(local_8,0x10000001f,0x10000001f,auVar5._0_8_,local_10);
  local_8 = local_8 + (long)iVar1 * 4;
  FUN_004506a8(&local_4c0,(long)local_8 - (long)auStack_4a8 >> 2,auStack_4a8);
  *param_11 = local_4c0;
  FUN_0043d358(param_2,&local_4b4);
  local_4d0 = local_4c0;
  local_4c8 = auStack_4a8;
  local_4d8 = param_2;
  FUN_00458204(local_4b4,&PTR_FUN_0048d0d0,&local_4d8);
  if (local_4c8 == auStack_4a8) {
    param2 = (char *)FUN_0041745c(param_2);
    param3 = (char *)FUN_0041745c(local_4c0);
    sprintf(param_13,"E.Could not relocate instruction from %s to %s.",param2,param3);
    uVar2 = 1;
  }
  else {
    FUN_004506a8(&local_4c0,(long)local_4c8 - (long)auStack_4a8 >> 2,auStack_4a8);
    *param_12 = local_4c0;
    local_8 = auStack_4a8;
    local_4b0 = (param_2 + param_5) - local_4c0;
    if (((long)local_4b0 >> 0x1c == 0) || ((long)local_4b0 >> 0x1c == -1)) {
      iVar1 = FUN_0045846c(local_8,(uint)((long)local_4b0 >> 2) & 0x3ffffff | 0x14000000);
      local_8 = local_8 + (long)iVar1 * 4;
      FUN_004506a8(&local_4c0,(long)local_8 - (long)auStack_4a8 >> 2,auStack_4a8);
      local_4b0 = *param_6 - param_2;
      if (((long)local_4b0 >> 0x1c == 0) || ((long)local_4b0 >> 0x1c == -1)) {
        FUN_0045846c(param_9,(uint)((long)local_4b0 >> 2) & 0x3ffffff | 0x14000000);
        *param_10 = 4;
        *param_6 = local_4c0;
        uVar2 = 0;
      }
      else {
        sprintf(param_13,
                "E.Jump pad too far from tracepoint (offset 0x%lx cannot be encoded in 28 bits).",
                local_4b0);
        uVar2 = 1;
      }
    }
    else {
      sprintf(param_13,
              "E.Jump back from jump pad too far from tracepoint (offset 0x%lx cannot be encoded in 28 bits)."
              ,local_4b0);
      uVar2 = 1;
    }
  }
  return uVar2;
}

