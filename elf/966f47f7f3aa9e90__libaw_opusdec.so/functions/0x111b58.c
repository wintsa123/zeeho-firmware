// 功能：移除 doubling。
// rea decompile_all
// name: remove_doubling
// address: 0x111b58
// body: available
// range: 0x111b58-0x11206b inclusive
// range: 0x112070-0x1120cb inclusive
// range: 0x1120d0-0x112123 inclusive
// range: 0x112128-0x112213 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int remove_doubling(long param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                   short param_7)

{
  long lVar1;
  long lVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  short *psVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  long lVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  uint auStack_2d0 [128];
  uint local_4c;
  uint local_44;
  int local_40;
  int local_3c;
  uint local_2c;
  uint local_18;
  int local_14;
  int local_10 [4];
  
  param_2 = param_2 / 2;
  param_1 = param_1 + (long)param_2 * 2;
  iVar11 = param_3 / 2;
  param_4 = param_4 / 2;
  local_14 = *param_5 / 2;
  if (local_14 < param_2) {
    *param_5 = local_14;
  }
  else {
    local_14 = param_2 + -1;
    *param_5 = local_14;
  }
  lVar20 = -((-(ulong)(param_2 + 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(param_2 + 1U) << 2) +
             0x12 & 0xfffffffffffffff0);
  if (param_4 < 1) {
    uVar22 = 0;
    iVar25 = 0;
    iVar23 = 0;
    local_4c = 0;
    uVar10 = 0;
    local_2c = 0;
  }
  else {
    lVar13 = 0;
    local_4c = 0;
    uVar10 = 0;
    do {
      sVar8 = *(short *)(param_1 + lVar13 * 2);
      lVar15 = lVar13 * 2;
      lVar13 = lVar13 + 1;
      uVar10 = uVar10 + (int)sVar8 * (int)sVar8;
      local_4c = local_4c + (int)*(short *)(param_1 + (long)local_14 * -2 + lVar15) * (int)sVar8;
    } while ((int)lVar13 < param_4);
    local_2c = uVar10 & 0xffff;
    uVar22 = local_4c & 0xffff;
    iVar23 = (int)uVar10 >> 0x10;
    iVar25 = (int)local_4c >> 0x10;
  }
  *(uint *)((long)auStack_2d0 + lVar20 + 0x200) = uVar10;
  if (0 < param_2) {
    psVar14 = (short *)(param_1 + -2);
    puVar19 = (uint *)((long)auStack_2d0 + lVar20 + 0x204);
    do {
      sVar8 = *psVar14;
      psVar3 = psVar14 + param_4;
      psVar14 = psVar14 + -1;
      uVar10 = (uVar10 + (int)sVar8 * (int)sVar8) - (int)*psVar3 * (int)*psVar3;
      uVar5 = uVar10;
      if ((int)uVar10 < 0) {
        uVar5 = 0;
      }
      *puVar19 = uVar5;
      puVar19 = puVar19 + 1;
    } while (psVar14 != (short *)(param_1 + (ulong)(param_2 - 1) * -2 + -4));
  }
  local_44 = *(uint *)((long)auStack_2d0 + (long)local_14 * 4 + lVar20 + 0x200);
  iVar21 = (((int)local_44 >> 0x10) * iVar23 * 2 + ((int)((local_44 & 0xffff) * iVar23) >> 0xf) +
            ((int)(((int)local_44 >> 0x10) * local_2c) >> 0xf) >> 1) + 1;
  iVar4 = 0x1f - (int)LZCOUNT(iVar21) >> 1;
  if (iVar4 < 8) {
    iVar21 = iVar21 << (ulong)((iVar4 + -7) * -2 & 0x1f);
    if (iVar4 == -1) {
      sVar8 = celt_rsqrt_norm(iVar21);
      sVar9 = celt_rsqrt_norm(iVar21);
      sVar8 = (short)((int)((int)sVar9 * uVar22) >> 0xf) + sVar8 * (short)iVar25 * 2;
      goto LAB_00111d2c;
    }
  }
  else {
    iVar21 = iVar21 >> ((iVar4 + -7) * 2 & 0x1fU);
  }
  sVar8 = celt_rsqrt_norm(iVar21);
  sVar9 = celt_rsqrt_norm(iVar21);
  sVar8 = (short)(((int)((int)sVar9 * uVar22) >> 0xf) + sVar8 * iVar25 * 2 >> (iVar4 + 1U & 0x1f));
LAB_00111d2c:
  local_40 = (int)sVar8;
  iVar21 = local_40 * 0x6ccd;
  iVar4 = local_40 * 0x599a;
  iVar6 = local_40 * 0x7333;
  local_3c = local_14;
  iVar25 = 2;
  piVar24 = &DAT_001296f8;
  do {
    iVar18 = iVar25 << 1;
    iVar7 = 0;
    if (iVar18 != 0) {
      iVar7 = (local_14 * 2 + iVar25) / iVar18;
    }
    if (iVar7 < iVar11) break;
    if (iVar25 == 2) {
      iVar17 = iVar7 + local_14;
      if (param_2 < iVar7 + local_14) {
        iVar17 = local_14;
      }
    }
    else {
      iVar17 = 0;
      if (iVar18 != 0) {
        iVar17 = (iVar25 + *piVar24 * 2 * local_14) / iVar18;
      }
    }
    if (param_4 < 1) {
      uVar22 = 0;
      iVar18 = 0;
      local_18 = 0;
    }
    else {
      lVar13 = 0;
      iVar16 = 0;
      iVar18 = 0;
      do {
        iVar12 = (int)*(short *)(param_1 + lVar13 * 2);
        iVar18 = iVar18 + *(short *)(param_1 + (-(ulong)((uint)-iVar7 >> 0x1f) & 0xfffffffe00000000
                                               | (ulong)(uint)-iVar7 << 1) + lVar13 * 2) * iVar12;
        lVar15 = lVar13 * 2;
        lVar13 = lVar13 + 1;
        iVar16 = iVar16 + *(short *)(param_1 + (-(ulong)((uint)-iVar17 >> 0x1f) & 0xfffffffe00000000
                                               | (ulong)(uint)-iVar17 << 1) + lVar15) * iVar12;
      } while ((int)lVar13 < param_4);
      local_18 = iVar18 + iVar16;
      uVar22 = local_18 & 0xffff;
      iVar18 = (int)local_18 >> 0x10;
    }
    uVar10 = *(int *)((long)auStack_2d0 + (long)iVar7 * 4 + lVar20 + 0x200) +
             *(int *)((long)auStack_2d0 + (long)iVar17 * 4 + lVar20 + 0x200);
    iVar17 = ((int)uVar10 >> 0x10) * iVar23 * 2 + ((int)((uVar10 & 0xffff) * iVar23) >> 0xf) +
             ((int)(((int)uVar10 >> 0x10) * local_2c) >> 0xf) + 1;
    iVar16 = 0x1f - (int)LZCOUNT(iVar17) >> 1;
    if (iVar16 < 8) {
      iVar17 = iVar17 << (ulong)((iVar16 + -7) * -2 & 0x1f);
      if (iVar16 != -1) goto LAB_00111e9c;
      sVar8 = celt_rsqrt_norm(iVar17);
      sVar9 = celt_rsqrt_norm(iVar17);
      sVar8 = (short)((int)((int)sVar9 * uVar22) >> 0xf) + sVar8 * (short)iVar18 * 2;
    }
    else {
      iVar17 = iVar17 >> ((iVar16 + -7) * 2 & 0x1fU);
LAB_00111e9c:
      sVar8 = celt_rsqrt_norm(iVar17);
      sVar9 = celt_rsqrt_norm(iVar17);
      sVar8 = (short)(((int)((int)sVar9 * uVar22) >> 0xf) + sVar8 * iVar18 * 2 >>
                     (iVar16 + 1U & 0x1f));
    }
    iVar18 = iVar7 - param_6 / 2;
    if (iVar18 + 1U < 3) {
      iVar17 = (int)param_7;
LAB_00111efc:
      if (iVar11 * 3 <= iVar7) goto LAB_001120a4;
LAB_00111f08:
      iVar17 = (iVar21 >> 0xf) - iVar17;
      if (iVar17 < 0x3333) {
        iVar17 = 0x3333;
      }
      iVar18 = (int)(short)iVar17;
    }
    else {
      iVar17 = 0;
      if (4 < iVar18 + 2U) goto LAB_00111efc;
      iVar17 = (int)param_7 >> 1;
      if (local_14 <= iVar25 * 5 * iVar25) {
        iVar17 = 0;
      }
      if (iVar7 < iVar11 * 3) goto LAB_00111f08;
LAB_001120a4:
      if (iVar7 < iVar11 * 2) {
        iVar17 = (iVar6 >> 0xf) - iVar17;
        if (iVar17 < 0x4000) {
          iVar17 = 0x4000;
        }
        iVar18 = (int)(short)iVar17;
      }
      else {
        iVar17 = (iVar4 >> 0xf) - iVar17;
        if (iVar17 < 0x2666) {
          iVar17 = 0x2666;
        }
        iVar18 = (int)(short)iVar17;
      }
    }
    if (iVar18 < sVar8) {
      local_4c = local_18;
      local_44 = uVar10;
      local_40 = (int)sVar8;
      local_3c = iVar7;
    }
    iVar25 = iVar25 + 1;
    piVar24 = piVar24 + 1;
  } while (iVar25 != 0x10);
  iVar11 = 0x7fff;
  if ((int)local_4c < 0) {
    local_4c = 0;
  }
  if ((int)local_4c < (int)local_44) {
    iVar11 = frac_div32(local_4c,local_44 + 1);
    iVar11 = iVar11 >> 0x10;
  }
  lVar20 = 0;
  lVar13 = param_1 + (long)local_3c * -2 + 2;
  do {
    while (0 < param_4) {
      lVar15 = 0;
      iVar23 = 0;
      do {
        lVar1 = lVar15 * 2;
        lVar2 = lVar15 * 2;
        lVar15 = lVar15 + 1;
        iVar23 = iVar23 + (int)*(short *)(param_1 + lVar1) * (int)*(short *)(lVar13 + lVar2);
      } while ((int)lVar15 < param_4);
      *(int *)((long)local_10 + lVar20) = iVar23;
      lVar20 = lVar20 + 4;
      lVar13 = lVar13 + -2;
      if (lVar20 == 0xc) goto LAB_00111fb8;
    }
    lVar13 = lVar13 + -2;
    *(undefined4 *)((long)local_10 + lVar20) = 0;
    lVar20 = lVar20 + 4;
  } while (lVar20 != 0xc);
LAB_00111fb8:
  iVar23 = 1;
  if (local_10[2] - local_10[0] <=
      ((int)(((local_10[1] & 0xffffU) - local_10[0] & 0xffff) * 0x599a) >> 0xf) +
      (local_10[1] - local_10[0] >> 0x10) * 0xb334) {
    iVar23 = -(uint)(((int)(((local_10[1] & 0xffffU) - local_10[2] & 0xffff) * 0x599a) >> 0xf) +
                     (local_10[1] - local_10[2] >> 0x10) * 0xb334 < local_10[0] - local_10[2]);
  }
  iVar23 = iVar23 + local_3c * 2;
  if (iVar23 < param_3) {
    iVar23 = param_3;
  }
  *param_5 = iVar23;
  if (local_40 < iVar11) {
    iVar11 = local_40;
  }
  return iVar11;
}

