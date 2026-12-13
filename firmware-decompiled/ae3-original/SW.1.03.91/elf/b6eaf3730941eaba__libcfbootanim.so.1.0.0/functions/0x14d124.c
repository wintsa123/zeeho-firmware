// 功能：功能未能确认；函数体调用了 FUN_0014d0d8。
// rea decompile_all
// name: FUN_0014d124
// address: 0x14d124
// body: available
// range: 0x14d124-0x14da4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014d124(undefined1 *param_1,int param_2,short *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_190 [8];
  int local_170 [8];
  int local_150 [8];
  int local_130 [8];
  int local_110 [8];
  int local_f0 [8];
  int local_d0 [8];
  int local_b0 [9];
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  short *local_20;
  undefined1 *local_18;
  int *local_10;
  int local_4;
  
  local_10 = local_190;
  local_20 = param_3;
  for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
    if ((((local_20[8] == 0) && (local_20[0x10] == 0)) && (local_20[0x18] == 0)) &&
       (((local_20[0x20] == 0 && (local_20[0x28] == 0)) &&
        ((local_20[0x30] == 0 && (local_20[0x38] == 0)))))) {
      local_24 = (int)*local_20 << 2;
      piVar1 = local_10 + 0x38;
      *piVar1 = local_24;
      piVar2 = local_10 + 0x30;
      *piVar2 = *piVar1;
      piVar1 = local_10 + 0x28;
      *piVar1 = *piVar2;
      piVar2 = local_10 + 0x20;
      *piVar2 = *piVar1;
      piVar1 = local_10 + 0x18;
      *piVar1 = *piVar2;
      piVar2 = local_10 + 0x10;
      *piVar2 = *piVar1;
      piVar1 = local_10 + 8;
      *piVar1 = *piVar2;
      *local_10 = *piVar1;
    }
    else {
      iVar7 = ((int)local_20[0x10] + (int)local_20[0x30]) * 0x8a9;
      iVar4 = iVar7 + local_20[0x30] * -0x1d8f;
      iVar7 = iVar7 + local_20[0x10] * 0xc3f;
      iVar5 = ((int)*local_20 + (int)local_20[0x20]) * 0x1000;
      iVar6 = ((int)*local_20 - (int)local_20[0x20]) * 0x1000;
      iVar9 = (int)local_20[0x38];
      iVar10 = (int)local_20[0x28];
      iVar11 = (int)local_20[0x18];
      iVar12 = (int)local_20[8];
      local_58 = (iVar9 + iVar11 + iVar10 + iVar12) * 0x12d0;
      local_30 = local_58 + (iVar9 + iVar12) * -0xe65;
      local_28 = local_58 + (iVar10 + iVar11) * -0x2901;
      local_2c = (iVar9 + iVar11) * -0x1f62;
      local_54 = (iVar10 + iVar12) * -0x63d;
      local_38 = iVar12 * 0x1805 + local_30 + local_54;
      local_34 = iVar11 * 0x312a + local_28 + local_2c;
      local_40 = iVar10 * 0x20da + local_28 + local_54;
      local_3c = iVar9 * 0x4c7 + local_30 + local_2c;
      local_44 = iVar5 + iVar7 + 0x200;
      local_4c = iVar6 + iVar4 + 0x200;
      local_50 = (iVar6 - iVar4) + 0x200;
      local_48 = (iVar5 - iVar7) + 0x200;
      *local_10 = local_44 + local_38 >> 10;
      local_10[0x38] = local_44 - local_38 >> 10;
      local_10[8] = local_4c + local_34 >> 10;
      local_10[0x30] = local_4c - local_34 >> 10;
      local_10[0x10] = local_50 + local_40 >> 10;
      local_10[0x28] = local_50 - local_40 >> 10;
      local_10[0x18] = local_48 + local_3c >> 10;
      local_10[0x20] = local_48 - local_3c >> 10;
    }
    local_20 = local_20 + 1;
    local_10 = local_10 + 1;
  }
  local_10 = local_190;
  local_18 = param_1;
  for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
    iVar7 = (local_10[2] + local_10[6]) * 0x8a9;
    iVar4 = iVar7 + local_10[6] * -0x1d8f;
    iVar7 = iVar7 + local_10[2] * 0xc3f;
    iVar11 = (*local_10 + local_10[4]) * 0x1000;
    iVar12 = (*local_10 - local_10[4]) * 0x1000;
    iVar5 = local_10[7];
    iVar6 = local_10[5];
    iVar9 = local_10[3];
    iVar10 = local_10[1];
    local_8c = (iVar5 + iVar9 + iVar6 + iVar10) * 0x12d0;
    local_64 = local_8c + (iVar5 + iVar10) * -0xe65;
    local_5c = local_8c + (iVar6 + iVar9) * -0x2901;
    local_60 = (iVar5 + iVar9) * -0x1f62;
    local_88 = (iVar6 + iVar10) * -0x63d;
    local_6c = iVar10 * 0x1805 + local_64 + local_88;
    local_68 = iVar9 * 0x312a + local_5c + local_60;
    local_74 = iVar6 * 0x20da + local_5c + local_88;
    local_70 = iVar5 * 0x4c7 + local_64 + local_60;
    local_78 = iVar11 + iVar7 + 0x1010000;
    local_80 = iVar12 + iVar4 + 0x1010000;
    local_84 = (iVar12 - iVar4) + 0x1010000;
    local_7c = (iVar11 - iVar7) + 0x1010000;
    uVar8 = FUN_0014d0d8(local_78 + local_6c >> 0x11);
    *local_18 = uVar8;
    puVar3 = local_18 + 7;
    uVar8 = FUN_0014d0d8(local_78 - local_6c >> 0x11);
    *puVar3 = uVar8;
    puVar3 = local_18 + 1;
    uVar8 = FUN_0014d0d8(local_80 + local_68 >> 0x11);
    *puVar3 = uVar8;
    puVar3 = local_18 + 6;
    uVar8 = FUN_0014d0d8(local_80 - local_68 >> 0x11);
    *puVar3 = uVar8;
    puVar3 = local_18 + 2;
    uVar8 = FUN_0014d0d8(local_84 + local_74 >> 0x11);
    *puVar3 = uVar8;
    puVar3 = local_18 + 5;
    uVar8 = FUN_0014d0d8(local_84 - local_74 >> 0x11);
    *puVar3 = uVar8;
    puVar3 = local_18 + 3;
    uVar8 = FUN_0014d0d8(local_7c + local_70 >> 0x11);
    *puVar3 = uVar8;
    puVar3 = local_18 + 4;
    uVar8 = FUN_0014d0d8(local_7c - local_70 >> 0x11);
    *puVar3 = uVar8;
    local_10 = local_10 + 8;
    local_18 = local_18 + param_2;
  }
  return;
}

