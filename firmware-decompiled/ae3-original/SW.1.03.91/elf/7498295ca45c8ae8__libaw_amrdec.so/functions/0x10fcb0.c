// 功能：功能未能确认；可见对 AudioAMRD_UTIL_norm_s、AudioAMRD_UTIL_saturate 的调用。
// rea decompile_all
// name: AudioAMRD_UTIL_dec_synthesis
// address: 0x10fcb0
// body: available
// range: 0x10fcb0-0x110557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void AudioAMRD_UTIL_dec_synthesis
               (short *param_1,short *param_2,short param_3,undefined2 *param_4,short param_5,
               undefined8 param_6,short param_7,short param_8,short param_9,long param_10)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar12;
  short *psVar11;
  short *psVar13;
  long lVar14;
  short *psVar15;
  short *psVar16;
  short *psVar17;
  int iVar18;
  long lVar19;
  undefined2 *puVar20;
  short local_378;
  short local_376;
  int local_374;
  undefined1 auStack_370 [48];
  short local_340;
  short local_33e [62];
  short local_2c2;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  short local_2a0 [48];
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  short local_200 [48];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  short local_180 [80];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 auStack_a4 [68];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_2c0 = *(undefined8 *)(param_10 + 0x5f0);
  uStack_2b8 = *(undefined8 *)(param_10 + 0x5f8);
  local_2b0 = *(undefined8 *)(param_10 + 0x600);
  uStack_2a8 = *(undefined8 *)(param_10 + 0x608);
  local_220 = *(undefined8 *)(param_10 + 0x610);
  uStack_218 = *(undefined8 *)(param_10 + 0x618);
  local_210 = *(undefined8 *)(param_10 + 0x620);
  uStack_208 = *(undefined8 *)(param_10 + 0x628);
  sVar4 = AudioAMRD_UTIL_norm_s(*param_1);
  psVar13 = (short *)((long)&uStack_2a8 + 6);
  psVar15 = (short *)((long)&uStack_208 + 6);
  sVar5 = *param_1;
  psVar16 = param_2;
  do {
    iVar8 = 0;
    psVar11 = param_1 + 1;
    psVar17 = psVar15;
    do {
      psVar12 = psVar11 + 1;
      iVar8 = iVar8 - (int)*psVar17 * (int)*psVar11;
      psVar11 = psVar12;
      psVar17 = psVar17 + -1;
    } while (psVar12 != param_1 + 0x11);
    iVar10 = (int)*psVar16 * ((int)sVar5 >> ((int)param_3 + 4U & 0x1f));
    psVar11 = param_1 + 1;
    psVar17 = psVar13;
    do {
      psVar12 = psVar11 + 1;
      iVar10 = iVar10 - (int)*psVar17 * (int)*psVar11;
      psVar11 = psVar12;
      psVar17 = psVar17 + -1;
    } while (param_1 + 0x11 != psVar12);
    psVar16 = psVar16 + 1;
    iVar8 = (iVar8 >> 0xb) + iVar10 * 2 << (ulong)((int)sVar4 - 2U & 0x1f);
    psVar13 = psVar13 + 1;
    sVar2 = (short)(iVar8 >> 0xd);
    *psVar13 = sVar2;
    psVar15 = psVar15 + 1;
    *psVar15 = (short)(iVar8 >> 1) + sVar2 * -0x1000;
  } while (psVar13 != (short *)((long)&uStack_228 + 6));
  psVar13 = local_200;
  *(undefined8 *)(param_10 + 0x600) = local_230;
  *(undefined8 *)(param_10 + 0x608) = uStack_228;
  *(undefined8 *)(param_10 + 0x5f0) = local_240;
  *(undefined8 *)(param_10 + 0x5f8) = uStack_238;
  *(undefined8 *)(param_10 + 0x620) = local_190;
  *(undefined8 *)(param_10 + 0x628) = uStack_188;
  *(undefined8 *)(param_10 + 0x610) = local_1a0;
  *(undefined8 *)(param_10 + 0x618) = uStack_198;
  sVar5 = AudioAMRD_UTIL_saturate
                    (*(short *)(param_10 + 0x66e) * 0x2b85 +
                     ((int)local_200[0] + local_2a0[0] * 0x1000) * 0x40 + 0x2000 >> 0xe);
  local_340 = sVar5;
  psVar15 = local_33e;
  psVar16 = local_2a0 + 1;
  do {
    psVar13 = psVar13 + 1;
    psVar11 = psVar16 + 1;
    sVar5 = AudioAMRD_UTIL_saturate
                      (sVar5 * 0x2b85 + ((int)*psVar13 + *psVar16 * 0x1000) * 0x40 + 0x2000 >> 0xe);
    *psVar15 = sVar5;
    psVar15 = psVar15 + 1;
    psVar16 = psVar11;
  } while (psVar11 != (short *)&local_220);
  local_180[0] = *(short *)(param_10 + 0x644);
  local_e0 = CONCAT62(local_e0._2_6_,*(short *)(param_10 + 0x646));
  *(short *)(param_10 + 0x66e) = local_2c2;
  psVar13 = &local_340;
  iVar8 = (int)*(short *)(param_10 + 0x642);
  iVar10 = (int)*(short *)(param_10 + 0x640);
  iVar9 = (int)*(short *)(param_10 + 0x64a);
  sVar5 = *(short *)(param_10 + 0x648);
  sVar4 = *(short *)(param_10 + 0x646);
  while( true ) {
    sVar3 = local_180[0];
    iVar18 = (int)local_180[0];
    sVar2 = *psVar13;
    iVar8 = (iVar18 * 0x7ea6 + (sVar4 * 0x3f53 + 0x2000 + iVar8 * -0x1f55 >> 0xe) + iVar10 * -0x3eaa
             + sVar2 * 0x1faa + sVar5 * -0x3f54 + iVar9 * 0x1faa) * 4;
    AudioAMRD_UTIL_l_extract(iVar8,local_180,&local_e0);
    sVar6 = AudioAMRD_UTIL_saturate(iVar8 + 0x4000 >> 0xf);
    *psVar13 = sVar6;
    if (psVar13 + 1 == (short *)&local_2c0) break;
    psVar13 = psVar13 + 1;
    iVar8 = (int)sVar4;
    iVar10 = iVar18;
    iVar9 = (int)sVar5;
    sVar5 = sVar2;
    sVar4 = (short)local_e0;
  }
  iVar8 = 0;
  *(short *)(param_10 + 0x640) = sVar3;
  *(short *)(param_10 + 0x642) = sVar4;
  iVar10 = 0;
  *(short *)(param_10 + 0x648) = sVar2;
  *(short *)(param_10 + 0x64a) = sVar5;
  *(short *)(param_10 + 0x646) = (short)local_e0;
  *(short *)(param_10 + 0x644) = local_180[0];
  local_e0 = *(undefined8 *)(param_10 + 0x50a);
  uStack_d8 = *(undefined8 *)(param_10 + 0x512);
  local_d0 = *(undefined8 *)(param_10 + 0x51a);
  uStack_c8 = *(undefined8 *)(param_10 + 0x522);
  local_c0 = *(undefined8 *)(param_10 + 0x52a);
  uStack_b8 = *(undefined8 *)(param_10 + 0x532);
  memcpy(&local_b0,&local_340,0x80);
  puVar20 = param_4;
  do {
    uVar1 = iVar10 >> 0xf;
    iVar9 = iVar8 + (uVar1 & 0xffff) * -5;
    iVar8 = iVar8 + 4;
    iVar10 = iVar10 + 0x6668;
    uVar7 = AudioAMRD_UTIL_interpol
                      (auStack_a4 + (long)(int)uVar1 * 2 + -0x24,AudioAMRD_ROM_fir_up,iVar9,5,0xc);
    *puVar20 = uVar7;
    puVar20 = puVar20 + 1;
  } while (iVar8 != 0x140);
  *(undefined8 *)(param_10 + 0x50a) = local_60;
  *(undefined8 *)(param_10 + 0x512) = uStack_58;
  *(undefined8 *)(param_10 + 0x51a) = local_50;
  *(undefined8 *)(param_10 + 0x522) = uStack_48;
  *(undefined8 *)(param_10 + 0x52a) = local_40;
  *(undefined8 *)(param_10 + 0x532) = uStack_38;
  psVar13 = local_180;
  do {
    sVar5 = AudioAMRD_UTIL_random(param_10 + 0x672);
    psVar15 = psVar13 + 1;
    *psVar13 = sVar5 >> 3;
    psVar13 = psVar15;
  } while ((short *)&local_e0 != psVar15);
  AudioAMRD_UTIL_signal_down_scale(param_2,0x40,3);
  iVar8 = AudioAMRD_UTIL_dot_product12(param_2,param_2,0x40,&local_376);
  iVar8 = iVar8 >> 0x10;
  local_376 = local_376 + (param_3 + -3) * -2;
  iVar9 = AudioAMRD_UTIL_dot_product12(local_180,local_180,0x50,&local_378);
  iVar10 = iVar9 >> 0x10;
  if (iVar8 < iVar10) {
    iVar10 = iVar9 >> 0x11;
    local_378 = local_378 + 1;
  }
  iVar9 = 0;
  if (iVar8 != 0) {
    iVar9 = (iVar10 << 0xf) / iVar8;
  }
  local_374 = iVar9 << 0x10;
  local_378 = local_378 - local_376;
  if (0x7fff < iVar9) {
    local_374 = 0x7fff0000;
  }
  AudioAMRD_UTIL_normalised_inverse_sqrt(&local_374,&local_378);
  if (local_378 < 0) {
    local_374 = (local_374 >> (-(int)local_378 & 0x1fU)) >> 0xf;
  }
  else {
    local_374 = local_374 >> (0xfU - (int)local_378 & 0x1f);
  }
  if (0x7fff < local_374) {
    local_374 = 0x7fff;
  }
  psVar13 = local_180;
  do {
    psVar15 = psVar13 + 1;
    *psVar13 = (short)(*psVar13 * local_374 >> 0xf);
    psVar13 = psVar15;
  } while ((short *)&local_e0 != psVar15);
  AudioAMRD_UTIL_hp400_12k8(&local_340,0x40,param_10 + 0x64c);
  iVar8 = 0;
  psVar13 = &local_340;
  do {
    psVar15 = psVar13 + 1;
    iVar8 = iVar8 + (int)*psVar13 * (int)*psVar13;
    psVar13 = psVar15;
  } while ((short *)&local_2c0 != psVar15);
  local_374 = iVar8 * 2 + 1;
  local_378 = AudioAMRD_UTIL_norm_l();
  iVar8 = 0;
  psVar13 = &local_340;
  do {
    psVar15 = psVar13 + 1;
    iVar8 = iVar8 + (int)psVar13[1] * (int)*psVar13;
    psVar13 = psVar15;
  } while (psVar15 != &local_2c2);
  iVar8 = (iVar8 * 2 + 1 << (ulong)((int)local_378 & 0x1f)) >> 0x10;
  if (iVar8 < 1) {
    iVar10 = 0x7fff;
LAB_00110238:
    if (*(short *)(param_10 + 0x67a) == 0) goto joined_r0x00110394;
    local_374 = 0x7fff;
LAB_0011024c:
    psVar13 = local_180;
    if (param_7 == 8 && param_9 == 0) goto LAB_00110260;
LAB_001103b8:
    do {
      psVar15 = psVar13 + 1;
      *psVar13 = (short)(*psVar13 * local_374 >> 0xf);
      psVar13 = psVar15;
    } while ((short *)&local_e0 != psVar15);
    if (0 < param_7 || param_8 != 0) goto LAB_001103e4;
  }
  else {
    iVar9 = (local_374 << (ulong)((int)local_378 & 0x1f)) >> 0x10;
    iVar10 = 0;
    if (iVar9 != 0) {
      iVar10 = (iVar8 << 0xf) / iVar9;
    }
    if (iVar10 < 0x8000) {
      iVar10 = 0x7fff - iVar10;
      iVar8 = (int)((long)((ulong)(uint)(iVar10 * 5) << 0x2c) >> 0x2f) * 2;
      if (0x7fff < iVar8) goto LAB_00110238;
    }
    else {
      iVar10 = 0;
      iVar8 = 0;
    }
    if (*(short *)(param_10 + 0x67a) != 0) {
      iVar10 = iVar8;
    }
joined_r0x00110394:
    local_374 = iVar10 * 0x7fff >> 0xf;
    if ((local_374 != 0) && (local_374 = local_374 + 1, 0xccc < local_374)) goto LAB_0011024c;
    local_374 = 0xccd;
    psVar13 = local_180;
    if (param_7 != 8 || param_9 != 0) goto LAB_001103b8;
LAB_00110260:
    sVar5 = *(short *)(AudioAMRD_ROM_hp_gain + (long)(int)param_5 * 2);
    psVar13 = local_180;
    do {
      psVar15 = psVar13 + 1;
      *psVar13 = (short)(((int)*psVar13 * (int)sVar5 >> 0xf) << 1);
      psVar13 = psVar15;
    } while (psVar15 != (short *)&local_e0);
    if (0 < param_7 || param_8 != 0) {
LAB_001103e4:
      AudioAMRD_LPC_a_weight(param_1,auStack_370,0x4ccd,0x10);
      FUN_0010f5c8(auStack_370,0x10,local_180,local_180,param_10 + 0x570);
      AudioAMRD_UTIL_bp_6k_7k(local_180,0x50,param_10 + 0x456);
      if (param_7 == 8) {
        local_b0 = *(undefined8 *)(param_10 + 0x4fe);
        local_e0 = *(undefined8 *)(param_10 + 0x4ce);
        uStack_d8 = *(undefined8 *)(param_10 + 0x4d6);
        local_a8 = *(undefined4 *)(param_10 + 0x506);
        local_d0 = *(undefined8 *)(param_10 + 0x4de);
        uStack_c8 = *(undefined8 *)(param_10 + 0x4e6);
        local_c0 = *(undefined8 *)(param_10 + 0x4ee);
        uStack_b8 = *(undefined8 *)(param_10 + 0x4f6);
        memcpy(auStack_a4,local_180,0xa0);
        lVar19 = 0;
        do {
          lVar14 = 0;
          iVar8 = 0;
          do {
            iVar10 = (int)lVar14;
            psVar13 = &AudioAMRD_ROM_fir_7k + lVar14;
            lVar14 = lVar14 + 1;
            iVar8 = iVar8 + (int)local_180[(long)(iVar10 + (int)lVar19) + 0x50] * (int)*psVar13;
          } while (lVar14 != 0x1f);
          local_180[lVar19] = (short)(iVar8 + 0x4000 >> 0xf);
          lVar19 = lVar19 + 1;
        } while (lVar19 != 0x50);
        *(undefined8 *)(param_10 + 0x4de) = local_30;
        *(undefined8 *)(param_10 + 0x4e6) = uStack_28;
        *(undefined8 *)(param_10 + 0x4ce) = local_40;
        *(undefined8 *)(param_10 + 0x4d6) = uStack_38;
        *(undefined8 *)(param_10 + 0x4ee) = local_20;
        *(undefined8 *)(param_10 + 0x4f6) = uStack_18;
        *(undefined8 *)(param_10 + 0x4fe) = local_10;
        *(undefined4 *)(param_10 + 0x506) = local_8;
      }
      goto LAB_0011030c;
    }
  }
  AudioAMRD_LPC_isf_extrapolation(param_6);
  AudioAMRD_LPC_isp_a_conversion(param_6,&local_e0,0,0x14);
  AudioAMRD_LPC_a_weight(&local_e0,auStack_370,0x7333,0x14);
  FUN_0010f5c8(auStack_370,0x14,local_180,local_180,param_10 + 0x568);
  AudioAMRD_UTIL_bp_6k_7k(local_180,0x50,param_10 + 0x456);
LAB_0011030c:
  lVar19 = 0;
  do {
    local_374 = (int)*(short *)((long)param_4 + lVar19) + (int)*(short *)((long)local_180 + lVar19);
    uVar7 = AudioAMRD_UTIL_saturate(local_374);
    *(undefined2 *)((long)param_4 + lVar19) = uVar7;
    lVar19 = lVar19 + 2;
  } while (lVar19 != 0xa0);
  return;
}

