// 功能：功能未能确认；函数体调用了 FUN_002b55a4、FUN_0035e574。
// rea decompile_all
// name: FUN_00369798
// address: 0x369798
// body: available
// range: 0x369798-0x369a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00369798(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  lVar5 = *(long *)(param_1 + 0x120) + param_2 * 0x70;
  local_d8 = CONCAT44(local_d8._4_4_,0xffffffff);
  lVar6 = *(long *)(lVar5 + 8);
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  if (*(int *)(lVar6 + 0x2c) == 0) {
    FUN_002b55a4(&local_100,param_1,0,1,*(undefined4 *)(param_1 + 0x138));
    local_d8 = local_100;
    uStack_d0 = uStack_f8;
    local_c8 = local_f0;
  }
  thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar6 + 0x2c));
  uVar1 = FUN_0035e574();
  FUN_003682b4(param_1,uVar1,6,1);
  if (*(char *)(param_1 + 0xb7) == '\0') {
    uVar2 = FUN_0035ef7c(*(undefined8 *)(param_1 + 0xa0));
  }
  else {
    uVar2 = FUN_0035ef18(*(undefined8 *)(param_1 + 0xa0));
  }
  FUN_00362ae8(param_1,6,&local_c0,uVar2);
  if (*(int *)(lVar6 + 0x2c) == 0) {
    FUN_002b6e94(&local_d8,param_1);
  }
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  if ((*(byte *)(lVar6 + 4) >> 1 & 1) == 0) {
    FUN_003696d8(param_1,param_2,&local_a8,&uStack_90);
    uVar1 = FUN_002b53dc(param_1);
    FUN_002b5170(param_1,0x14000000);
    local_2c = 0x41;
    if (*(char *)(param_1 + 0x90) != '\0') {
      local_2c = 0x45;
    }
    puVar4 = &local_30;
    local_28 = 0xf;
    puVar3 = &uStack_90;
    local_30 = uVar1;
  }
  else {
    FUN_003696d8(param_1,param_2,&uStack_90,&local_a8);
    uVar1 = FUN_002b53dc(param_1);
    FUN_002b5170(param_1,0x14000000);
    local_44 = 0x41;
    if (*(char *)(param_1 + 0x90) != '\0') {
      local_44 = 0x45;
    }
    puVar4 = &local_48;
    local_40 = 0xf;
    puVar3 = &local_a8;
    local_48 = uVar1;
  }
  FUN_002b67b0(puVar3,puVar4);
  lVar5 = lVar5 + 0x30;
  FUN_00361434(lVar5,&uStack_90);
  FUN_003600f8(&local_c0,param_1);
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  if ((*(byte *)(lVar6 + 4) >> 1 & 1) == 0) {
    FUN_003696d8(param_1,param_2,&local_78,&uStack_60);
  }
  else {
    FUN_003696d8(param_1,param_2,&uStack_60,&local_78);
    uVar1 = FUN_002b53dc(param_1);
    FUN_002b5170(param_1,0x14000000);
    local_14 = 0x41;
    if (*(char *)(param_1 + 0x90) != '\0') {
      local_14 = 0x45;
    }
    local_10 = 0xf;
    local_18 = uVar1;
    FUN_002b67b0(&local_78,&local_18);
  }
  FUN_00361434(lVar5,&local_78);
  FUN_003600f8(&local_a8,param_1);
  FUN_003600f8(&uStack_60,param_1);
  FUN_0035eb60(&uStack_60);
  FUN_0035eb60(&local_78);
  FUN_0035eb60(&uStack_90);
  FUN_0035eb60(&local_a8);
  FUN_0035eb60(&local_c0);
  return;
}

