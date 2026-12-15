// 功能：功能未能确认；函数体调用了 FUN_00431190。
// rea decompile_all
// name: FUN_004311a8
// address: 0x4311a8
// body: available
// range: 0x4311a8-0x431327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float * FUN_004311a8(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float local_10;
  float fStack_c;
  float local_8;
  float fStack_4;
  
  fVar9 = param_1[2];
  fVar4 = *param_1;
  fVar7 = param_1[1];
  fVar6 = param_1[4];
  fVar10 = param_1[5];
  fVar8 = param_1[7];
  fVar11 = param_1[8];
  local_30 = fVar6;
  fStack_2c = fVar10;
  local_28 = fVar8;
  fStack_24 = fVar11;
  local_20 = fVar7;
  fStack_1c = fVar9;
  local_18 = fVar8;
  fStack_14 = fVar11;
  local_10 = fVar7;
  fStack_c = fVar9;
  local_8 = fVar6;
  fStack_4 = fVar10;
  fVar1 = (float)FUN_00431190(&local_30);
  fVar12 = param_1[3];
  fVar2 = (float)FUN_00431190(&local_20);
  fVar5 = param_1[6];
  fVar3 = (float)FUN_00431190(&local_10);
  fVar2 = (fVar4 * fVar1 - fVar12 * fVar2) + fVar3 * fVar5;
  local_90 = fVar6;
  fStack_8c = fVar10;
  local_88 = fVar8;
  fStack_84 = fVar11;
  local_80 = fVar8;
  fStack_7c = fVar11;
  local_78 = fVar7;
  fStack_74 = fVar9;
  local_70 = fVar7;
  fStack_6c = fVar9;
  local_68 = fVar6;
  fStack_64 = fVar10;
  local_60 = fVar5;
  fStack_5c = fVar11;
  local_58 = fVar12;
  fStack_54 = fVar10;
  local_50 = fVar4;
  fStack_4c = fVar9;
  local_48 = fVar5;
  fStack_44 = fVar11;
  local_40 = fVar12;
  fStack_3c = fVar10;
  local_38 = fVar4;
  fStack_34 = fVar9;
  local_30 = fVar12;
  fStack_2c = fVar6;
  local_28 = fVar5;
  fStack_24 = fVar8;
  local_20 = fVar5;
  fStack_1c = fVar8;
  local_18 = fVar4;
  fStack_14 = fVar7;
  local_10 = fVar4;
  fStack_c = fVar7;
  local_8 = fVar12;
  fStack_4 = fVar6;
  fVar1 = (float)FUN_00431190(&local_90);
  *param_1 = fVar1 / fVar2;
  fVar1 = (float)FUN_00431190(&local_80);
  param_1[1] = fVar1 / fVar2;
  fVar1 = (float)FUN_00431190(&local_70);
  param_1[2] = fVar1 / fVar2;
  fVar1 = (float)FUN_00431190(&local_60);
  param_1[3] = fVar1 / fVar2;
  fVar1 = (float)FUN_00431190(&local_50);
  param_1[4] = fVar1 / fVar2;
  fVar1 = (float)FUN_00431190(&local_40);
  param_1[5] = fVar1 / fVar2;
  fVar1 = (float)FUN_00431190(&local_30);
  param_1[6] = fVar1 / fVar2;
  fVar1 = (float)FUN_00431190(&local_20);
  param_1[7] = fVar1 / fVar2;
  fVar1 = (float)FUN_00431190(&local_10);
  param_1[8] = fVar1 / fVar2;
  return param_1;
}

