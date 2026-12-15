// 功能：功能未能确认；函数体调用了 FUN_00104d30。
// rea decompile_all
// name: xmp3_AwDequantChannel
// address: 0x104fa8
// body: available
// range: 0x104fa8-0x10505b inclusive
// range: 0x105060-0x105363 inclusive
// range: 0x105368-0x105427 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int xmp3_AwDequantChannel
              (long param_1,undefined4 *param_2,uint *param_3,long param_4,long param_5,long param_6
              ,int *param_7)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int local_2c;
  ulong local_28;
  long local_20;
  uint local_18;
  int local_14;
  uint local_10 [4];
  
  if (*(int *)(param_5 + 0x14) == 2) {
    if (*(int *)(param_5 + 0x18) != 0) {
      local_18 = 3;
      iVar5 = 6;
      if (*(int *)(param_4 + 4) == 0) {
        iVar5 = 8;
      }
      goto LAB_00104ff0;
    }
    local_18 = 0;
    local_14 = *(int *)(param_5 + 8);
    local_2c = (*(int *)(param_5 + 0x40) + 1) * 2;
    if (*(int *)(param_4 + 0x24) >> 1 != 0) goto LAB_001053cc;
    local_14 = local_14 + 2;
    local_18 = 0;
    *param_7 = 0;
    param_7[1] = 0;
    param_7[2] = 0;
    param_7[3] = 0;
    param_7[4] = 0;
    param_7[5] = 0;
LAB_00105154:
    uVar15 = 0;
    local_14 = 0xd2 - local_14;
    uVar16 = 0;
  }
  else {
    local_18 = 0xd;
    iVar5 = 0x16;
LAB_00104ff0:
    local_10[0] = 0;
    local_14 = *(int *)(param_5 + 8);
    local_2c = (*(int *)(param_5 + 0x40) + 1) * 2;
    if (*(int *)(param_4 + 0x24) >> 1 == 0) {
      local_14 = local_14 + 2;
    }
    else if (iVar5 == 0) {
LAB_001053cc:
      *param_7 = 0;
      param_7[1] = 0;
      param_7[2] = 0;
      param_7[3] = 0;
      param_7[4] = 0;
      param_7[5] = 0;
      if (0xb < local_18) {
        return 0x1f;
      }
      goto LAB_00105154;
    }
    lVar13 = 0;
    uVar15 = 0;
    local_14 = 0xd2 - local_14;
    uVar16 = 0;
    do {
      uVar12 = (uint)lVar13;
      lVar11 = param_1 + (long)(int)uVar16 * 4;
      iVar7 = 0;
      pcVar1 = (char *)(param_6 + lVar13);
      iVar4 = (int)*(short *)(*(long *)(param_4 + 0x40) + (long)(int)(uVar12 + 1) * 2) -
              (int)*(short *)(*(long *)(param_4 + 0x40) + (long)(int)uVar12 * 2);
      if (*(int *)(param_5 + 0x3c) != 0) {
        iVar7 = (int)(char)(&DAT_0010e2e8)[lVar13];
      }
      uVar16 = uVar16 + iVar4;
      lVar13 = lVar13 + 1;
      uVar3 = FUN_00104d30(lVar11,lVar11,iVar4,local_14 + (iVar7 + *pcVar1) * local_2c);
      uVar15 = uVar15 | uVar3;
      if (uVar3 != 0) {
        local_10[0] = uVar12;
      }
    } while (((int)uVar16 < (int)*param_3) && ((int)lVar13 < iVar5));
    *param_7 = 0;
    param_7[1] = 0;
    param_7[2] = 0;
    param_7[3] = 0;
    param_7[4] = 0;
    param_7[5] = local_10[0];
    if (0xb < local_18) {
      if (uVar15 == 0) {
        return 0x1f;
      }
      if ((int)uVar15 < 0) {
        return -1;
      }
      iVar5 = 0;
      do {
        iVar4 = iVar5;
        uVar15 = uVar15 << 1;
        iVar5 = iVar4 + 1;
      } while (-1 < (int)uVar15);
      return iVar4;
    }
  }
  lVar13 = (long)(int)local_18;
  local_20 = param_6 + lVar13 * 3;
  local_10[0] = local_18;
  local_10[1] = local_18;
  local_10[2] = local_18;
  while( true ) {
    local_28 = (ulong)uVar16;
    lVar11 = 0;
    uVar6 = -(ulong)(uVar16 >> 0x1f) & 0xfffffffc00000000 | local_28 << 2;
    puVar10 = (undefined4 *)(param_1 + uVar6);
    lVar13 = *(long *)(param_4 + 0x40) + lVar13 * 2;
    uVar12 = local_18 + 1;
    iVar5 = (int)*(short *)(lVar13 + 0x30) - (int)*(short *)(lVar13 + 0x2e);
    piVar8 = (int *)(param_5 + 0x28);
    puVar9 = puVar10;
    puVar14 = param_2;
    do {
      iVar4 = *piVar8;
      piVar8 = piVar8 + 1;
      uVar3 = FUN_00104d30(puVar9,puVar14,iVar5,
                           local_14 + iVar4 * 8 + *(char *)(local_20 + lVar11 + 0x17) * local_2c);
      uVar15 = uVar15 | uVar3;
      if (uVar3 != 0) {
        local_10[lVar11] = local_18;
      }
      lVar11 = lVar11 + 1;
      puVar9 = puVar9 + iVar5;
      puVar14 = puVar14 + iVar5;
    } while (lVar11 != 3);
    uVar16 = uVar16 + iVar5 * 3;
    if (0 < iVar5) {
      puVar9 = param_2;
      do {
        puVar2 = puVar10 + 3;
        *puVar10 = *puVar9;
        puVar10[1] = puVar9[iVar5];
        puVar14 = puVar9 + iVar5 * 2;
        puVar9 = puVar9 + 1;
        puVar10[2] = *puVar14;
        puVar10 = puVar2;
      } while (puVar2 != (undefined4 *)(param_1 + uVar6 + 0xc + (ulong)(iVar5 - 1) * 0xc));
    }
    local_20 = local_20 + 3;
    if ((int)*param_3 <= (int)uVar16 || 0xc < (int)uVar12) break;
    lVar13 = (long)(int)uVar12;
    local_18 = uVar12;
  }
  *param_3 = uVar16;
  iVar5 = *(int *)(param_5 + 0x18);
  param_7[1] = local_10[0];
  param_7[2] = local_10[1];
  param_7[3] = local_10[2];
  if ((int)local_10[0] < (int)local_10[1]) {
    local_10[0] = local_10[1];
  }
  *param_7 = (iVar5 != 0) + 1;
  if ((int)local_10[0] < (int)local_10[2]) {
    local_10[0] = local_10[2];
  }
  param_7[4] = local_10[0];
  if (uVar15 == 0) {
    return 0x1f;
  }
  if ((int)uVar15 < 0) {
    return -1;
  }
  iVar5 = 0;
  do {
    iVar4 = iVar5;
    uVar15 = uVar15 << 1;
    iVar5 = iVar4 + 1;
  } while (-1 < (int)uVar15);
  return iVar4;
}

