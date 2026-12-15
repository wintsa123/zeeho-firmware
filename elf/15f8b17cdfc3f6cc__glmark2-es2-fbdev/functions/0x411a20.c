// 功能：功能未能确认；函数体调用了 FUN_004119e0。
// rea decompile_all
// name: FUN_00411a20
// address: 0x411a20
// body: available
// range: 0x411a20-0x411af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00411a20(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float local_10;
  float fStack_c;
  float local_8;
  
  local_78 = param_1[1];
  fStack_74 = param_1[2];
  local_a0 = param_1[5];
  fStack_9c = param_1[6];
  fStack_94 = param_1[9];
  local_90 = param_1[10];
  local_70 = param_1[3];
  local_88 = param_1[0xd];
  fStack_84 = param_1[0xe];
  local_98 = param_1[7];
  fStack_8c = param_1[0xb];
  local_80 = param_1[0xf];
  fStack_6c = fStack_94;
  local_68 = local_90;
  fStack_64 = fStack_8c;
  local_60 = local_88;
  fStack_5c = fStack_84;
  local_58 = local_80;
  local_50 = local_78;
  fStack_4c = fStack_74;
  local_48 = local_70;
  fStack_44 = local_a0;
  local_40 = fStack_9c;
  fStack_3c = local_98;
  local_38 = local_88;
  fStack_34 = fStack_84;
  local_30 = local_80;
  local_28 = local_78;
  fStack_24 = fStack_74;
  local_20 = local_70;
  fStack_1c = local_a0;
  local_18 = fStack_9c;
  fStack_14 = local_98;
  local_10 = fStack_94;
  fStack_c = local_90;
  local_8 = fStack_8c;
  fVar1 = (float)FUN_004119e0(&local_a0);
  fVar2 = (float)FUN_004119e0(&local_78);
  fVar5 = param_1[4];
  fVar6 = *param_1;
  fVar3 = (float)FUN_004119e0(&local_50);
  fVar7 = param_1[8];
  fVar4 = (float)FUN_004119e0(&local_28);
  return ((fVar6 * fVar1 - fVar2 * fVar5) + fVar3 * fVar7) - fVar4 * param_1[0xc];
}

