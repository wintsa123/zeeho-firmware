// 功能：功能未能确认；检查条件 param_2 == 0x1f。
// rea decompile_all
// name: FUN_00360650
// address: 0x360650
// body: available
// range: 0x360650-0x360837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00360650(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  FUN_0035ff54(param_1,10,param_2);
  FUN_002b5170(param_1,(param_2 & 0x1f) << 0x10 | 0xa0001a8);
  FUN_0035f020(&local_90,param_1,1,8,0xe);
  local_18 = local_90;
  uStack_10 = uStack_88;
  local_8 = local_80;
  FUN_002b67b0(&local_a8,&local_18);
  FUN_002b8dbc(param_1,2,10);
  FUN_002b5170(param_1,0x8b020408);
  FUN_0035f020(&local_78,param_1,2,10,8);
  local_30 = local_78;
  uStack_28 = uStack_70;
  local_20 = local_68;
  FUN_002b67b0(&local_a8,&local_30);
  FUN_0035ff54(param_1,10,10);
  FUN_002b5170(param_1,0xa0a01a8);
  FUN_0035f020(&local_60,param_1,1,8,0xf);
  local_48 = local_60;
  uStack_40 = uStack_58;
  local_38 = local_50;
  FUN_002b67b0(&local_a8,&local_48);
  uVar1 = param_2 & 0x1f;
  if (param_2 == 0x1f) {
    uVar2 = 0x4b2e63ff;
  }
  else {
    uVar2 = uVar1 | 0x4b0e0000 | uVar1 << 5;
  }
  FUN_002b5170(param_1,uVar2);
  FUN_002b5170(param_1,0x4b0f014a);
  uVar2 = (param_2 & 0x1f) << 5;
  FUN_002b5170(param_1,uVar1 | 0x53165400 | uVar2);
  FUN_002b5170(param_1,uVar1 | 0x2a0a0000 | uVar2);
  if (param_2 == 0x1f) {
    uVar2 = 0xb2c63ff;
  }
  else {
    uVar2 = uVar1 | 0xb0c0000 | uVar2;
  }
  FUN_002b5170(param_1,uVar2);
  FUN_003600f8(&local_a8,param_1);
  FUN_0035eb60(&local_a8);
  return;
}

