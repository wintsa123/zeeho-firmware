// 功能：功能未能确认；函数体调用了 FUN_002b5170、FUN_0035f020。
// rea decompile_all
// name: FUN_003627a4
// address: 0x3627a4
// body: available
// range: 0x3627a4-0x362ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003627a4(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar4 = *(long *)(param_1 + 0x120) + param_2 * 0x70;
  lVar5 = *(long *)(lVar4 + 8);
  local_120 = 0;
  uStack_118 = 0;
  local_110 = 0;
  uStack_108 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  if ((*(byte *)(*(long *)(param_1 + 0xa0) + 1) >> 5 & 1) == 0) {
    FUN_002b5170(param_1,0xaa0303e7);
    FUN_0035f020(&local_d8,param_1,9,7,0xb);
    local_78 = local_d8;
    uStack_70 = uStack_d0;
    local_68 = local_c8;
    FUN_002b67b0(&uStack_108,&local_78);
    uVar2 = FUN_002b53dc(param_1);
    FUN_0035f2e8(param_1,1,7);
    if (*(int *)(param_1 + 0xb0) == 0) {
      uVar1 = 0x38677806;
    }
    else {
      uVar1 = 0x78677806;
    }
    FUN_002b5170(param_1,uVar1);
    uVar3 = FUN_0035eeb4(*(undefined8 *)(param_1 + 0xa0));
    FUN_00362230(param_1,6,&local_120,uVar3);
    FUN_0035f020(&local_18,param_1,8,7,0xb);
    FUN_0036016c(&local_18,uVar2,param_1);
    uVar2 = FUN_002b53dc(param_1);
    FUN_002b5170(param_1,0x14000000);
    local_5c = 0x41;
    if (*(char *)(param_1 + 0x90) != '\0') {
      local_5c = 0x45;
    }
    local_58 = 0xf;
    local_60 = uVar2;
    FUN_002b67b0(&uStack_108,&local_60);
    FUN_003600f8(&local_120,param_1);
    FUN_0035f49c(param_1,1,7);
    FUN_003600f8(&uStack_108,param_1);
    if (((*(byte *)(*(long *)(param_1 + 0xa0) + 1) >> 2 & 1) == 0) &&
       ((*(byte *)(lVar5 + 8) & 1) != 0)) {
      FUN_0035e6bc(&local_c0,param_1,1,7);
      local_48 = local_c0;
      uStack_40 = uStack_b8;
      local_38 = local_b0;
      FUN_002b67b0(lVar4 + 0x30,&local_48);
    }
    FUN_0035f230(param_1,7);
    FUN_002b5170(param_1,0xaa0103e7);
    uVar2 = FUN_002b53dc(param_1);
    FUN_0035f020(&local_a8,param_1,0,7,2);
    local_30 = local_a8;
    uStack_28 = uStack_a0;
    local_20 = local_98;
    FUN_002b67b0(&local_f0,&local_30);
    if (*(int *)(param_1 + 0xb0) == 0) {
      uVar1 = 0x38677806;
    }
    else {
      uVar1 = 0x78677806;
    }
    FUN_002b5170(param_1,uVar1);
    uVar3 = FUN_0035eeb4(*(undefined8 *)(param_1 + 0xa0));
    FUN_00362230(param_1,6,&local_f0,uVar3);
    FUN_0035f49c(param_1,1,7);
    FUN_002b75ec(param_1,uVar2);
    FUN_003600f8(&local_f0,param_1);
    if (((*(byte *)(*(long *)(param_1 + 0xa0) + 1) >> 2 & 1) == 0) &&
       ((*(byte *)(lVar5 + 8) >> 1 & 1) != 0)) {
      FUN_0035f020(&local_90,param_1,1,7,2);
      local_18 = local_90;
      uStack_10 = uStack_88;
      local_8 = local_80;
      FUN_002b67b0(lVar4 + 0x30,&local_18);
    }
    uVar2 = 0xaa0703e1;
  }
  else {
    FUN_002b5170(param_1,0x52800007);
    FUN_0035f230(param_1,7);
    uVar2 = 0xaa0203e1;
  }
  FUN_002b5170(param_1,uVar2);
  FUN_0035eb60(&local_f0);
  FUN_0035eb60(&uStack_108);
  FUN_0035eb60(&local_120);
  return;
}

