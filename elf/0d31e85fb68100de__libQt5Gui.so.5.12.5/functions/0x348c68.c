// 功能：功能未能确认；可见将 param_2 写入 lVar4 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00348c68
// address: 0x348c68
// body: available
// range: 0x348c68-0x348def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00348c68(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auVar8 [12];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  int local_3c;
  int local_38 [2];
  undefined4 local_30;
  int local_2c;
  int local_28 [2];
  undefined4 local_20;
  int local_1c;
  int local_18 [2];
  undefined4 local_10;
  int local_c;
  int local_8 [2];
  
  lVar4 = FUN_0034d90c();
  local_4c = 0;
  local_48 = 0;
  local_50 = param_2;
  auVar8 = FUN_00348754(param_1,&local_50);
  local_38[0] = auVar8._8_4_;
  local_40 = auVar8._0_4_;
  local_3c = auVar8._4_4_;
  FUN_00347908(local_38);
  local_4c = 1;
  auVar8 = FUN_00348754(param_1,&local_50);
  local_28[0] = auVar8._8_4_;
  local_30 = auVar8._0_4_;
  local_2c = auVar8._4_4_;
  FUN_00347908(local_28);
  local_48 = 1;
  auVar8 = FUN_00348754(param_1,&local_50);
  local_18[0] = auVar8._8_4_;
  local_20 = auVar8._0_4_;
  local_1c = auVar8._4_4_;
  FUN_00347908(local_18);
  local_4c = 0;
  auVar8 = FUN_00348754(param_1,&local_50);
  local_8[0] = auVar8._8_4_;
  local_10 = auVar8._0_4_;
  local_c = auVar8._4_4_;
  FUN_00347908(local_8);
  uVar2 = local_40;
  lVar5 = FUN_0034d90c(param_1,local_40);
  *(undefined4 *)(lVar5 + ((long)local_38[0] + (long)local_3c * 2) * 4 + 0x28) = local_30;
  lVar5 = FUN_0034d90c(param_1);
  uVar3 = local_10;
  *(undefined4 *)(lVar5 + ((long)local_28[0] + (long)local_2c * 2) * 4 + 0x28) = uVar2;
  lVar5 = FUN_0034d90c(param_1,local_10);
  *(undefined4 *)(lVar5 + ((long)local_8[0] + (long)local_c * 2) * 4 + 0x28) = local_20;
  lVar5 = FUN_0034d90c(param_1);
  uVar1 = *(undefined4 *)(lVar4 + 0xc);
  *(undefined4 *)(lVar5 + ((long)local_18[0] + (long)local_1c * 2) * 4 + 0x28) = uVar3;
  *(undefined4 *)(lVar4 + 0x28) = param_2;
  *(undefined4 *)(lVar4 + 0x2c) = param_2;
  *(undefined4 *)(lVar4 + 0x30) = param_2;
  *(undefined4 *)(lVar4 + 0x34) = param_2;
  puVar6 = (undefined4 *)FUN_0034d944(param_1,uVar1);
  puVar7 = (undefined4 *)FUN_0034d944(param_1,*(undefined4 *)(lVar4 + 0x10));
  *puVar6 = uVar3;
  *puVar7 = uVar2;
  return;
}

