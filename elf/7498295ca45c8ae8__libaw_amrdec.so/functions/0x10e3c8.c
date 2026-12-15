// 功能：功能未能确认；可见对 AudioAMRD_DTX_rx_handler、AudioAMRD_DTX_exe 的调用。
// rea decompile_all
// name: AudioAMRD_MAIN_decode
// address: 0x10e3c8
// body: available
// range: 0x10e3c8-0x10e93b inclusive
// range: 0x10e940-0x10eda3 inclusive
// range: 0x10eda8-0x10ee6b inclusive
// range: 0x10ee70-0x10f497 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8
AudioAMRD_MAIN_decode(short param_1,short *param_2,long param_3,int *param_4,byte param_5)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  undefined2 uVar4;
  char cVar5;
  byte bVar6;
  short sVar7;
  short sVar8;
  undefined2 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  short *psVar19;
  short *psVar20;
  int *piVar21;
  bool bVar22;
  short sVar23;
  int iVar24;
  int *piVar25;
  uint uVar26;
  int *local_5e0;
  undefined8 *local_5d0;
  uint local_5c8;
  int local_598;
  int local_590;
  undefined1 *local_550;
  int local_540;
  int local_53c;
  short *local_538;
  short local_530;
  short local_52e;
  undefined2 local_52c;
  short local_52a;
  int local_528;
  int local_524;
  undefined8 local_520;
  undefined8 local_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0 [4];
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined2 local_4b0 [20];
  short local_488 [64];
  short local_408 [64];
  undefined1 auStack_388 [136];
  int local_300 [64];
  short local_200 [256];
  
  iVar24 = (int)param_1;
  local_538 = param_2;
  cVar5 = AudioAMRD_DTX_rx_handler(*(undefined8 *)(param_4 + 0x1a0),param_5);
  if (cVar5 != '\0') {
    AudioAMRD_DTX_exe(*(undefined8 *)(param_4 + 0x1a0),local_200,cVar5,local_4f0,&local_538);
  }
  if ((param_5 & 0xfd) == 1) {
    sVar3 = 0;
  }
  else {
    if (param_5 != 7 && param_5 != 2) {
      sVar3 = 0;
      uVar2 = false;
      uVar4 = 0;
      *(byte *)((long)param_4 + 0x689) = *(byte *)((long)param_4 + 0x689) >> 1;
      cVar1 = *(char *)(*(long *)(param_4 + 0x1a0) + 0x161);
      goto joined_r0x0010f198;
    }
    sVar3 = 1;
  }
  bVar6 = *(char *)((long)param_4 + 0x689) + 1;
  if (6 < bVar6) {
    bVar6 = 6;
  }
  *(byte *)((long)param_4 + 0x689) = bVar6;
  uVar2 = true;
  uVar4 = 1;
  cVar1 = *(char *)(*(long *)(param_4 + 0x1a0) + 0x161);
joined_r0x0010f198:
  if (cVar1 == '\x01') {
    *(undefined1 *)(param_4 + 0x1a2) = 0;
    *(undefined1 *)((long)param_4 + 0x689) = 5;
  }
  else if (cVar1 == '\x02') {
    *(undefined1 *)((long)param_4 + 0x689) = 5;
    *(undefined1 *)(param_4 + 0x1a2) = 1;
  }
  if (cVar5 != '\0') {
    AudioAMRD_LPC_isf_isp_conversion(local_4f0,&local_510,0x10);
    AudioAMRD_LPC_isp_a_conversion(&local_510,auStack_388,1,0x10);
    local_4d0 = *(undefined8 *)(param_4 + 0x16c);
    uStack_4c8 = *(undefined8 *)(param_4 + 0x16e);
    iVar24 = 0;
    local_4c0 = *(undefined8 *)(param_4 + 0x170);
    uStack_4b8 = *(undefined8 *)(param_4 + 0x172);
    psVar19 = local_200;
    do {
      lVar17 = 0;
      iVar10 = (int)*(short *)((long)&AudioAMRD_ROM_interpol_frac + (long)(iVar24 >> 6) * 2);
      do {
        *(short *)((long)local_4b0 + lVar17) =
             (short)((uint)(((int)*(short *)((long)local_4f0 + lVar17 + 0x20) * (0x7fff - iVar10) +
                            *(short *)((long)local_4f0 + lVar17) * iVar10) * 2 + 0x8000) >> 0x10);
        lVar17 = lVar17 + 2;
      } while (lVar17 != 0x20);
      iVar10 = iVar24 * 5;
      iVar24 = iVar24 + 0x40;
      AudioAMRD_UTIL_dec_synthesis
                (auStack_388,psVar19,0,param_3 + (long)(iVar10 >> 2) * 2,1,local_4b0,param_1,cVar5,
                 uVar4,param_4);
      psVar19 = psVar19 + 0x40;
    } while (iVar24 != 0x100);
    AudioAMRD_MAIN_reset(param_4,0);
    *(undefined8 *)(param_4 + 0x16c) = local_4f0[0];
    *(undefined8 *)(param_4 + 0x16e) = local_4f0[1];
    *(undefined8 *)(param_4 + 0x170) = local_4f0[2];
    *(undefined8 *)(param_4 + 0x172) = local_4f0[3];
    *(undefined1 *)(param_4 + 0x1a2) = uVar2;
    *(char *)(*(long *)(param_4 + 0x1a0) + 0x161) = cVar5;
    return 0;
  }
  if (!(bool)uVar2) {
    if ((char)*local_538 == '\0') {
      sVar8 = *(short *)((long)param_4 + 0x67a) + 1;
      if (sVar8 < 0) {
        *(undefined2 *)((long)param_4 + 0x67a) = 0x7fff;
      }
      else {
        *(short *)((long)param_4 + 0x67a) = sVar8;
      }
    }
    else {
      *(undefined2 *)((long)param_4 + 0x67a) = 0;
    }
  }
  if (iVar24 < 1) {
    local_520 = *(undefined8 *)(local_538 + 1);
    local_518 = CONCAT62(local_518._2_6_,local_538[5]);
    local_538 = local_538 + 6;
    AudioAMRD_LPC_isf_2s3s_decode
              (&local_520,local_4f0,param_4 + 0x174,param_4 + 0x16c,(long)param_4 + 0x3f6,uVar4);
    AudioAMRD_LPC_isf_isp_conversion(local_4f0,&local_510,0x10);
    cVar5 = *(char *)((long)param_4 + 0x68a);
  }
  else {
    local_520 = *(undefined8 *)(local_538 + 1);
    local_518 = CONCAT26(local_518._6_2_,*(undefined6 *)(local_538 + 5));
    local_538 = local_538 + 8;
    AudioAMRD_LPC_isf_2s5s_decode
              (&local_520,local_4f0,param_4 + 0x174,param_4 + 0x16c,(long)param_4 + 0x3f6,uVar4);
    AudioAMRD_LPC_isf_isp_conversion(local_4f0,&local_510,0x10);
    cVar5 = *(char *)((long)param_4 + 0x68a);
  }
  if (cVar5 != '\0') {
    *(undefined1 *)((long)param_4 + 0x68a) = 0;
    *(undefined8 *)(param_4 + 0x164) = local_510;
    *(undefined8 *)(param_4 + 0x166) = uStack_508;
    *(undefined8 *)(param_4 + 0x168) = local_500;
    *(undefined8 *)(param_4 + 0x16a) = uStack_4f8;
  }
  local_5d0 = &local_520;
  local_5e0 = param_4 + 0x7d;
  piVar25 = param_4 + 0x16c;
  local_550 = auStack_388;
  AudioAMRD_LPC_int_isp_find(param_4 + 0x164,&local_510,&AudioAMRD_ROM_interpol_frac,local_550);
  lVar17 = 0;
  iVar10 = 0;
  *(undefined8 *)(param_4 + 0x164) = local_510;
  *(undefined8 *)(param_4 + 0x166) = uStack_508;
  *(undefined8 *)(param_4 + 0x168) = local_500;
  *(undefined8 *)(param_4 + 0x16a) = uStack_4f8;
  do {
    psVar19 = (short *)((long)local_4f0 + lVar17);
    psVar20 = (short *)((long)piVar25 + lVar17);
    lVar17 = lVar17 + 2;
    local_52a = *psVar19 - *psVar20;
    iVar10 = iVar10 + (int)local_52a * (int)local_52a;
  } while (lVar17 != 0x1e);
  local_590 = 0;
  if ((iVar10 < 0x320080) &&
     (local_590 = (0x5000 - ((iVar10 >> 7) * 0x6666 >> 0xf)) * 2, 0x7fff < local_590)) {
    local_590 = 0x7fff;
  }
  local_598 = 0;
  local_5c8 = 0;
  local_4d0 = *(undefined8 *)piVar25;
  uStack_4c8 = *(undefined8 *)(param_4 + 0x16e);
  local_540 = 0;
  local_4c0 = *(undefined8 *)(param_4 + 0x170);
  uStack_4b8 = *(undefined8 *)(param_4 + 0x172);
  local_53c = 0;
  *(undefined8 *)piVar25 = local_4f0[0];
  *(undefined8 *)(param_4 + 0x16e) = local_4f0[1];
  *(undefined8 *)(param_4 + 0x170) = local_4f0[2];
  *(undefined8 *)(param_4 + 0x172) = local_4f0[3];
  piVar25 = local_5e0;
  do {
    if (local_53c == 0 || 0 < iVar24 && local_53c == 0x80) {
      iVar10 = (int)*local_538;
      if (iVar24 < 2) {
        if (iVar10 < 0x74) {
          local_524 = (iVar10 >> 1) + 0x22;
          iVar13 = (iVar10 + (iVar10 >> 1) * -2) * 2;
        }
        else {
          local_524 = iVar10 + -0x18;
          iVar13 = 0;
        }
      }
      else {
        iVar13 = (int)*local_538;
        if (iVar10 < 0x178) {
          iVar13 = iVar13 + (iVar10 >> 2) * -4;
          local_524 = (iVar10 >> 2) + 0x22;
        }
        else if (iVar13 < 0x1b8) {
          iVar13 = (int)((long)((ulong)(ushort)(iVar10 - 0x178U) << 0x30) >> 0x31);
          local_524 = iVar13 + 0x80;
          iVar13 = ((iVar10 - 0x178U & 0xffff) + iVar13 * -2) * 2;
        }
        else {
          local_524 = iVar13 + -0x118;
          iVar13 = 0;
        }
      }
      local_598 = local_524 + -8;
      if (local_598 < 0x22) {
        local_598 = 0x22;
        goto LAB_0010e6a0;
      }
      if (0xd8 < local_598) {
        local_598 = 0xd8;
      }
      if ((bool)uVar2) goto LAB_0010e7ec;
LAB_0010e6a8:
      local_538 = local_538 + 1;
      AudioAMRD_GAIN_adaptive_codebook_excitation(piVar25,local_524,iVar13);
      if (sVar3 == 0) goto LAB_0010e6c0;
LAB_0010e824:
      psVar19 = local_488;
      do {
        sVar8 = AudioAMRD_UTIL_random(param_4 + 0x19c);
        psVar20 = psVar19 + 1;
        *psVar19 = sVar8 >> 3;
        psVar19 = psVar20;
      } while (psVar20 != local_408);
LAB_0010e848:
      local_52a = 0;
      AudioAMRD_UTIL_preemph(local_488,*(undefined2 *)((long)param_4 + 0x66a),0x40,&local_52a);
      iVar10 = local_524;
      if (2 < iVar13) goto LAB_0010ed9c;
LAB_0010e870:
      AudioAMRD_GAIN_pitch_sharpening(local_488,iVar10,0x6ccd);
      psVar19 = local_538 + 1;
      lVar17 = (long)*local_538;
      local_538 = psVar19;
      if (1 < iVar24) goto LAB_0010e894;
LAB_0010ef4c:
      AudioAMRD_GAIN_decode
                (lVar17,6,local_488,&local_530,&local_528,uVar4,(char)param_4[0x1a2],
                 *(undefined1 *)((long)param_4 + 0x689),sVar3,*(undefined2 *)((long)param_4 + 0x67a)
                 ,(long)param_4 + 0x53a);
    }
    else {
      if (iVar24 < 2) {
        iVar10 = (int)*local_538 >> 1;
        local_524 = iVar10 + local_598;
        iVar13 = ((int)*local_538 + iVar10 * -2) * 2;
      }
      else {
        local_524 = (int)*local_538 >> 2;
        iVar13 = (int)*local_538 + local_524 * -4;
        local_524 = local_524 + local_598;
      }
LAB_0010e6a0:
      if (!(bool)uVar2) goto LAB_0010e6a8;
LAB_0010e7ec:
      local_538 = local_538 + 1;
      AudioAMRD_GAIN_lag_concealment
                (param_4 + 0x157,param_4 + 0x196,&local_524,(long)param_4 + 0x676,param_4 + 0x19d,
                 sVar3);
      iVar13 = 0;
      AudioAMRD_GAIN_adaptive_codebook_excitation(piVar25,local_524,0);
      if (sVar3 != 0) goto LAB_0010e824;
LAB_0010e6c0:
      if ((iVar24 < 2) ||
         (psVar19 = local_538 + 1, sVar8 = *local_538, local_538 = psVar19, sVar8 == 0)) {
        iVar10 = (int)(short)*piVar25;
        psVar19 = local_488;
        piVar21 = piVar25;
        do {
          iVar18 = iVar10 * 0x28f6;
          iVar10 = (int)*(short *)((long)piVar21 + 2);
          psVar20 = psVar19 + 1;
          *psVar19 = (short)(iVar18 + *(short *)((long)piVar21 + -2) * 0xb85 + iVar10 * 0xb85 +
                             0x2000 >> 0xe);
          psVar19 = psVar20;
          piVar21 = (int *)((long)piVar21 + 2);
        } while (local_408 != psVar20);
        memcpy(piVar25,local_488,0x80);
        if (iVar24 < 1) {
          sVar8 = *local_538;
          local_538 = local_538 + 1;
          local_520 = CONCAT62(local_520._2_6_,sVar8);
          AudioAMRD_ACELP_decode_2t((long)sVar8,local_488);
          goto LAB_0010e848;
        }
      }
      if (iVar24 == 1) {
        local_520 = *(undefined8 *)local_538;
        local_538 = local_538 + 4;
        AudioAMRD_ACELP_decode_4t(local_5d0,0x14,local_488);
        local_52a = 0;
        AudioAMRD_UTIL_preemph(local_488,*(undefined2 *)((long)param_4 + 0x66a),0x40,&local_52a);
        if (2 < iVar13) goto LAB_0010ed9c;
        AudioAMRD_GAIN_pitch_sharpening(local_488,local_524,0x6ccd);
        lVar17 = (long)*local_538;
        local_538 = local_538 + 1;
        goto LAB_0010ef4c;
      }
      if (iVar24 == 2) {
        local_520 = *(undefined8 *)local_538;
        local_538 = local_538 + 4;
        AudioAMRD_ACELP_decode_4t(local_5d0,0x24,local_488);
      }
      else if (iVar24 == 3) {
        local_520 = *(undefined8 *)local_538;
        local_538 = local_538 + 4;
        AudioAMRD_ACELP_decode_4t(local_5d0,0x2c,local_488);
      }
      else if (iVar24 == 4) {
        local_520 = *(undefined8 *)local_538;
        local_538 = local_538 + 4;
        AudioAMRD_ACELP_decode_4t(local_5d0,0x34,local_488);
      }
      else {
        uVar14 = 0x40;
        if (iVar24 != 5) {
          if (iVar24 != 6) {
            local_520 = *(undefined8 *)local_538;
            local_518 = *(undefined8 *)(local_538 + 4);
            local_538 = local_538 + 8;
            AudioAMRD_ACELP_decode_4t(local_5d0,0x58,local_488);
            goto LAB_0010e848;
          }
          uVar14 = 0x48;
        }
        local_520 = *(undefined8 *)local_538;
        local_518 = *(undefined8 *)(local_538 + 4);
        local_538 = local_538 + 8;
        AudioAMRD_ACELP_decode_4t(local_5d0,uVar14,local_488);
      }
      local_52a = 0;
      AudioAMRD_UTIL_preemph(local_488,*(undefined2 *)((long)param_4 + 0x66a),0x40,&local_52a);
      if (2 < iVar13) {
LAB_0010ed9c:
        iVar10 = local_524 + 1;
        goto LAB_0010e870;
      }
      AudioAMRD_GAIN_pitch_sharpening(local_488,local_524,0x6ccd);
      lVar17 = (long)*local_538;
      local_538 = local_538 + 1;
LAB_0010e894:
      AudioAMRD_GAIN_decode
                (lVar17,7,local_488,&local_530,&local_528,uVar4,(char)param_4[0x1a2],
                 *(undefined1 *)((long)param_4 + 0x689),sVar3,*(undefined2 *)((long)param_4 + 0x67a)
                 ,(long)param_4 + 0x53a);
    }
    local_52a = *(short *)((long)param_4 + 0x662);
    sVar8 = (short)param_4[0x199];
    iVar13 = (int)sVar8;
    iVar18 = (int)local_52a;
    iVar10 = (int)sVar8;
    if (iVar18 == iVar13 || iVar13 > local_52a) {
      iVar10 = iVar18;
    }
    iVar15 = (int)*(short *)((long)param_4 + 0x666);
    bVar22 = *(short *)((long)param_4 + 0x666) < iVar10;
    if (!bVar22) {
      iVar15 = iVar10;
    }
    iVar10 = (int)(short)param_4[0x19a];
    if ((short)param_4[0x19a] < iVar15) {
LAB_0010e904:
      iVar15 = iVar10;
      local_52a = (short)iVar15;
    }
    else if (bVar22 || iVar18 != iVar13 && iVar13 <= local_52a) {
      iVar10 = iVar15;
      goto LAB_0010e904;
    }
    iVar10 = local_528;
    if (iVar15 < 9) {
      if (0x7ffffff < local_528) goto LAB_0010f47c;
      if (0 < iVar15) goto LAB_0010e930;
      sVar8 = -1;
      uVar11 = 0;
      uVar26 = 0;
LAB_0010ee50:
      local_52e = (short)((uint)(iVar10 + 0x8000) >> 0x10);
    }
    else {
      iVar15 = 8;
      local_52a = 8;
      if (local_528 < 0x8000000) {
LAB_0010e930:
        uVar26 = 0;
        do {
          sVar8 = (short)uVar26;
          iVar10 = iVar10 * 2;
          uVar26 = (uVar26 & 0xffff) + 1;
          uVar11 = uVar26 & 0xffff;
          uVar26 = (uint)(short)uVar26;
          if (0x7ffffff < iVar10) goto LAB_0010e968;
        } while ((int)uVar26 < iVar15);
        local_52e = (short)((uint)(iVar10 + 0x8000) >> 0x10);
      }
      else {
LAB_0010f47c:
        sVar8 = -1;
        uVar11 = 0;
        uVar26 = 0;
LAB_0010e968:
        if (iVar10 < 0x7fff7fff) goto LAB_0010ee50;
        local_52e = 0x7fff;
      }
    }
    sVar7 = (short)param_4[0x19b];
    if ((int)sVar7 < (int)uVar26) {
      AudioAMRD_UTIL_signal_up_scale(piVar25 + -0x7c,0x138,uVar11 - (int)sVar7);
    }
    else {
      AudioAMRD_UTIL_signal_down_scale(piVar25 + -0x7c,0x138,(int)sVar7 - uVar11);
    }
    *(short *)(param_4 + 0x19b) = (short)uVar26;
    if (!(bool)uVar2) {
      *(undefined2 *)(param_4 + 0x19e) = 0;
      *(undefined2 *)(param_4 + 0x198) = *(undefined2 *)((long)param_4 + 0x65e);
      *(short *)((long)param_4 + 0x65e) = (short)param_4[0x197];
      *(undefined2 *)(param_4 + 0x197) = *(undefined2 *)((long)param_4 + 0x65a);
      *(short *)((long)param_4 + 0x65a) = (short)param_4[0x196];
      *(undefined2 *)(param_4 + 0x196) = (undefined2)local_524;
      *(undefined2 *)((long)param_4 + 0x676) = (undefined2)local_524;
    }
    memcpy(local_200,piVar25,0x80);
    AudioAMRD_UTIL_signal_down_scale(local_200,0x40,3);
    if (iVar24 < 2) {
      uVar16 = (uint)local_530;
      uVar11 = uVar16 << 1;
      local_5c8 = uVar11 & 0xffff;
      if (0x4000 < (uVar11 & 0xffff)) {
        if (((uVar16 & 0x7fffffff) >> 0xe & 1) == 0) {
          uVar11 = uVar11 & 0xffff;
        }
        else {
          uVar11 = 0x7fff;
          local_5c8 = 0x7fff;
        }
        lVar17 = 0;
        do {
          *(short *)((long)local_408 + lVar17) =
               (short)(uVar16 * ((int)((int)*(short *)(lVar17 + (long)local_200) * uVar11) >> 0xf) +
                       0x8000 >> 0x10);
          lVar17 = lVar17 + 2;
        } while (lVar17 != 0x80);
      }
    }
    sVar7 = AudioAMRD_GAIN_find_voice_factor
                      (local_200,0xfffffffd,(long)local_530,local_488,local_52e,0x40);
    iVar10 = (int)sVar7;
    *(short *)((long)param_4 + 0x66a) = (short)(iVar10 >> 2) + 0x2000;
    memcpy(local_200,piVar25,0x80);
    lVar17 = 0;
    bVar22 = false;
    sVar7 = 1;
    sVar23 = local_52a;
LAB_0010ea90:
    do {
      iVar13 = (int)*(short *)((long)piVar25 + lVar17) * (int)local_530 +
               (int)*(short *)((long)local_488 + lVar17) * (int)local_52e * 0x20 + 0x2000 >> 0xe;
      if (iVar13 + 0x7fffU < 0xffff) {
        *(short *)((long)piVar25 + lVar17) = (short)iVar13;
        iVar18 = -iVar13;
        if (-1 < iVar13) {
          iVar18 = iVar13;
        }
        bVar22 = true;
        sVar23 = (short)iVar18;
        if (sVar7 <= sVar23) {
          sVar7 = sVar23;
        }
      }
      else {
        sVar7 = 0x7fff;
        if (0x7fff < iVar13) {
          *(undefined2 *)((long)piVar25 + lVar17) = 0x7fff;
          lVar17 = lVar17 + 2;
          if (lVar17 == 0x80) break;
          goto LAB_0010ea90;
        }
        *(undefined2 *)((long)piVar25 + lVar17) = 0x8000;
      }
      lVar17 = lVar17 + 2;
    } while (lVar17 != 0x80);
    if (bVar22) {
      local_52a = sVar23;
    }
    local_52a = AudioAMRD_UTIL_norm_s();
    local_52a = sVar8 + local_52a;
    *(undefined2 *)(param_4 + 0x19a) = *(undefined2 *)((long)param_4 + 0x666);
    *(short *)((long)param_4 + 0x666) = (short)param_4[0x199];
    uVar9 = *(undefined2 *)((long)param_4 + 0x662);
    *(short *)((long)param_4 + 0x662) = local_52a;
    *(undefined2 *)(param_4 + 0x199) = uVar9;
    AudioAMRD_UTIL_l_extract(local_528,&local_52e,&local_52c);
    if (iVar24 < 1) {
      cVar5 = '\0';
    }
    else {
      cVar5 = (iVar24 != 1) + '\x01';
    }
    AudioAMRD_ACELP_phase_dispersion(local_52e,local_530,local_488,cVar5,param_4 + 0x18c);
    iVar18 = local_528;
    iVar13 = (0x4000 - (iVar10 >> 1)) * local_590 >> 0xf;
    if (local_528 < *param_4) {
      iVar12 = AudioAMRD_UTIL_mpy_32_16(local_52e,local_52c,0x1852);
      iVar15 = iVar18 + iVar12;
      if (*param_4 < iVar18 + iVar12) {
        iVar15 = *param_4;
      }
    }
    else {
      iVar15 = AudioAMRD_UTIL_mpy_32_16(local_52e,local_52c,0x6b90);
      if (iVar15 < *param_4) {
        iVar15 = *param_4;
      }
    }
    *param_4 = iVar15;
    local_528 = AudioAMRD_UTIL_mpy_32_16(local_52e,local_52c,0x7fff - iVar13);
    AudioAMRD_UTIL_l_extract(iVar15,&local_52e,&local_52c);
    iVar13 = AudioAMRD_UTIL_mpy_32_16(local_52e,local_52c,(int)(short)iVar13);
    iVar10 = (iVar10 >> 3) + 0x1000;
    iVar18 = (int)local_488[1];
    psVar19 = local_488;
    local_528 = iVar13 + local_528;
    iVar13 = (int)local_488[0];
    local_300[0] = (iVar13 * 0x8000 - local_488[1] * iVar10) + 0x4000 >> 0xf;
    piVar21 = local_300 + 1;
    while( true ) {
      psVar19 = psVar19 + 1;
      iVar15 = iVar18 * 0x8000;
      iVar18 = (int)psVar19[1];
      *piVar21 = ((iVar15 - iVar18 * iVar10) - iVar13 * iVar10) + 0x4000 >> 0xf;
      if (piVar21 + 1 == local_300 + 0x3f) break;
      iVar13 = (int)*psVar19;
      piVar21 = piVar21 + 1;
    }
    lVar17 = 0;
    iVar13 = (local_528 << (ulong)(uVar26 & 0x1f)) + 0x8000;
    iVar18 = iVar13 >> 0x10;
    local_52e = (short)((uint)iVar13 >> 0x10);
    local_300[0x3f] = (local_488[0x3f] * 0x8000 - local_488[0x3e] * iVar10) + 0x4000 >> 0xf;
    while( true ) {
      sVar8 = AudioAMRD_UTIL_saturate
                        ((int)local_200[lVar17] * (int)local_530 + iVar18 * local_300[lVar17] * 0x20
                         + 0x2000 >> 0xe);
      local_200[lVar17] = sVar8;
      lVar17 = lVar17 + 1;
      if (lVar17 == 0x40) break;
      iVar18 = (int)local_52e;
    }
    if (iVar24 < 2) {
      if (0x4000 < local_5c8) {
        lVar17 = 0;
        do {
          uVar9 = AudioAMRD_UTIL_saturate
                            ((int)*(short *)((long)local_408 + lVar17) +
                             (int)*(short *)(lVar17 + (long)local_200));
          *(undefined2 *)((long)local_408 + lVar17) = uVar9;
          lVar17 = lVar17 + 2;
        } while (lVar17 != 0x80);
        AudioAMRD_GAIN_adaptive_control(local_200,local_408,0x40);
        memcpy(local_200,local_408,0x80);
      }
      if (iVar24 == 1) {
        param_4[0x15a] = 0;
        param_4[0x15b] = 0;
      }
      else {
        lVar17 = 0;
        iVar10 = (int)*(short *)((long)&AudioAMRD_ROM_interpol_frac + (long)(local_53c >> 6) * 2);
        do {
          *(short *)((long)local_4b0 + lVar17) =
               (short)(*(short *)((long)local_4f0 + lVar17) * iVar10 +
                       (int)*(short *)((long)local_4f0 + lVar17 + 0x20) * (0x7fff - iVar10) + 0x4000
                      >> 0xf);
          lVar17 = lVar17 + 2;
        } while (lVar17 != 0x20);
      }
LAB_0010edb4:
      AudioAMRD_UTIL_dec_synthesis
                (local_550,local_200,uVar26,param_3 + (long)(local_540 >> 2) * 2,0,local_4b0,iVar24,
                 0,uVar4,param_4);
    }
    else {
      param_4[0x15a] = 0;
      param_4[0x15b] = 0;
      if (iVar24 < 8) goto LAB_0010edb4;
      sVar8 = *local_538;
      local_538 = local_538 + 1;
      AudioAMRD_UTIL_dec_synthesis
                (local_550,local_200,uVar26,param_3 + (long)(local_540 >> 2) * 2,sVar8,local_4b0,
                 iVar24,0,uVar4,param_4);
    }
    piVar25 = piVar25 + 0x20;
    local_53c = local_53c + 0x40;
    local_550 = local_550 + 0x22;
    local_540 = local_540 + 0x140;
    if (local_53c == 0x100) {
      memcpy(param_4 + 1,param_4 + 0x81,0x1f0);
      AudioAMRD_UTIL_signal_down_scale(local_5e0,0x100,uVar26);
      AudioAMRD_DTX_activity_update(*(undefined8 *)(param_4 + 0x1a0),local_4f0,local_5e0);
      *(undefined1 *)(*(long *)(param_4 + 0x1a0) + 0x161) = 0;
      *(undefined1 *)(param_4 + 0x1a2) = uVar2;
      return 0;
    }
  } while( true );
}

