// 功能：功能未能确认；可见对 silk_InitDecoder、silk_Decode 的调用。
// rea decompile_all
// name: FUN_0011541c
// address: 0x11541c
// body: available
// range: 0x11541c-0x11541f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011541c(int *param_1,long param_2,int param_3,undefined2 *param_4,uint param_5,
                  int param_6)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  bool bVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  undefined2 uVar19;
  undefined2 *puVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined2 *puVar23;
  uint uVar24;
  undefined8 uVar25;
  bool bVar26;
  uint uVar27;
  int iVar28;
  undefined1 auStack_190 [128];
  uint uStack_a8;
  int iStack_a4;
  undefined1 *puStack_98;
  ulong uStack_90;
  undefined1 *puStack_88;
  undefined4 uStack_74;
  long lStack_68;
  long lStack_60;
  int iStack_58;
  int iStack_54;
  undefined1 auStack_50 [8];
  uint uStack_48;
  uint uStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined6 uStack_3e;
  undefined1 auStack_38 [8];
  int iStack_30;
  int iStack_20;
  uint uStack_18;
  
  puVar5 = auStack_190 + 0x80;
  iVar15 = *param_1;
  iVar11 = param_1[1];
  uVar12 = param_1[3] / 0x32;
  uStack_44 = 0;
  iVar13 = (int)uVar12 >> 3;
  uVar22 = (int)uVar12 >> 2;
  if ((int)param_5 < iVar13) {
    return 0xfffffffe;
  }
  uVar14 = (int)uVar12 >> 1;
  uVar24 = (param_1[3] / 0x19) * 3;
  if ((int)param_5 < (int)uVar24) {
    uVar24 = param_5;
  }
  iStack_58 = param_3;
  if (param_3 < 2) {
    if (param_1[0xf] < (int)uVar24) {
      uVar24 = param_1[0xf];
    }
LAB_00115ba4:
    iStack_54 = param_1[0xe];
    if (iStack_54 == 0) {
      iVar13 = param_1[2];
      if (0 < (int)(uVar24 * iVar13)) {
        lVar18 = 0;
        do {
          param_4[lVar18] = 0;
          lVar18 = lVar18 + 1;
        } while ((int)lVar18 < (int)(uVar24 * iVar13));
      }
LAB_00115bfc:
      return (ulong)uVar24;
    }
    if ((int)uVar12 < (int)uVar24) {
      uVar22 = uVar24;
      do {
        uVar14 = uVar22;
        if ((int)uVar12 < (int)uVar22) {
          uVar14 = uVar12;
        }
        uVar17 = FUN_00115420(param_1,0,0,param_4,uVar14,0);
        iVar13 = (int)uVar17;
        uVar22 = uVar22 - iVar13;
        if (iVar13 < 0) {
          return uVar17;
        }
        param_4 = param_4 + iVar13 * param_1[2];
      } while (0 < (int)uVar22);
      goto LAB_00115bfc;
    }
    uVar27 = uVar24;
    if ((((int)uVar24 < (int)uVar12) && (uVar27 = uVar14, (int)uVar24 <= (int)uVar14)) &&
       (uVar27 = uVar22,
       ((int)uVar14 <= (int)uVar24 || (int)uVar24 <= (int)uVar22) || iStack_54 == 1000)) {
      uVar27 = uVar24;
    }
    lStack_60 = 0;
    iVar28 = iStack_54;
LAB_001154e8:
    if ((int)uVar24 < (int)uVar27) {
      return 0xffffffff;
    }
    lStack_68 = (long)param_1 + (long)iVar15;
    if (iStack_54 == 0x3ea) {
      bVar4 = false;
      goto LAB_001157bc;
    }
    iVar10 = param_1[2];
    bVar4 = false;
    uStack_90 = 1;
LAB_00115524:
    if ((int)uVar14 < (int)uVar27) {
      uVar14 = uVar27;
    }
    lVar18 = -((-(ulong)(uVar14 * iVar10 >> 0x1f) & 0xfffffffe00000000 |
               (ulong)(uVar14 * iVar10) << 1) + 0x10 & 0xfffffffffffffff0);
    puVar6 = auStack_190 + lVar18 + 0x80;
    puVar8 = auStack_190 + lVar18 + 0x80;
    puVar5 = auStack_190 + lVar18 + 0x80;
    puVar7 = auStack_190 + lVar18 + 0x80;
    puStack_88 = auStack_190 + lVar18 + 0x80;
    if (iVar28 == 0x3ea) {
      silk_InitDecoder((long)param_1 + (long)iVar11);
    }
    iVar15 = 0;
    if (param_1[3] != 0) {
      iVar15 = (int)(uVar27 * 1000) / param_1[3];
    }
    if (iVar15 < 10) {
      iVar15 = 10;
    }
    param_1[8] = iVar15;
    if (lStack_60 == 0) {
      iVar15 = 1;
    }
    else {
      param_1[5] = param_1[0xb];
      if (iStack_54 == 1000) {
        if (param_1[0xc] == 0x44d) {
          param_1[7] = 8000;
        }
        else {
          if (param_1[0xc] != 0x44e) goto LAB_00115590;
          param_1[7] = 12000;
        }
      }
      else {
LAB_00115590:
        param_1[7] = 16000;
      }
      iVar15 = param_6 << 1;
    }
    iVar28 = 0;
    do {
      while (iVar10 = silk_Decode((long)param_1 + (long)iVar11,param_1 + 4,iVar15,iVar28 == 0,
                                  auStack_38,puVar7,&uStack_48), iVar10 != 0) {
        if (iVar15 == 0) {
          return 0xfffffffd;
        }
        iVar10 = uVar27 * param_1[2];
        if (0 < iVar10) {
          lVar16 = 0;
          do {
            *(undefined2 *)(puVar7 + lVar16 * 2) = 0;
            lVar16 = lVar16 + 1;
          } while ((int)lVar16 < iVar10);
        }
        puVar7 = puVar7 + (long)iVar10 * 2;
        iVar28 = iVar28 + uVar27;
        uStack_48 = uVar27;
        if ((int)uVar27 <= iVar28) goto LAB_0011565c;
      }
      iVar28 = iVar28 + uStack_48;
      puVar7 = puVar7 + (long)(int)(uStack_48 * param_1[2]) * 2;
    } while (iVar28 < (int)uVar27);
LAB_0011565c:
    if (param_6 == 0) {
      if (lStack_60 == 0) {
LAB_00115d5c:
        uVar14 = 0;
        bVar2 = false;
        iVar15 = 0;
        uStack_a8 = 1;
        iStack_a4 = 0;
        bVar1 = false;
      }
      else {
        iVar15 = 0;
        if (param_1[0xd] == 0x3e9) {
          iVar15 = 0x14;
        }
        if (param_3 * 8 < iVar15 + (iStack_20 - (0x20 - (int)LZCOUNT(uStack_18))) + 0x11)
        goto LAB_00115d5c;
        if (iStack_54 == 0x3e9) {
          iVar15 = ec_dec_bit_logp(auStack_38,0xc);
          if (iVar15 == 0) goto LAB_00115d5c;
          iVar11 = ec_dec_bit_logp(auStack_38,1);
          iStack_a4 = ec_dec_uint(auStack_38,0x100);
          iStack_a4 = iStack_a4 + 2;
          iStack_20 = iStack_20 - (0x20 - (int)LZCOUNT(uStack_18));
        }
        else {
          iVar15 = 1;
          iVar11 = ec_dec_bit_logp(auStack_38,1);
          iStack_20 = iStack_20 - (0x20 - (int)LZCOUNT(uStack_18));
          iStack_a4 = param_3 - (iStack_20 + 7 >> 3);
        }
        iStack_58 = param_3 - iStack_a4;
        bVar1 = iStack_20 <= iStack_58 * 8;
        if (bVar1) {
          bVar2 = iVar11 != 0;
          uVar14 = (uint)(iVar11 == 0);
          uStack_a8 = uVar14;
        }
        else {
          uVar14 = 0;
          bVar2 = false;
          iVar15 = 0;
          iStack_a4 = 0;
          iStack_58 = 0;
          uStack_a8 = (uint)(iVar11 == 0);
        }
        bVar1 = bVar1 && iVar11 == 0;
        iStack_30 = iStack_30 - iStack_a4;
      }
      bVar26 = true;
      bVar9 = true;
      uStack_74 = 0x11;
      goto LAB_00115800;
    }
    uVar24 = param_1[0xc] - 0x44d;
    if (uVar24 < 4) {
      uVar14 = 0;
      bVar26 = true;
      bVar2 = false;
      uStack_a8 = 1;
      iStack_a4 = 0;
      iVar15 = 0;
      bVar9 = false;
      bVar1 = false;
      uStack_74 = 0x11;
      puStack_88 = auStack_190 + lVar18 + 0x80;
      goto LAB_00115814;
    }
    uVar14 = 0;
    bVar2 = false;
    opus_custom_decoder_ctl(lStack_68,0x271c,0x15);
    bVar26 = true;
    uStack_a8 = 1;
    opus_custom_decoder_ctl(lStack_68,0x2718,param_1[0xb]);
    iStack_a4 = 0;
    bVar9 = false;
    bVar1 = false;
    uStack_74 = 0x11;
    puStack_88 = auStack_190 + lVar18 + 0x80;
LAB_00115cf8:
    lVar18 = -((-(uStack_90 >> 0x1f) & 0xfffffffe00000000 | uStack_90 << 1) + 0x10 &
              0xfffffffffffffff0);
    puVar7 = puVar8 + lVar18;
    if ((bool)(bVar26 & bVar4)) {
      uVar24 = uVar22;
      if ((int)uVar27 < (int)uVar22) {
        uVar24 = uVar27;
      }
      FUN_00115420(param_1,0,0,(long)puVar8 + lVar18,uVar24,0);
      puStack_98 = puVar8 + lVar18;
    }
    uVar17 = 2;
    iVar15 = 0;
  }
  else {
    if (param_2 == 0) goto LAB_00115ba4;
    iStack_54 = param_1[0xd];
    uVar27 = param_1[0xf];
    ec_dec_init(auStack_38);
    iVar28 = param_1[0xe];
    lStack_60 = param_2;
    if (iVar28 < 1) goto LAB_001154e8;
    if (iStack_54 != 0x3ea) {
      if (iVar28 != 0x3ea) goto LAB_001154e8;
      iVar10 = param_1[2];
      uStack_90 = (ulong)(uVar22 * iVar10);
      if ((int)uVar24 < (int)uVar27) {
        return 0xffffffff;
      }
      lStack_68 = (long)param_1 + (long)iVar15;
      bVar4 = true;
      goto LAB_00115524;
    }
    if ((iVar28 == 0x3ea) || (param_1[0x10] != 0)) goto LAB_001154e8;
    uVar14 = uVar22;
    if ((int)uVar27 < (int)uVar22) {
      uVar14 = uVar27;
    }
    lVar18 = -((-(ulong)(uVar22 * param_1[2] >> 0x1f) & 0xfffffffe00000000 |
               (ulong)(uVar22 * param_1[2]) << 1) + 0x10 & 0xfffffffffffffff0);
    puVar5 = auStack_190 + lVar18 + 0x80;
    puStack_98 = auStack_190 + lVar18 + 0x80;
    FUN_00115420(param_1,0,0,auStack_190 + lVar18 + 0x80,uVar14,0);
    if ((int)uVar24 < (int)uVar27) {
      return 0xffffffff;
    }
    lStack_68 = (long)param_1 + (long)iVar15;
    bVar4 = true;
LAB_001157bc:
    uVar14 = 0;
    bVar2 = false;
    bVar26 = false;
    bVar9 = param_6 == 0;
    iVar15 = 0;
    uStack_a8 = 1;
    iStack_a4 = 0;
    uStack_90 = 1;
    puStack_88 = auStack_50;
    bVar1 = false;
    uStack_74 = 0;
    iStack_54 = 0x3ea;
LAB_00115800:
    uVar21 = 0x15;
    uVar24 = param_1[0xc] - 0x44d;
    puVar6 = puVar5;
    puVar8 = puVar5;
    if (uVar24 < 4) {
LAB_00115814:
      uVar21 = *(undefined4 *)(&DAT_00129908 + (ulong)uVar24 * 4);
      puVar8 = puVar6;
    }
    opus_custom_decoder_ctl(lStack_68,0x271c,uVar21);
    opus_custom_decoder_ctl(lStack_68,0x2718,param_1[0xb]);
    if (iVar15 == 0) goto LAB_00115cf8;
    bVar4 = false;
    uVar17 = -(ulong)(uVar22 * param_1[2] >> 0x1f) & 0xfffffffe00000000 |
             (ulong)(uVar22 * param_1[2]) << 1;
    puVar7 = puVar8;
  }
  lVar18 = -(uVar17 + 0x10 & 0xfffffffffffffff0);
  if (bVar2) {
    opus_custom_decoder_ctl(lStack_68,0x271a,0);
    celt_decode_with_ec(lStack_68,lStack_60 + iStack_58,iStack_a4,(long)puVar7 + lVar18,uVar22,0);
    opus_custom_decoder_ctl(lStack_68,0xfbf,&uStack_44);
  }
  opus_custom_decoder_ctl(lStack_68,0x271a,uStack_74);
  if (iStack_54 == 1000) {
    uStack_40 = 0xff;
    uStack_3f = 0xff;
    lVar16 = 0;
    iVar11 = uVar27 * param_1[2];
    if (0 < iVar11) {
      do {
        param_4[lVar16] = 0;
        lVar16 = lVar16 + 1;
      } while ((int)lVar16 < iVar11);
    }
    if ((param_1[0xe] == 0x3e9) && ((uStack_a8 != 0 || iVar15 == 0 || (param_1[0x10] == 0)))) {
      opus_custom_decoder_ctl(lStack_68,0x271a,0);
      uVar12 = 0;
      celt_decode_with_ec(lStack_68,&uStack_40,2,param_4,iVar13,0);
      iVar11 = uVar27 * param_1[2];
    }
    else {
      uVar12 = 0;
    }
  }
  else {
    if ((int)uVar27 < (int)uVar12) {
      uVar12 = uVar27;
    }
    if ((0 < param_1[0xe] && param_1[0xe] != iStack_54) && (param_1[0x10] == 0)) {
      opus_custom_decoder_ctl(lStack_68,0xfbc);
    }
    lVar16 = lStack_60;
    if (!bVar9) {
      lVar16 = 0;
    }
    uVar12 = celt_decode_with_ec(lStack_68,lVar16,iStack_58,param_4,uVar12,auStack_38);
    if (!bVar26) goto LAB_00115938;
    iVar11 = uVar27 * param_1[2];
  }
  if (0 < iVar11) {
    lVar16 = 0;
    do {
      iVar15 = (int)(short)param_4[lVar16] + (int)*(short *)(puStack_88 + lVar16 * 2);
      uVar19 = 0x7fff;
      if ((iVar15 < 0x8000) && (uVar19 = (short)iVar15, iVar15 < -0x8000)) {
        uVar19 = 0x8000;
      }
      param_4[lVar16] = uVar19;
      lVar16 = lVar16 + 1;
    } while ((int)lVar16 < iVar11);
  }
LAB_00115938:
  opus_custom_decoder_ctl(lStack_68,0x271f,&uStack_40);
  uVar25 = *(undefined8 *)(CONCAT62(uStack_3e,CONCAT11(uStack_3f,uStack_40)) + 0x40);
  if (bVar1) {
    opus_custom_decoder_ctl(lStack_68,0xfbc);
    opus_custom_decoder_ctl(lStack_68,0x271a,0);
    celt_decode_with_ec(lStack_68,lStack_60 + iStack_58,iStack_a4,(long)puVar7 + lVar18,uVar22,0);
    opus_custom_decoder_ctl(lStack_68,0xfbf,&uStack_44);
    iVar15 = param_1[2];
    FUN_00115390(param_4 + (int)((uVar27 - iVar13) * iVar15),
                 puVar7 + (long)(iVar13 * iVar15) * 2 + lVar18,
                 param_4 + (int)((uVar27 - iVar13) * iVar15),iVar13,iVar15,uVar25,param_1[3]);
  }
  if (bVar2) {
    iVar11 = param_1[2];
    iVar15 = 0;
    puVar23 = param_4;
    if (0 < iVar11) {
      do {
        if (0 < iVar13) {
          iVar28 = 0;
          puVar20 = puVar23;
          iVar10 = iVar15;
          do {
            lVar16 = (long)iVar10;
            iVar28 = iVar28 + 1;
            iVar10 = iVar10 + iVar11;
            *puVar20 = *(undefined2 *)(puVar7 + lVar16 * 2 + lVar18);
            puVar20 = puVar20 + iVar11;
          } while (iVar13 != iVar28);
        }
        iVar15 = iVar15 + 1;
        puVar23 = puVar23 + 1;
      } while (iVar15 != iVar11);
    }
    uVar17 = -(ulong)((uint)(iVar13 * iVar11) >> 0x1f) & 0xfffffffe00000000 |
             (ulong)(uint)(iVar13 * iVar11) << 1;
    lVar16 = (long)param_4 + uVar17;
    FUN_00115390(puVar7 + uVar17 + lVar18,lVar16,lVar16,iVar13,iVar11,uVar25,param_1[3]);
  }
  if (bVar4) {
    if ((int)uVar27 < (int)uVar22) {
      FUN_00115390(puStack_98,param_4,param_4,iVar13,param_1[2],uVar25,param_1[3]);
    }
    else {
      iVar15 = param_1[2];
      lVar18 = 0;
      uVar22 = iVar13 * iVar15;
      if (0 < (int)uVar22) {
        do {
          param_4[lVar18] = *(undefined2 *)(puStack_98 + lVar18 * 2);
          lVar18 = lVar18 + 1;
        } while ((int)lVar18 < (int)uVar22);
      }
      uVar17 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar22 << 1;
      lVar18 = (long)param_4 + uVar17;
      FUN_00115390(puStack_98 + uVar17,lVar18,lVar18,iVar13,iVar15,uVar25,param_1[3]);
    }
  }
  if (param_1[10] != 0) {
    uVar22 = 0x7f000000;
    uVar24 = (short)param_1[10] * 0x550b + 0x4000 >> 0xf;
    iVar13 = (int)((long)((ulong)uVar24 << 0x30) >> 0x3a);
    if ((iVar13 < 0xf) && (uVar22 = 0, -0x10 < iVar13)) {
      sVar3 = (short)uVar24;
      iVar15 = (int)(short)((sVar3 + (sVar3 >> 10) * -0x400) * 0x10);
      iVar15 = (int)(short)((short)((short)((short)((int)(((iVar15 * 0x27dc >> 0xf) + 0x39e3U &
                                                          0xffff) * iVar15) >> 0xf) + 0x5914) *
                                    iVar15 >> 0xf) + 0x3fff);
      if ((int)(-iVar13 - 2U) < 1) {
        uVar22 = iVar15 << (ulong)(iVar13 + 2U & 0x1f);
      }
      else {
        uVar22 = iVar15 >> (-iVar13 - 2U & 0x1f);
      }
    }
    iVar13 = param_1[2];
    if (0 < (int)(uVar27 * iVar13)) {
      lVar18 = 0;
      do {
        iVar15 = (int)(short)param_4[lVar18] * ((int)uVar22 >> 0x10) +
                 ((int)((int)(short)param_4[lVar18] * (uVar22 & 0xffff) + 0x8000) >> 0x10);
        if (iVar15 < -0x7fff) {
          iVar15 = -0x7fff;
        }
        if (0x7fff < iVar15) {
          iVar15 = 0x7fff;
        }
        param_4[lVar18] = (short)iVar15;
        lVar18 = lVar18 + 1;
      } while ((int)lVar18 < (int)(uVar27 * iVar13));
    }
  }
  if (iStack_58 < 2) {
    param_1[0x12] = 0;
  }
  else {
    param_1[0x12] = uStack_18 ^ uStack_44;
  }
  param_1[0x10] = uVar14;
  param_1[0xe] = iStack_54;
  if ((int)uVar12 < 0) {
    uVar27 = uVar12;
  }
  return (ulong)uVar27;
}

