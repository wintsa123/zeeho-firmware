// 功能：功能未能确认；可见对 sincosf 的调用。
// rea decompile_all
// name: FUN_0044156c
// address: 0x44156c
// body: available
// range: 0x44156c-0x441707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_0044156c(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float local_98;
  float afStack_94 [3];
  float local_88;
  float fStack_84;
  float local_80;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float fStack_60;
  float local_5c;
  undefined4 local_58;
  float local_50;
  float local_4c;
  float fStack_48;
  float local_44;
  float local_40;
  float local_3c;
  float fStack_38;
  float local_34;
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
  
  local_88 = param_3;
  fStack_84 = param_4;
  local_80 = param_5;
  FUN_00413f60(&local_88);
  local_78 = 0;
  fVar8 = local_88 * fStack_84;
  fVar12 = fStack_84 * fStack_84;
  fVar4 = fStack_84 * local_80;
  local_64 = local_88;
  fStack_60 = fStack_84;
  local_70 = -fStack_84;
  fVar14 = local_88 * local_88;
  fVar6 = local_88 * local_80;
  fVar10 = local_80 * local_80;
  local_6c = -local_80;
  local_74 = local_80;
  local_5c = -local_88;
  local_68 = 0;
  local_50 = 1.0 - fVar14;
  local_58 = 0;
  fStack_48 = 0.0 - fVar6;
  local_4c = 0.0 - fVar8;
  local_3c = 0.0 - fVar4;
  local_40 = 1.0 - fVar12;
  local_30 = 1.0 - fVar10;
  local_44 = local_4c;
  fStack_38 = fStack_48;
  local_34 = local_3c;
  sincosf((param_2 * 3.1415927) / 180.0,afStack_94,&local_98);
  local_28 = local_98;
  FUN_00441830(&local_50,&local_28);
  local_28 = afStack_94[0];
  FUN_00441830(&local_78,&local_28);
  FUN_004418c4(&local_50,&local_78);
  local_28 = fVar14;
  fStack_24 = fVar8;
  local_20 = fVar6;
  fStack_1c = fVar8;
  local_18 = fVar12;
  fStack_14 = fVar4;
  local_10 = fVar6;
  fStack_c = fVar4;
  local_8 = fVar10;
  puVar1 = (undefined4 *)FUN_004418c4(&local_28,&local_50);
  uVar2 = *puVar1;
  uVar13 = puVar1[1];
  uVar7 = puVar1[2];
  uVar16 = puVar1[3];
  uVar11 = puVar1[4];
  uVar5 = puVar1[5];
  uVar15 = puVar1[6];
  uVar9 = puVar1[7];
  uVar3 = puVar1[8];
  FUN_00411990(param_1);
  param_1[2] = uVar7;
  param_1[4] = uVar16;
  param_1[5] = uVar11;
  *param_1 = uVar2;
  param_1[1] = uVar13;
  param_1[6] = uVar5;
  param_1[8] = uVar15;
  param_1[9] = uVar9;
  param_1[10] = uVar3;
  return param_1;
}

