// 功能：功能未能确认；可见对 ec_dec_bit_logp、ec_enc_bit_logp 的调用。
// rea decompile_all
// name: compute_allocation
// address: 0x113408
// body: available
// range: 0x113408-0x1134db inclusive
// range: 0x1134e0-0x1135cb inclusive
// range: 0x1135d0-0x11367b inclusive
// range: 0x113680-0x1136e3 inclusive
// range: 0x1136e8-0x1139a3 inclusive
// range: 0x1139a8-0x113c3b inclusive
// range: 0x113c40-0x113c73 inclusive
// range: 0x113c78-0x113f2b inclusive
// range: 0x113f30-0x113f73 inclusive
// range: 0x113f78-0x1140a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong compute_allocation(long param_1,uint param_2,uint param_3,long param_4,long param_5,
                        int param_6,uint *param_7,int *param_8,int param_9,int *param_10,
                        long param_11,long param_12,long param_13,int param_14,uint param_15,
                        undefined8 param_16,int param_17,int param_18,int param_19)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  short *psVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  short *psVar23;
  long lVar24;
  byte *pbVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  ulong uVar34;
  int iVar35;
  undefined4 uStack_c4;
  int local_54;
  long local_38;
  
  uVar12 = *(uint *)(param_1 + 8);
  if (param_9 < 0) {
    param_9 = 0;
  }
  iVar32 = param_9 + (uint)(7 < param_9) * -8;
  if (param_14 == 2) {
    bVar2 = (&DAT_001298b8)[(int)(param_3 - param_2)];
    uVar14 = (uint)bVar2;
    if (iVar32 < (int)(uint)bVar2) goto LAB_0011346c;
    uVar10 = (uint)(7 < (int)(iVar32 - (uint)bVar2));
    local_54 = uVar10 * 8;
    iVar32 = (iVar32 - (uint)bVar2) + uVar10 * -8;
  }
  else {
LAB_0011346c:
    uVar14 = 0;
    local_54 = 0;
  }
  uVar11 = (-(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2) + 0x12 &
           0xfffffffffffffff0;
  lVar29 = -uVar11;
  if ((int)param_2 < (int)param_3) {
    iVar18 = (param_3 - param_2) + -1;
    iVar30 = param_14 * 8;
    psVar16 = (short *)(*(long *)(param_1 + 0x18) + (long)(int)param_2 * 2);
    uVar10 = param_2;
    do {
      while( true ) {
        lVar21 = (long)(int)uVar10;
        iVar5 = (int)psVar16[1] - (int)*psVar16;
        iVar20 = (int)((long)((ulong)(uint)(iVar5 * 3 << (ulong)(param_15 & 0x1f)) << 0x23) >> 0x24)
        ;
        if (iVar20 < iVar30) {
          iVar20 = iVar30;
        }
        *(int *)((long)register0x00000008 + lVar21 * 4 + uVar11 * -3 + -0xc0) = iVar20;
        iVar20 = (int)(param_14 * iVar5 * ((param_6 + -5) - param_15) * iVar18 <<
                      (ulong)(param_15 + 3 & 0x1f)) >> 6;
        if (iVar5 << (ulong)(param_15 & 0x1f) != 1) break;
        uVar10 = uVar10 + 1;
        *(int *)((long)register0x00000008 + lVar21 * 4 + uVar11 * -4 + -0xc0) =
             iVar20 + param_14 * -8;
        psVar16 = psVar16 + 1;
        iVar18 = iVar18 + -1;
        if (param_3 == uVar10) goto LAB_0011355c;
      }
      uVar10 = uVar10 + 1;
      *(int *)((long)register0x00000008 + lVar21 * 4 + uVar11 * -4 + -0xc0) = iVar20;
      psVar16 = psVar16 + 1;
      iVar18 = iVar18 + -1;
    } while (param_3 != uVar10);
  }
  else {
    iVar30 = param_14 << 3;
  }
LAB_0011355c:
  local_38 = (long)(int)param_2;
  iVar20 = *(int *)(param_1 + 0x2c);
  iVar5 = param_3 - 1;
  iVar9 = iVar20 + -1;
  uVar34 = (long)(int)param_3 << 1;
  lVar21 = (long)(int)param_3 * 4;
  iVar18 = 1;
  do {
    iVar33 = iVar18 + iVar9 >> 1;
    bVar2 = 0;
    lVar19 = (long)iVar5 + (long)(int)(iVar33 * uVar12);
    uVar17 = uVar34;
    lVar24 = param_4 + lVar21;
    lVar28 = param_5 + lVar21;
    uVar10 = param_3;
    iVar26 = 0;
    while( true ) {
      uVar15 = uVar10 - 1;
      if ((int)uVar10 <= (int)param_2) break;
      iVar31 = (int)(((int)*(short *)(*(long *)(param_1 + 0x18) + uVar17) -
                     (int)*(short *)(*(long *)(param_1 + 0x18) + uVar17 + -2)) * param_14 *
                     (uint)*(byte *)(*(long *)(param_1 + 0x30) + lVar19) << (ulong)(param_15 & 0x1f)
                    ) >> 2;
      if ((0 < iVar31) &&
         (iVar31 = iVar31 + *(int *)((long)register0x00000008 +
                                    (long)(int)uVar15 * 4 + uVar11 * -4 + -0xc0), iVar31 < 0)) {
        iVar31 = 0;
      }
      iVar31 = iVar31 + *(int *)(lVar24 + -4);
      bVar7 = (bool)(*(int *)((long)register0x00000008 + (long)(int)uVar15 * 4 + uVar11 * -3 + -0xc0
                             ) <= iVar31 | bVar2);
      bVar2 = 0;
      if (bVar7) {
        bVar2 = 1;
        iVar35 = *(int *)(lVar28 + -4);
        if (iVar31 < *(int *)(lVar28 + -4)) {
          iVar35 = iVar31;
        }
        iVar35 = iVar26 + iVar35;
      }
      else {
        iVar35 = iVar26 + iVar30;
        if (iVar31 < iVar30) {
          iVar35 = iVar26;
        }
      }
      lVar28 = lVar28 + -4;
      lVar24 = lVar24 + -4;
      uVar17 = uVar17 - 2;
      lVar19 = lVar19 + -1;
      uVar10 = uVar15;
      iVar26 = iVar35;
    }
    if (iVar32 < iVar26) {
      iVar9 = iVar33 + -1;
    }
    else {
      iVar18 = iVar33 + 1;
    }
  } while (iVar18 <= iVar9);
  uVar10 = param_2;
  if ((int)param_2 < (int)param_3) {
    lVar24 = *(long *)(param_1 + 0x30);
    psVar16 = (short *)(*(long *)(param_1 + 0x18) + local_38 * 2);
    pbVar25 = (byte *)(lVar24 + local_38 + (int)(uVar12 * (iVar18 + -1)));
    lVar19 = local_38 << 2;
    uVar15 = param_2;
    do {
      iVar33 = ((int)psVar16[1] - (int)*psVar16) * param_14;
      iVar9 = (int)((uint)*pbVar25 * iVar33 << (ulong)(param_15 & 0x1f)) >> 2;
      if (iVar18 < iVar20) {
        iVar33 = (int)((uint)*(byte *)(lVar24 + (int)(uVar15 + iVar18 * uVar12)) * iVar33 <<
                      (ulong)(param_15 & 0x1f)) >> 2;
      }
      else {
        iVar33 = *(int *)(param_5 + lVar19);
      }
      lVar28 = (long)(int)uVar15;
      if ((0 < iVar9) &&
         (iVar9 = iVar9 + *(int *)((long)register0x00000008 + lVar28 * 4 + uVar11 * -4 + -0xc0),
         iVar9 < 0)) {
        iVar9 = 0;
      }
      if ((0 < iVar33) &&
         (iVar33 = iVar33 + *(int *)((long)register0x00000008 + lVar28 * 4 + uVar11 * -4 + -0xc0),
         iVar33 < 0)) {
        iVar33 = 0;
      }
      iVar26 = *(int *)(param_4 + lVar19);
      if (0 < iVar18 + -1) {
        iVar9 = iVar9 + iVar26;
      }
      if (0 < iVar26) {
        uVar10 = uVar15;
      }
      iVar33 = (iVar33 + iVar26) - iVar9;
      uVar15 = uVar15 + 1;
      if (iVar33 < 0) {
        iVar33 = 0;
      }
      *(int *)((long)register0x00000008 + lVar28 * 4 + lVar29 + -0xc0) = iVar9;
      *(int *)((long)register0x00000008 + lVar28 * 4 + uVar11 * -2 + -0xc0) = iVar33;
      psVar16 = psVar16 + 1;
      pbVar25 = pbVar25 + 1;
      lVar19 = lVar19 + 4;
    } while (param_3 != uVar15);
  }
  iVar20 = 6;
  iVar9 = 0;
  lVar19 = (long)register0x00000008 + lVar21 + uVar11 * -3 + -0xc0;
  iVar18 = param_15 * 8;
  uVar12 = (uint)(1 < param_14);
  iVar33 = 0x40;
  do {
    iVar26 = iVar33 + iVar9 >> 1;
    bVar2 = 0;
    lVar24 = (long)register0x00000008 + lVar21 + lVar29 + -0xc0;
    lVar28 = (long)register0x00000008 + lVar21 + uVar11 * -2 + -0xc0;
    lVar22 = lVar19;
    lVar27 = param_5 + lVar21;
    iVar31 = 0;
    for (uVar15 = param_3; (int)param_2 < (int)uVar15; uVar15 = uVar15 - 1) {
      iVar35 = *(int *)(lVar24 + -4) + (iVar26 * *(int *)(lVar28 + -4) >> 6);
      bVar7 = (bool)(*(int *)(lVar22 + -4) <= iVar35 | bVar2);
      bVar2 = 0;
      if (bVar7) {
        bVar2 = 1;
        iVar13 = *(int *)(lVar27 + -4);
        if (iVar35 < *(int *)(lVar27 + -4)) {
          iVar13 = iVar35;
        }
        iVar13 = iVar31 + iVar13;
      }
      else {
        iVar13 = iVar31 + iVar30;
        if (iVar35 < iVar30) {
          iVar13 = iVar31;
        }
      }
      lVar27 = lVar27 + -4;
      lVar24 = lVar24 + -4;
      lVar28 = lVar28 + -4;
      lVar22 = lVar22 + -4;
      iVar31 = iVar13;
    }
    iVar35 = iVar26;
    if (iVar31 <= iVar32) {
      iVar35 = iVar33;
      iVar9 = iVar26;
    }
    iVar20 = iVar20 + -1;
    iVar33 = iVar35;
  } while (iVar20 != 0);
  if ((int)param_2 < (int)param_3) {
    lVar24 = 0;
    iVar20 = 0;
    bVar2 = 0;
    lVar28 = lVar21 + -4;
    do {
      bVar6 = bVar2 ^ 1;
      bVar2 = 1;
      iVar33 = *(int *)((long)&uStack_c4 + lVar24 + lVar28 + lVar29 + 4) +
               (iVar9 * *(int *)((long)&uStack_c4 + lVar24 + lVar28 + uVar11 * -2 + 4) >> 6);
      iVar26 = iVar33;
      if ((bool)(iVar33 < *(int *)((long)&uStack_c4 + lVar24 + lVar28 + uVar11 * -3 + 4) & bVar6)) {
        bVar2 = 0;
        iVar26 = iVar30;
        if (iVar33 < iVar30) {
          iVar26 = 0;
        }
      }
      iVar33 = *(int *)(param_5 + lVar28 + lVar24);
      if (iVar26 < iVar33) {
        iVar33 = iVar26;
      }
      *(int *)(param_11 + lVar28 + lVar24) = iVar33;
      lVar24 = lVar24 + -4;
      iVar20 = iVar20 + iVar33;
    } while (lVar24 != ~(ulong)(iVar5 - param_2) * 4);
  }
  else {
    iVar20 = 0;
  }
  lVar21 = param_11 + lVar21;
  lVar29 = local_38 * 2;
  uVar15 = param_3;
  while( true ) {
    uVar11 = (ulong)uVar15;
    uVar4 = uVar15 - 1;
    if ((int)uVar4 <= (int)uVar10) break;
    lVar24 = *(long *)(param_1 + 0x18);
    iVar9 = *(int *)(lVar21 + -4);
    iVar35 = (int)*(short *)(lVar24 + uVar34 + -2);
    iVar26 = *(short *)(lVar24 + uVar34) - iVar35;
    iVar31 = (int)*(short *)(lVar24 + uVar34) - (int)*(short *)(lVar24 + lVar29);
    iVar33 = 0;
    if (iVar31 != 0) {
      iVar33 = (iVar32 - iVar20) / iVar31;
    }
    iVar31 = ((iVar32 - iVar20) - iVar31 * iVar33) - (iVar35 - *(short *)(lVar24 + lVar29));
    if (iVar31 < 0) {
      iVar31 = 0;
    }
    iVar31 = iVar31 + iVar9 + iVar33 * iVar26;
    iVar33 = iVar30 + 8;
    if (iVar30 + 8 < *(int *)(lVar19 + -4)) {
      iVar33 = *(int *)(lVar19 + -4);
    }
    if (iVar33 <= iVar31) {
      if (param_17 == 0) {
        iVar9 = ec_dec_bit_logp(param_16,1);
        if (iVar9 == 0) {
LAB_00113a88:
          iVar9 = *(int *)(lVar21 + -4);
          iVar20 = iVar20 + 8;
          iVar31 = iVar31 + -8;
          goto LAB_00113a94;
        }
        if (uVar14 != 0) goto LAB_00113bb4;
      }
      else {
        if ((int)(param_2 + 2) < (int)uVar15) {
          iVar9 = 9;
          if ((int)uVar4 < param_18) {
            iVar9 = 7;
          }
          if (iVar31 <= (int)((long)((ulong)(uint)(iVar26 * iVar9 << (ulong)(param_15 & 0x1f)) <<
                                    0x23) >> 0x24) || param_19 < (int)uVar4) {
            ec_enc_bit_logp(param_16,0,1);
            goto LAB_00113a88;
          }
        }
        ec_enc_bit_logp(param_16,1);
        if (uVar14 != 0) goto LAB_00113fe8;
      }
      *param_7 = 0;
      goto LAB_00113b38;
    }
LAB_00113a94:
    iVar9 = uVar14 + iVar9;
    if (uVar14 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = (uint)(byte)(&DAT_001298b8)[(int)(uVar4 - param_2)];
    }
    iVar20 = (iVar20 - iVar9) + uVar14;
    if (iVar31 < iVar30) {
      *(undefined4 *)(lVar21 + -4) = 0;
    }
    else {
      iVar20 = iVar20 + iVar30;
      *(int *)(lVar21 + -4) = iVar30;
    }
    lVar21 = lVar21 + -4;
    uVar34 = uVar34 - 2;
    lVar19 = lVar19 + -4;
    uVar15 = uVar4;
  }
  iVar32 = iVar32 + (uint)(7 < param_9) * 8;
  if (uVar14 == 0) {
    uVar34 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1;
    *param_7 = 0;
LAB_00113b38:
    if ((int)param_2 < 0) goto LAB_00113b44;
LAB_00113be4:
    iVar32 = iVar32 + local_54;
  }
  else {
    uVar34 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1;
    if (param_17 == 0) {
LAB_00113bb4:
      iVar9 = ec_dec_uint(param_16,(uVar15 + 1) - param_2);
      uVar14 = param_2 + iVar9;
      *param_7 = uVar14;
    }
    else {
LAB_00113fe8:
      uVar14 = *param_7;
      if ((int)uVar15 < (int)*param_7) {
        uVar14 = uVar15;
      }
      *param_7 = uVar14;
      ec_enc_uint(param_16,uVar14 - param_2,(uVar15 + 1) - param_2);
      uVar14 = *param_7;
    }
    if ((int)uVar14 <= (int)param_2) goto LAB_00113be4;
LAB_00113b44:
    if (local_54 != 0) {
      if (param_17 == 0) {
        iVar9 = ec_dec_bit_logp(param_16,1);
        *param_8 = iVar9;
      }
      else {
        ec_enc_bit_logp(param_16,*param_8,1);
      }
      goto LAB_00113bf0;
    }
  }
  *param_8 = 0;
LAB_00113bf0:
  uVar17 = (ulong)param_2;
  lVar21 = *(long *)(param_1 + 0x18);
  psVar16 = (short *)(lVar21 + lVar29);
  sVar3 = *(short *)(lVar21 + local_38 * 2);
  iVar26 = (int)sVar3;
  iVar33 = *(short *)(lVar21 + uVar34) - iVar26;
  iVar9 = 0;
  if (iVar33 != 0) {
    iVar9 = (iVar32 - iVar20) / iVar33;
  }
  iVar32 = (iVar32 - iVar20) - iVar33 * iVar9;
  if ((int)uVar15 <= (int)param_2) {
    iVar32 = 0;
LAB_00113e98:
    *param_10 = iVar32;
    if ((int)uVar17 < (int)param_3) {
      uVar34 = -(uVar17 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2;
      lVar29 = 0;
      do {
        *(int *)(param_12 + uVar34 + lVar29) = (*(int *)(param_11 + uVar34 + lVar29) >> uVar12) >> 3
        ;
        *(undefined4 *)(param_11 + uVar34 + lVar29) = 0;
        *(uint *)(param_13 + uVar34 + lVar29) = (uint)(*(int *)(param_12 + uVar34 + lVar29) < 1);
        lVar29 = lVar29 + 4;
      } while (((ulong)(uint)(iVar5 - (int)uVar17) + 1) * 4 != lVar29);
    }
    return uVar11;
  }
  uVar34 = 0;
  lVar19 = param_11 + local_38 * 4;
  psVar23 = psVar16;
  while( true ) {
    psVar23 = psVar23 + 1;
    bVar7 = uVar34 == ~param_2 + uVar15;
    *(int *)(lVar19 + uVar34 * 4) = *(int *)(lVar19 + uVar34 * 4) + (*psVar23 - iVar26) * iVar9;
    uVar34 = uVar34 + 1;
    if (bVar7) break;
    iVar26 = (int)*psVar23;
  }
  uVar34 = 0;
  iVar20 = (int)sVar3;
  while( true ) {
    psVar16 = psVar16 + 1;
    iVar9 = *psVar16 - iVar20;
    if (iVar32 < *psVar16 - iVar20) {
      iVar9 = iVar32;
    }
    bVar7 = uVar34 == ~param_2 + uVar15;
    iVar32 = iVar32 - iVar9;
    *(int *)(lVar19 + uVar34 * 4) = *(int *)(lVar19 + uVar34 * 4) + iVar9;
    uVar34 = uVar34 + 1;
    if (bVar7) break;
    iVar20 = (int)*psVar16;
  }
  lVar19 = lVar29 + 2;
  lVar22 = 0;
  iVar32 = 0;
  local_38 = local_38 * 4;
  piVar1 = (int *)(param_11 + local_38);
  lVar24 = param_12 + local_38;
  lVar28 = param_13 + local_38;
  iVar20 = *piVar1;
  iVar9 = (int)*(short *)(lVar21 + lVar19) - (int)sVar3 << (ulong)(param_15 & 0x1f);
  if (iVar9 < 2) goto LAB_00113e68;
LAB_00113d18:
  iVar31 = (int)uVar17;
  iVar33 = param_14 * iVar9;
  iVar26 = iVar20 - *(int *)(param_5 + local_38 + lVar22);
  if (iVar26 < 0) {
    iVar26 = 0;
  }
  iVar20 = iVar20 - iVar26;
  *(int *)((long)piVar1 + lVar22) = iVar20;
  if (param_14 == 2 && 2 < iVar9) {
    if ((*param_8 == 0) && (iVar31 < (int)*param_7)) {
      iVar33 = iVar33 + 1;
      iVar9 = iVar33 * 8;
      iVar13 = (*(short *)(*(long *)(param_1 + 0x38) + lVar29) + iVar18) * iVar33;
      iVar35 = (iVar13 >> 1) + iVar33 * -0x15;
      goto LAB_00113d70;
    }
    iVar13 = (*(short *)(*(long *)(param_1 + 0x38) + lVar29) + iVar18) * iVar33;
    iVar35 = iVar33 * -0x15 + (iVar13 >> 1);
  }
  else {
    iVar13 = (*(short *)(*(long *)(param_1 + 0x38) + lVar29) + iVar18) * iVar33;
    iVar35 = iVar33 * -0x15 + (iVar13 >> 1);
    if (iVar9 == 2) {
      iVar9 = iVar33 * 8;
      iVar35 = iVar35 + (iVar9 >> 2);
      goto LAB_00113d70;
    }
  }
  iVar9 = iVar33 * 8;
LAB_00113d70:
  iVar8 = iVar20 + iVar35;
  if (iVar8 < iVar33 * 0x10) {
    iVar35 = iVar35 + (iVar13 >> 2);
    iVar8 = iVar20 + iVar35;
  }
  else if (iVar8 < iVar33 * 0x18) {
    iVar35 = iVar35 + (iVar13 >> 3);
    iVar8 = iVar20 + iVar35;
  }
  iVar20 = 0;
  if (iVar9 != 0) {
    iVar20 = (iVar8 + iVar33 * 4) / iVar9;
  }
  if (iVar20 < 0) {
    iVar20 = 0;
  }
  *(int *)(lVar24 + lVar22) = iVar20;
  if (*(int *)((long)piVar1 + lVar22) >> 3 < param_14 * iVar20) {
    iVar20 = (*(int *)((long)piVar1 + lVar22) >> uVar12) >> 3;
  }
  if (8 < iVar20) {
    iVar20 = 8;
  }
  *(int *)(lVar24 + lVar22) = iVar20;
  *(uint *)(lVar28 + lVar22) = (uint)(iVar35 + *(int *)((long)piVar1 + lVar22) <= iVar20 * iVar9);
  *(int *)((long)piVar1 + lVar22) =
       *(int *)((long)piVar1 + lVar22) + param_14 * *(int *)(lVar24 + lVar22) * -8;
  if (iVar26 == 0) goto LAB_00113e84;
  do {
    iVar20 = iVar26 >> uVar12 + 3;
    iVar9 = iVar26 - iVar32;
    iVar31 = (int)uVar17;
    iVar32 = 8 - *(int *)(lVar24 + lVar22);
    if (iVar32 < iVar20) {
      iVar20 = iVar32;
    }
    *(int *)(lVar24 + lVar22) = *(int *)(lVar24 + lVar22) + iVar20;
    iVar32 = iVar26 + param_14 * iVar20 * -8;
    *(uint *)(lVar28 + lVar22) = (uint)(iVar9 <= param_14 * iVar20 * 8);
    lVar29 = lVar19;
    while( true ) {
      uVar17 = (ulong)(iVar31 + 1U);
      if ((int)uVar15 <= (int)(iVar31 + 1U)) goto LAB_00113e98;
      lVar22 = lVar22 + 4;
      lVar19 = lVar29 + 2;
      iVar20 = iVar32 + *(int *)((long)piVar1 + lVar22);
      iVar9 = (int)*(short *)(lVar21 + lVar19) - (int)*(short *)(lVar21 + lVar29) <<
              (ulong)(param_15 & 0x1f);
      if (1 < iVar9) goto LAB_00113d18;
LAB_00113e68:
      iVar31 = (int)uVar17;
      iVar26 = iVar20 - iVar30;
      if (iVar26 < 0) {
        iVar26 = 0;
      }
      *(int *)((long)piVar1 + lVar22) = iVar20 - iVar26;
      *(undefined4 *)(lVar24 + lVar22) = 0;
      *(undefined4 *)(lVar28 + lVar22) = 1;
      if (iVar26 != 0) break;
LAB_00113e84:
      iVar32 = 0;
      lVar29 = lVar19;
    }
  } while( true );
}

