// 功能：功能未能确认；可见对 ec_tell_frac、ec_dec_bits 的调用。
// rea decompile_all
// name: quant_all_bands
// address: 0x1092e0
// body: available
// range: 0x1092e0-0x109a03 inclusive
// range: 0x109a08-0x109b73 inclusive
// range: 0x109b78-0x109d63 inclusive
// range: 0x109d68-0x109e23 inclusive
// range: 0x109e28-0x109fb3 inclusive
// range: 0x109fb8-0x10a0cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void quant_all_bands(int param_1,long param_2,int param_3,int param_4,long param_5,long param_6,
                    long param_7,undefined8 param_8,long param_9,int param_10,int param_11,
                    int param_12,int param_13,long param_14,int param_15,int param_16,
                    undefined8 param_17,uint param_18,int param_19,undefined4 *param_20)

{
  bool bVar1;
  byte *pbVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  short sVar14;
  uint uVar15;
  undefined8 uVar16;
  byte bVar17;
  byte bVar18;
  short sVar19;
  short sVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  short *psVar26;
  short *psVar27;
  long lVar28;
  short *psVar29;
  uint uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  short *psVar34;
  short *psVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  ulong uVar40;
  short *psVar41;
  long lVar42;
  uint uVar43;
  short *psVar44;
  uint auStack_1e0 [2];
  long lStack_1d8;
  uint auStack_1d0 [4];
  byte *local_a0;
  byte *local_98;
  int *local_88;
  int local_80;
  int local_7c;
  int local_74;
  int *local_70;
  long local_68;
  int local_60;
  uint local_5c;
  int local_58;
  short local_54;
  short local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40 [2];
  long local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined8 local_20;
  int local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar31 = (long)param_3;
  lVar28 = *(long *)(param_2 + 0x18);
  bVar1 = true;
  sVar19 = *(short *)(lVar28 + lVar31 * 2);
  iVar4 = (param_6 != 0) + 1;
  local_2c = param_13;
  local_28 = param_11;
  uVar8 = 1 << (ulong)(param_18 & 0x1f);
  uVar37 = uVar8;
  if (param_10 == 0) {
    uVar37 = 1;
  }
  iVar9 = (int)sVar19 * uVar8;
  iVar39 = (int)*(short *)(lVar28 + (long)*(int *)(param_2 + 8) * 2 + -2) * uVar8;
  lVar32 = (long)iVar9;
  uVar10 = (iVar39 - iVar9) * iVar4;
  lVar13 = -((-(ulong)(uVar10 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar10 << 1) + 0x10 &
            0xfffffffffffffff0);
  psVar3 = (short *)((long)auStack_1d0 + lVar13 + 0x10);
  local_20 = param_17;
  local_8 = *param_20;
  lVar33 = iVar39 - lVar32;
  local_68 = param_5 + (long)iVar39 * 2;
  psVar5 = (short *)(lVar28 + lVar31 * 2);
  if (param_4 <= param_3) {
LAB_00109d3c:
    *param_20 = local_8;
    return;
  }
  uVar10 = (1 << (ulong)(uVar37 & 0x1f)) - 1;
  local_a0 = (byte *)(param_7 + iVar4 * param_3);
  lVar42 = (long)iVar4;
  local_98 = (byte *)(param_7 + (long)(iVar4 + iVar4 * param_3) + -1);
  iVar12 = param_4 + -1;
  local_70 = (int *)(param_14 + lVar31 * 4);
  local_7c = param_19 - param_3;
  local_80 = 0;
  psVar44 = psVar5;
  local_88 = (int *)(param_9 + lVar31 * 4);
  local_40[0] = param_1;
  local_38 = param_2;
  local_10 = param_8;
  iVar39 = param_3;
  do {
    uVar30 = uVar8 * (int)sVar19;
    uVar40 = -(ulong)(uVar30 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar30 << 1;
    psVar26 = (short *)(param_6 + uVar40);
    sVar20 = psVar44[1];
    if (param_6 == 0) {
      psVar26 = (short *)0x0;
    }
    local_30 = iVar39;
    iVar21 = ec_tell_frac(param_17);
    iVar11 = ((int)sVar20 - (int)sVar19) * uVar8;
    iVar6 = param_16 - iVar21;
    if (param_3 == iVar39) {
      iVar6 = param_16;
    }
    iVar24 = param_15 - iVar21;
    local_18 = iVar24 + -1;
    if (iVar39 < param_19) {
      iVar23 = local_7c;
      if (3 < local_7c) {
        iVar23 = 3;
      }
      iVar22 = 0;
      if (iVar23 != 0) {
        iVar22 = iVar6 / iVar23;
      }
      if (0x3fff < iVar24) {
        iVar24 = 0x3fff;
      }
      local_74 = iVar22 + *local_88;
      if (iVar24 < iVar22 + *local_88) {
        local_74 = iVar24;
      }
      if (local_74 < 0) {
        local_74 = 0;
      }
    }
    else {
      local_74 = 0;
    }
    if (((param_1 == 0) && ((int)((int)*psVar5 * uVar8) <= (int)((int)*psVar44 * uVar8 - iVar11)))
       && ((bool)(local_80 == 0 | bVar1))) {
      local_80 = iVar39;
    }
    local_24 = *local_70;
    if (iVar39 < *(int *)(param_2 + 0xc)) {
      psVar29 = (short *)(param_5 + uVar40);
      psVar27 = psVar26;
    }
    else {
      local_68 = 0;
      psVar27 = psVar3;
      if (param_6 == 0) {
        psVar27 = psVar26;
      }
      psVar29 = psVar3;
    }
    if (iVar39 == iVar12) {
      local_68 = 0;
    }
    if ((local_80 == 0) ||
       (((param_11 == 3 && (int)uVar37 < 2) && *local_70 < 0) == (param_11 != 3 || 1 < (int)uVar37))
       ) {
      uVar40 = 0xffffffff;
      uVar30 = uVar10;
      uVar43 = uVar10;
    }
    else {
      lVar31 = (long)local_80 * 2;
      psVar26 = (short *)(lVar28 + lVar31);
      uVar30 = ((int)*(short *)(lVar28 + (long)local_80 * 2) * uVar8 - iVar9) - iVar11;
      if ((int)uVar30 < 0) {
        uVar30 = 0;
      }
      uVar40 = (ulong)uVar30;
      iVar24 = local_80;
      while( true ) {
        psVar26 = psVar26 + -1;
        iVar23 = iVar24 + -1;
        if ((int)((int)*psVar26 * uVar8) <= (int)(iVar9 + uVar30)) break;
        iVar24 = iVar23;
      }
      psVar26 = (short *)(lVar28 + lVar31 + -2);
      iVar22 = local_80 + -1;
      do {
        psVar26 = psVar26 + 1;
        iVar22 = iVar22 + 1;
      } while ((int)((int)*psVar26 * uVar8) < (int)(iVar11 + iVar9 + uVar30));
      uVar43 = 0;
      uVar30 = 0;
      iVar24 = iVar24 * iVar4;
      lVar31 = param_7 + iVar24;
      do {
        iVar23 = iVar23 + 1;
        uVar30 = uVar30 | *(byte *)((lVar31 - iVar24) + (long)(iVar24 - iVar4));
        pbVar2 = (byte *)(lVar31 + -1);
        lVar31 = lVar31 + lVar42;
        uVar43 = uVar43 | *pbVar2;
      } while (iVar23 < iVar22);
    }
    iVar24 = (int)uVar40;
    if (param_12 == 0 || param_13 != iVar39) {
      if (param_12 == 0) goto LAB_00109608;
      iVar23 = local_74 >> 1;
      if (iVar24 == -1) {
        if (iVar39 != iVar12) {
          sVar19 = *psVar44;
          *(long *)((long)auStack_1e0 + lVar13 + 8) = local_68;
          *(uint *)((long)auStack_1d0 + lVar13) = uVar30;
          *(undefined2 *)((long)auStack_1e0 + lVar13) = 0x7fff;
          bVar17 = FUN_00108d50(local_40,psVar29,iVar11,iVar23,uVar37,0,param_18,
                                psVar3 + ((int)((int)sVar19 * uVar8) - lVar32));
          lVar31 = 0;
          goto LAB_00109a90;
        }
        *(long *)((long)auStack_1e0 + lVar13 + 8) = local_68;
        *(undefined2 *)((long)auStack_1e0 + lVar13) = 0x7fff;
        *(uint *)((long)auStack_1d0 + lVar13) = uVar30;
        bVar17 = FUN_00108d50(local_40,psVar29,iVar11,iVar23,uVar37,0,param_18,0);
        lVar31 = 0;
        psVar26 = (short *)0x0;
      }
      else {
        uVar40 = -(uVar40 >> 0x1f) & 0xfffffffe00000000 | uVar40 << 1;
        if (iVar39 == iVar12) {
          *(long *)((long)auStack_1e0 + lVar13 + 8) = local_68;
          *(undefined2 *)((long)auStack_1e0 + lVar13) = 0x7fff;
          *(uint *)((long)auStack_1d0 + lVar13) = uVar30;
          bVar17 = FUN_00108d50(local_40,psVar29,iVar11,iVar23,uVar37,(long)psVar3 + uVar40,param_18
                                ,0);
          psVar26 = (short *)0x0;
          lVar31 = (long)psVar3 + uVar40 + lVar33 * 2;
        }
        else {
          sVar19 = *psVar44;
          *(long *)((long)auStack_1e0 + lVar13 + 8) = local_68;
          *(uint *)((long)auStack_1d0 + lVar13) = uVar30;
          *(undefined2 *)((long)auStack_1e0 + lVar13) = 0x7fff;
          bVar17 = FUN_00108d50(local_40,psVar29,iVar11,iVar23,uVar37,(long)psVar3 + uVar40,param_18
                                ,psVar3 + ((int)((int)sVar19 * uVar8) - lVar32));
          lVar31 = (long)psVar3 + uVar40 + lVar33 * 2;
LAB_00109a90:
          psVar26 = psVar3 + lVar33 + ((int)((int)*psVar44 * uVar8) - lVar32);
        }
      }
      *(long *)((long)auStack_1e0 + lVar13 + 8) = local_68;
      *(undefined2 *)((long)auStack_1e0 + lVar13) = 0x7fff;
      *(uint *)((long)auStack_1d0 + lVar13) = uVar43;
      bVar18 = FUN_00108d50(local_40,psVar27,iVar11,iVar23,uVar37,lVar31,param_18,psVar26);
    }
    else {
      if ((param_1 == 0) && (0 < (int)((int)*psVar44 * uVar8 - iVar9))) {
        lVar31 = 0;
        do {
          iVar23 = (int)lVar31;
          psVar3[lVar31] = (short)((int)psVar3[lVar31] + (int)psVar3[lVar33 + lVar31] >> 1);
          lVar31 = lVar31 + 1;
        } while (iVar23 + 1 < (int)((int)*psVar44 * uVar8 - iVar9));
      }
      param_12 = 0;
LAB_00109608:
      iVar23 = local_40[0];
      psVar26 = psVar3 + iVar24;
      if (psVar27 == (short *)0x0) {
        if (iVar24 == -1) {
          psVar26 = (short *)0x0;
        }
        if (iVar39 == iVar12) {
          psVar27 = (short *)0x0;
        }
        else {
          psVar27 = psVar3 + ((int)((int)*psVar44 * uVar8) - lVar32);
        }
        *(long *)((long)auStack_1e0 + lVar13 + 8) = local_68;
        *(undefined2 *)((long)auStack_1e0 + lVar13) = 0x7fff;
        *(uint *)((long)auStack_1d0 + lVar13) = uVar30 | uVar43;
        bVar17 = FUN_00108d50(local_40,psVar29,iVar11,local_74,uVar37,psVar26,param_18,psVar27);
      }
      else {
        if (iVar24 == -1) {
          psVar26 = (short *)0x0;
        }
        if (iVar39 == iVar12) {
          psVar41 = (short *)0x0;
        }
        else {
          psVar41 = psVar3 + ((int)((int)*psVar44 * uVar8) - lVar32);
        }
        uVar30 = uVar30 | uVar43;
        local_60 = local_74;
        local_5c = uVar30;
        if (iVar11 == 1) {
          bVar17 = FUN_00107918(local_40,psVar29,psVar27,psVar41);
        }
        else {
          sVar19 = 1;
          *(uint **)((long)auStack_1d0 + lVar13) = &local_5c;
          *(uint *)((long)auStack_1e0 + lVar13) = param_18;
          uVar16 = local_20;
          *(undefined4 *)((long)auStack_1e0 + lVar13 + 8) = 1;
          FUN_00107148(local_40,&local_58,psVar29,psVar27,iVar11,&local_60,uVar37,uVar37);
          uVar15 = local_48;
          sVar20 = local_50;
          iVar24 = local_58;
          uVar43 = local_5c;
          iVar36 = (int)local_50;
          iVar22 = (int)local_54;
          if (iVar11 == 2) {
            psVar34 = psVar29;
            psVar35 = psVar29;
            if ((local_48 & 0xffffbfff) == 0) {
              local_18 = local_18 - local_44;
              iVar25 = local_60;
              if ((int)local_48 < 0x2001) {
                sVar20 = -1;
                psVar35 = psVar27;
              }
              else {
                sVar20 = -1;
                psVar34 = psVar27;
              }
            }
            else {
              iVar25 = local_60 + -8;
              local_18 = local_18 - (local_44 + 8);
              if ((int)local_48 < 0x2001) {
                psVar35 = psVar27;
              }
              else {
                psVar34 = psVar27;
              }
              if (iVar23 == 0) {
                sVar19 = ec_dec_bits(uVar16,1);
                sVar19 = sVar19 * -2 + 1;
                sVar20 = -sVar19;
              }
              else {
                iVar38 = (int)*psVar34 * (int)psVar35[1] - (int)psVar34[1] * (int)*psVar35;
                ec_enc_bits(uVar16,-(iVar38 >> 0x1f),1);
                sVar19 = (short)(iVar38 >> 0x1f) * 2 + 1;
                sVar20 = -sVar19;
              }
            }
            *(long *)((long)auStack_1e0 + lVar13 + 8) = local_68;
            *(undefined2 *)((long)auStack_1e0 + lVar13) = 0x7fff;
            *(uint *)((long)auStack_1d0 + lVar13) = uVar30;
            bVar17 = FUN_00108d50(local_40,psVar34,2,iVar25,uVar37,psVar26,param_18,psVar41);
            *psVar35 = sVar20 * psVar34[1];
            psVar35[1] = sVar19 * *psVar34;
            if (iVar23 == 0) {
              *psVar29 = (short)(*psVar29 * iVar22 >> 0xf);
              psVar29[1] = (short)(psVar29[1] * iVar22 >> 0xf);
              sVar20 = (short)(*psVar27 * iVar36 >> 0xf);
              *psVar27 = sVar20;
              psVar27[1] = (short)(psVar27[1] * iVar36 >> 0xf);
              sVar19 = *psVar29;
              *psVar29 = sVar19 - sVar20;
              *psVar27 = sVar19 + *psVar27;
              sVar19 = psVar29[1];
              psVar29[1] = sVar19 - psVar27[1];
              psVar27[1] = sVar19 + psVar27[1];
joined_r0x001099fc:
              if (iVar24 != 0) {
                lVar31 = 0;
                do {
                  psVar27[lVar31] = -psVar27[lVar31];
                  lVar31 = lVar31 + 1;
                } while ((int)lVar31 < iVar11);
              }
            }
          }
          else {
            iVar25 = local_18 - local_44;
            iVar36 = (local_60 - local_4c) / 2;
            if (local_60 < iVar36) {
              iVar36 = local_60;
            }
            if (iVar36 < 0) {
              iVar36 = 0;
            }
            iVar38 = local_60 - iVar36;
            local_18 = iVar25;
            if (iVar36 < iVar38) {
              *(short *)((long)auStack_1e0 + lVar13) = local_50;
              *(undefined8 *)((long)auStack_1e0 + lVar13 + 8) = 0;
              *(int *)((long)auStack_1d0 + lVar13) = (int)uVar43 >> (uVar37 & 0x1f);
              bVar17 = FUN_00108d50(local_40,psVar27,iVar11,iVar38,uVar37,0,param_18,0);
              iVar38 = iVar38 - (iVar25 - local_18);
              if (0x18 < iVar38 && uVar15 != 0x4000) {
                iVar36 = iVar36 + iVar38 + -0x18;
              }
              *(long *)((long)auStack_1e0 + lVar13 + 8) = local_68;
              *(uint *)((long)auStack_1d0 + lVar13) = local_5c;
              *(undefined2 *)((long)auStack_1e0 + lVar13) = 0x7fff;
              bVar18 = FUN_00108d50(local_40,psVar29,iVar11,iVar36,uVar37,psVar26,param_18,psVar41);
              bVar17 = bVar17 | bVar18;
            }
            else {
              *(long *)((long)auStack_1e0 + lVar13 + 8) = local_68;
              *(uint *)((long)auStack_1d0 + lVar13) = local_5c;
              *(undefined2 *)((long)auStack_1e0 + lVar13) = 0x7fff;
              bVar17 = FUN_00108d50(local_40,psVar29,iVar11,iVar36,uVar37,psVar26,param_18,psVar41);
              uVar30 = local_5c;
              iVar36 = iVar36 - (iVar25 - local_18);
              if (0x18 < iVar36 && uVar15 != 0) {
                iVar38 = iVar38 + iVar36 + -0x18;
              }
              *(short *)((long)auStack_1e0 + lVar13) = sVar20;
              *(undefined8 *)((long)auStack_1e0 + lVar13 + 8) = 0;
              *(int *)((long)auStack_1d0 + lVar13) = (int)uVar30 >> (uVar37 & 0x1f);
              bVar18 = FUN_00108d50(local_40,psVar27,iVar11,iVar38,uVar37,0,param_18,0);
              bVar17 = bVar17 | bVar18;
            }
            if (iVar23 == 0) {
              iVar23 = iVar22 >> 1;
              if (iVar11 < 1) {
                iVar23 = iVar23 * iVar23;
                iVar36 = iVar23;
                if (iVar23 < 0x27525) goto LAB_00109888;
              }
              else {
                lVar31 = 0;
                iVar36 = 0;
                uVar30 = 0;
                do {
                  sVar19 = psVar27[lVar31];
                  psVar26 = psVar29 + lVar31;
                  lVar31 = lVar31 + 1;
                  iVar36 = iVar36 + (int)sVar19 * (int)sVar19;
                  uVar30 = uVar30 + (int)*psVar26 * (int)sVar19;
                } while ((int)lVar31 < iVar11);
                iVar25 = ((int)((uVar30 & 0xffff) * iVar22) >> 0xf) +
                         ((int)uVar30 >> 0x10) * iVar22 * 2;
                iVar36 = iVar36 + iVar23 * iVar23;
                iVar23 = iVar36 + iVar25 * -2;
                iVar36 = iVar36 + iVar25 * 2;
                if (iVar23 < 0x27525 || iVar36 < 0x27525) {
                  lVar31 = 0;
                  do {
                    psVar27[lVar31] = psVar29[lVar31];
                    lVar31 = lVar31 + 1;
                  } while ((int)lVar31 < iVar11);
                  goto joined_r0x001099fc;
                }
              }
              iVar25 = 0x1f - (int)LZCOUNT(iVar23) >> 1;
              iVar38 = 0x1f - (int)LZCOUNT(iVar36) >> 1;
              sVar19 = celt_rsqrt_norm(iVar23 >> ((iVar25 + -7) * 2 & 0x1fU));
              sVar20 = celt_rsqrt_norm(iVar36 >> ((iVar38 + -7) * 2 & 0x1fU));
              if (0 < iVar11) {
                uVar30 = iVar38 + 1;
                uVar43 = iVar25 + 1;
                lVar31 = 0;
                do {
                  sVar14 = (short)((uint)(psVar29[lVar31] * iVar22) >> 0xf);
                  sVar7 = psVar27[lVar31];
                  psVar29[lVar31] =
                       (short)(((1 << (ulong)(uVar43 & 0x1f)) >> 1) +
                               (int)(short)(sVar14 - sVar7) * (int)sVar19 >> (uVar43 & 0x1f));
                  psVar27[lVar31] =
                       (short)(((1 << (ulong)(uVar30 & 0x1f)) >> 1) +
                               (int)(short)(sVar14 + sVar7) * (int)sVar20 >> (uVar30 & 0x1f));
                  lVar31 = lVar31 + 1;
                } while ((int)lVar31 < iVar11);
                goto joined_r0x001099fc;
              }
            }
          }
        }
      }
LAB_00109888:
      bVar18 = bVar17;
    }
    iVar39 = iVar39 + 1;
    psVar44 = psVar44 + 1;
    bVar1 = iVar11 * 8 < local_74;
    *local_a0 = bVar17;
    *local_98 = bVar18;
    local_a0 = local_a0 + lVar42;
    local_98 = local_98 + lVar42;
    local_70 = local_70 + 1;
    local_7c = local_7c + -1;
    param_16 = iVar6 + iVar21 + *local_88;
    if (param_4 == iVar39) goto LAB_00109d3c;
    sVar19 = *psVar44;
    local_88 = local_88 + 1;
  } while( true );
}

