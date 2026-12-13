// 功能：功能未能确认；函数体调用了 FUN_0015d9b4。
// rea decompile_all
// name: FUN_0015da1c
// address: 0x15da1c
// body: available
// range: 0x15da1c-0x15dcc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015da1c(uint param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *extraout_x9;
  undefined8 *extraout_x10;
  undefined8 *puVar5;
  undefined8 *extraout_x11;
  undefined8 *puVar6;
  undefined8 *extraout_x14;
  ulong uVar7;
  int iVar8;
  uint local_40 [16];
  
  puVar5 = (undefined8 *)((long)param_2 + (ulong)(param_1 * 0x80 - 0x40));
  uVar7 = 0;
  uVar2 = puVar5[1];
  *param_3 = *puVar5;
  param_3[1] = uVar2;
  uVar2 = puVar5[3];
  param_3[2] = puVar5[2];
  param_3[3] = uVar2;
  uVar2 = puVar5[5];
  param_3[4] = puVar5[4];
  param_3[5] = uVar2;
  uVar2 = puVar5[7];
  param_3[6] = puVar5[6];
  param_3[7] = uVar2;
  do {
    FUN_0015d9b4(param_3,param_3,param_2 + uVar7 * 8,0x40);
    lVar3 = 0;
    do {
      *(undefined4 *)((long)local_40 + lVar3) = *(undefined4 *)((long)extraout_x9 + lVar3);
      lVar3 = lVar3 + 4;
    } while (lVar3 != 0x40);
    iVar8 = 4;
    do {
      iVar8 = iVar8 + -1;
      local_40[4] = local_40[4] ^
                    (local_40[0] + local_40[0xc] >> 0x19 | (local_40[0] + local_40[0xc]) * 0x80);
      local_40[8] = local_40[8] ^
                    (local_40[4] + local_40[0] >> 0x17 | (local_40[4] + local_40[0]) * 0x200);
      local_40[0xc] =
           local_40[0xc] ^
           (local_40[4] + local_40[8] >> 0x13 | (local_40[4] + local_40[8]) * 0x2000);
      uVar1 = local_40[8] + local_40[0xc];
      local_40[0] = local_40[0] ^ (uVar1 >> 0xe | uVar1 * 0x40000);
      local_40[9] = local_40[9] ^
                    (local_40[5] + local_40[1] >> 0x19 | (local_40[5] + local_40[1]) * 0x80);
      local_40[0xd] =
           local_40[0xd] ^ (local_40[9] + local_40[5] >> 0x17 | (local_40[9] + local_40[5]) * 0x200)
      ;
      local_40[1] = local_40[1] ^
                    (local_40[9] + local_40[0xd] >> 0x13 | (local_40[9] + local_40[0xd]) * 0x2000);
      uVar1 = local_40[0xd] + local_40[1];
      local_40[5] = local_40[5] ^ (uVar1 >> 0xe | uVar1 * 0x40000);
      local_40[0xe] =
           local_40[0xe] ^
           (local_40[10] + local_40[6] >> 0x19 | (local_40[10] + local_40[6]) * 0x80);
      local_40[2] = local_40[2] ^
                    (local_40[0xe] + local_40[10] >> 0x17 | (local_40[0xe] + local_40[10]) * 0x200);
      local_40[6] = local_40[6] ^
                    (local_40[0xe] + local_40[2] >> 0x13 | (local_40[0xe] + local_40[2]) * 0x2000);
      uVar1 = local_40[2] + local_40[6];
      local_40[10] = local_40[10] ^ (uVar1 >> 0xe | uVar1 * 0x40000);
      local_40[3] = local_40[3] ^
                    (local_40[0xf] + local_40[0xb] >> 0x19 | (local_40[0xf] + local_40[0xb]) * 0x80)
      ;
      local_40[7] = local_40[7] ^
                    (local_40[3] + local_40[0xf] >> 0x17 | (local_40[3] + local_40[0xf]) * 0x200);
      local_40[0xb] =
           local_40[0xb] ^
           (local_40[3] + local_40[7] >> 0x13 | (local_40[3] + local_40[7]) * 0x2000);
      uVar1 = local_40[7] + local_40[0xb];
      local_40[0xf] = local_40[0xf] ^ (uVar1 >> 0xe | uVar1 * 0x40000);
      local_40[1] = local_40[1] ^
                    (local_40[0] + local_40[3] >> 0x19 | (local_40[0] + local_40[3]) * 0x80);
      local_40[2] = local_40[2] ^
                    (local_40[0] + local_40[1] >> 0x17 | (local_40[0] + local_40[1]) * 0x200);
      local_40[3] = local_40[3] ^
                    (local_40[1] + local_40[2] >> 0x13 | (local_40[1] + local_40[2]) * 0x2000);
      local_40[0] = local_40[0] ^
                    (local_40[2] + local_40[3] >> 0xe | (local_40[2] + local_40[3]) * 0x40000);
      local_40[6] = local_40[6] ^
                    (local_40[4] + local_40[5] >> 0x19 | (local_40[4] + local_40[5]) * 0x80);
      local_40[7] = local_40[7] ^
                    (local_40[5] + local_40[6] >> 0x17 | (local_40[5] + local_40[6]) * 0x200);
      local_40[4] = local_40[4] ^
                    (local_40[6] + local_40[7] >> 0x13 | (local_40[6] + local_40[7]) * 0x2000);
      local_40[5] = local_40[5] ^
                    (local_40[7] + local_40[4] >> 0xe | (local_40[7] + local_40[4]) * 0x40000);
      local_40[0xb] =
           local_40[0xb] ^
           (local_40[9] + local_40[10] >> 0x19 | (local_40[9] + local_40[10]) * 0x80);
      local_40[8] = local_40[8] ^
                    (local_40[10] + local_40[0xb] >> 0x17 | (local_40[10] + local_40[0xb]) * 0x200);
      local_40[9] = local_40[9] ^
                    (local_40[0xb] + local_40[8] >> 0x13 | (local_40[0xb] + local_40[8]) * 0x2000);
      local_40[10] = local_40[10] ^
                     (local_40[8] + local_40[9] >> 0xe | (local_40[8] + local_40[9]) * 0x40000);
      local_40[0xc] =
           local_40[0xc] ^
           (local_40[0xe] + local_40[0xf] >> 0x19 | (local_40[0xe] + local_40[0xf]) * 0x80);
      local_40[0xd] =
           local_40[0xd] ^
           (local_40[0xf] + local_40[0xc] >> 0x17 | (local_40[0xf] + local_40[0xc]) * 0x200);
      local_40[0xe] =
           local_40[0xe] ^
           (local_40[0xc] + local_40[0xd] >> 0x13 | (local_40[0xc] + local_40[0xd]) * 0x2000);
      local_40[0xf] =
           local_40[0xf] ^
           (local_40[0xd] + local_40[0xe] >> 0xe | (local_40[0xd] + local_40[0xe]) * 0x40000);
    } while (iVar8 != 0);
    lVar3 = 0;
    do {
      *(int *)((long)extraout_x9 + lVar3) =
           *(int *)((long)extraout_x9 + lVar3) + *(int *)((long)local_40 + lVar3);
      lVar3 = lVar3 + 4;
    } while (lVar3 != 0x40);
    uVar2 = extraout_x9[1];
    *extraout_x14 = *extraout_x9;
    extraout_x14[1] = uVar2;
    uVar7 = uVar7 + 1;
    uVar2 = extraout_x9[3];
    extraout_x14[2] = extraout_x9[2];
    extraout_x14[3] = uVar2;
    uVar2 = extraout_x9[5];
    extraout_x14[4] = extraout_x9[4];
    extraout_x14[5] = uVar2;
    uVar2 = extraout_x9[7];
    extraout_x14[6] = extraout_x9[6];
    extraout_x14[7] = uVar2;
    param_3 = extraout_x9;
    param_2 = extraout_x10;
  } while (uVar7 <= param_1 * 2 - 1);
  puVar5 = extraout_x10;
  puVar6 = extraout_x11;
  for (uVar7 = 0; uVar7 < param_1; uVar7 = uVar7 + 1) {
    uVar2 = puVar6[1];
    *puVar5 = *puVar6;
    puVar5[1] = uVar2;
    puVar4 = puVar5 + (ulong)param_1 * 8;
    uVar2 = puVar6[3];
    puVar5[2] = puVar6[2];
    puVar5[3] = uVar2;
    uVar2 = puVar6[5];
    puVar5[4] = puVar6[4];
    puVar5[5] = uVar2;
    uVar2 = puVar6[7];
    puVar5[6] = puVar6[6];
    puVar5[7] = uVar2;
    uVar2 = puVar6[9];
    *puVar4 = puVar6[8];
    puVar4[1] = uVar2;
    uVar2 = puVar6[0xb];
    puVar4[2] = puVar6[10];
    puVar4[3] = uVar2;
    uVar2 = puVar6[0xd];
    puVar4[4] = puVar6[0xc];
    puVar4[5] = uVar2;
    uVar2 = puVar6[0xf];
    puVar4[6] = puVar6[0xe];
    puVar4[7] = uVar2;
    puVar5 = puVar5 + 8;
    puVar6 = puVar6 + 0x10;
  }
  return;
}

