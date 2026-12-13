// 功能：功能未能确认；可见对 AudioAMRD_LPC_isf_noise_d、AudioAMRD_UTIL_random 的调用。
// rea decompile_all
// name: AudioAMRD_DTX_exe
// address: 0x10b5f8
// body: available
// range: 0x10b5f8-0x10b873 inclusive
// range: 0x10b878-0x10b9bb inclusive
// range: 0x10b9c0-0x10bb87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_DTX_exe(long param_1,short *param_2,short param_3,short *param_4,long *param_5)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  short *psVar13;
  short *psVar12;
  short *psVar14;
  undefined2 *puVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  undefined8 *puVar19;
  short local_46;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(char *)(param_1 + 0x166) == '\0' || *(char *)(param_1 + 0x164) == '\0') {
    iVar16 = (int)*(short *)(param_1 + 0x152);
    if (*(char *)(param_1 + 0x164) != '\0') goto LAB_0010b910;
LAB_0010b64c:
    sVar5 = *(short *)(param_1 + 0x15e);
  }
  else {
    iVar16 = *(short *)(param_1 + 0x158) + 1;
    if (iVar16 == 8) {
      iVar17 = 0;
      iVar16 = 0;
    }
    else {
      iVar17 = iVar16 * 0x10;
    }
    puVar19 = (undefined8 *)(param_1 + (long)iVar17 * 2);
    psVar12 = (short *)(param_1 + 0x140);
    puVar2 = (undefined8 *)(param_1 + (long)((int)*(short *)(param_1 + 0x158) << 4) * 2);
    local_40 = 0;
    uStack_38 = 0;
    iVar17 = 0;
    local_30 = 0;
    uStack_28 = 0;
    uVar3 = puVar2[1];
    local_20 = 0;
    uStack_18 = 0;
    *puVar19 = *puVar2;
    puVar19[1] = uVar3;
    local_10 = 0;
    uStack_8 = 0;
    uVar3 = puVar2[3];
    puVar19[2] = puVar2[2];
    puVar19[3] = uVar3;
    sVar5 = 0;
    *(undefined2 *)(param_1 + (long)iVar16 * 2 + 0x140) =
         *(undefined2 *)(param_1 + ((long)*(short *)(param_1 + 0x158) + 0xa0) * 2);
    *(undefined2 *)(param_1 + 0x152) = 0;
    iVar16 = 0;
    while( true ) {
      lVar11 = 0;
      sVar5 = sVar5 + *psVar12;
      while( true ) {
        *(int *)((long)&local_40 + lVar11 * 4) =
             *(short *)(param_1 + (long)(iVar17 + (int)lVar11) * 2) + iVar16;
        lVar11 = lVar11 + 1;
        if (lVar11 == 0x10) break;
        iVar16 = *(int *)((long)&local_40 + lVar11 * 4);
      }
      psVar12 = psVar12 + 1;
      iVar17 = iVar17 + 0x10;
      if ((short *)(param_1 + 0x150) == psVar12) break;
      iVar16 = (int)local_40;
    }
    *(short *)(param_1 + 0x152) = sVar5;
    sVar5 = (sVar5 >> 1) + 0x400;
    iVar16 = (int)sVar5;
    if (iVar16 < 0) {
      *(undefined2 *)(param_1 + 0x152) = 0;
      iVar16 = 0;
    }
    else {
      *(short *)(param_1 + 0x152) = sVar5;
    }
    lVar11 = 0;
    puVar15 = (undefined2 *)(param_1 + 0x100);
    do {
      piVar1 = (int *)((long)&local_40 + lVar11);
      lVar11 = lVar11 + 4;
      *puVar15 = (short)(*piVar1 >> 3);
      puVar15 = puVar15 + 1;
    } while (lVar11 != 0x40);
    if (*(char *)(param_1 + 0x164) == '\0') goto LAB_0010b64c;
LAB_0010b910:
    puVar19 = (undefined8 *)(param_1 + 0x100);
    *(undefined8 *)(param_1 + 0x120) = *puVar19;
    *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_1 + 0x108);
    *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x110);
    *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x118);
    *(short *)(param_1 + 0x154) = (short)iVar16;
    if (*(char *)(param_1 + 0x165) != '\0') {
      sVar5 = *(short *)(param_1 + 0x15e);
      if (sVar5 < 0x21) {
        if (sVar5 < 2) {
          uVar7 = 0x4000;
        }
        else {
          iVar16 = (int)sVar5 << 10;
          uVar7 = 0;
          if (iVar16 != 0) {
            uVar7 = (undefined2)(0x2000000 / iVar16);
          }
        }
      }
      else {
        uVar7 = 0x400;
      }
      *(undefined2 *)(param_1 + 0x150) = uVar7;
      AudioAMRD_LPC_isf_noise_d(*param_5,puVar19);
      lVar11 = *param_5;
      sVar5 = *(short *)(lVar11 + 10);
      uVar7 = *(undefined2 *)(lVar11 + 0xc);
      *param_5 = lVar11 + 0xe;
      iVar16 = (short)(sVar5 << 9) * 0x30c3 >> 0xf;
      *(undefined2 *)(param_1 + 0x15c) = uVar7;
      *(short *)(param_1 + 0x152) = (short)iVar16;
      if ((*(char *)(param_1 + 0x162) == '\0') || (*(char *)(param_1 + 0x161) == '\0')) {
        *(undefined8 *)(param_1 + 0x120) = *puVar19;
        *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_1 + 0x108);
        *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x110);
        *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x118);
        *(short *)(param_1 + 0x154) = (short)iVar16;
      }
      if (*(char *)(param_1 + 0x164) == '\0') goto LAB_0010b64c;
      if (*(char *)(param_1 + 0x165) != '\0') {
        *(undefined2 *)(param_1 + 0x15e) = 0;
        iVar17 = 0;
        iVar16 = (int)*(short *)(param_1 + 0x152);
        goto LAB_0010b660;
      }
    }
    sVar5 = *(short *)(param_1 + 0x15e);
    iVar16 = (int)*(short *)(param_1 + 0x152);
  }
  if (sVar5 < 0x20) {
    iVar17 = (int)sVar5 << 10;
  }
  else {
    iVar17 = 0x7fff;
  }
LAB_0010b660:
  iVar17 = *(short *)(param_1 + 0x150) * iVar17 >> 0xf;
  if (0x400 < iVar17) {
    iVar17 = 0x400;
  }
  psVar12 = (short *)(param_1 + 0x100);
  psVar14 = param_4;
  do {
    psVar13 = psVar12 + 1;
    *psVar14 = (short)((int)*psVar12 * iVar17 * 0x10 >> 0xf);
    psVar12 = psVar13;
    psVar14 = psVar14 + 1;
  } while (psVar13 != (short *)(param_1 + 0x120));
  iVar4 = iVar17 * -0x10 + 0x4000;
  uVar8 = iVar17 * 0x10 * iVar16 * 2 + *(short *)(param_1 + 0x154) * iVar4 * 2;
  uVar18 = (ulong)uVar8;
  psVar12 = param_4;
  psVar14 = (short *)(param_1 + 0x120);
  do {
    psVar13 = psVar14 + 1;
    *psVar12 = (*psVar12 + (short)(*psVar14 * iVar4 >> 0xf)) * 2;
    psVar12 = psVar12 + 1;
    psVar14 = psVar13;
  } while ((short *)(param_1 + 0x140) != psVar13);
  if (*(short *)(param_1 + 0x15c) != 0) {
    lVar11 = param_1 + 0x15a;
    lVar9 = AudioAMRD_UTIL_random(lVar11);
    lVar10 = AudioAMRD_UTIL_random(lVar11);
    uVar8 = uVar8 + ((int)((lVar10 << 0x30) >> 0x31) + (int)((lVar9 << 0x30) >> 0x31)) * 0x96;
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
    uVar18 = (ulong)uVar8;
    lVar9 = AudioAMRD_UTIL_random(lVar11);
    lVar10 = AudioAMRD_UTIL_random(lVar11);
    iVar16 = (int)*param_4 +
             (((int)((lVar10 << 0x30) >> 0x31) + (int)((lVar9 << 0x30) >> 0x31)) * 0x100 + 0x4000 >>
             0xf);
    if (iVar16 < 0x80) {
      iVar16 = 0x80;
    }
    *param_4 = (short)iVar16;
    psVar12 = param_4 + 1;
    iVar16 = 0x100;
    do {
      while( true ) {
        iVar16 = iVar16 + 2;
        lVar9 = AudioAMRD_UTIL_random(lVar11);
        lVar10 = AudioAMRD_UTIL_random(lVar11);
        iVar17 = (int)*psVar12 +
                 (((int)((lVar10 << 0x30) >> 0x31) + (int)((lVar9 << 0x30) >> 0x31)) * iVar16 +
                  0x4000 >> 0xf);
        if (iVar17 - psVar12[-1] < 0x1c0) break;
        *psVar12 = (short)iVar17;
        psVar12 = psVar12 + 1;
        if (iVar16 == 0x11c) goto LAB_0010ba24;
      }
      *psVar12 = psVar12[-1] + 0x1c0;
      psVar12 = psVar12 + 1;
    } while (iVar16 != 0x11c);
LAB_0010ba24:
    if (0x4000 < param_4[0xe]) {
      param_4[0xe] = 0x4000;
    }
  }
  psVar12 = param_2 + 0x100;
  iVar16 = AudioAMRD_UTIL_pow2(((int)uVar18 >> 0x19) + 0xf,uVar18 >> 10 & 0x7fff);
  sVar5 = AudioAMRD_UTIL_norm_l();
  psVar14 = param_2;
  do {
    sVar6 = AudioAMRD_UTIL_random(param_1 + 0x156);
    psVar13 = psVar14 + 1;
    *psVar14 = sVar6 >> 4;
    psVar14 = psVar13;
  } while (psVar13 != psVar12);
  local_44 = AudioAMRD_UTIL_dot_product12(param_2,param_2,0x100,&local_46);
  AudioAMRD_UTIL_normalised_inverse_sqrt(&local_44,&local_46);
  local_46 = local_46 + (0x13 - sVar5);
  iVar16 = (int)local_44._2_2_ * ((iVar16 << (ulong)((int)sVar5 & 0x1f)) >> 0x10) >> 0xf;
  if (local_46 < 0) {
    local_46 = -local_46;
    do {
      psVar14 = param_2 + 1;
      *param_2 = (short)((*param_2 * iVar16 >> 0xf) >> ((int)local_46 & 0x1fU));
      param_2 = psVar14;
    } while (psVar14 != psVar12);
  }
  else {
    do {
      psVar14 = param_2 + 1;
      *param_2 = (short)((*param_2 * iVar16 >> 0xf) << (ulong)((int)local_46 & 0x1f));
      param_2 = psVar14;
    } while (psVar12 != psVar14);
  }
  if (param_3 == 2) {
    uVar8 = (uint)*(short *)(param_1 + 0x15e);
    if (0x20 < *(short *)(param_1 + 0x15e)) {
      uVar8 = 0x20;
    }
    uVar8 = -(uVar8 >> 0xf & 1) & 0xfc000000 | (uVar8 & 0xffff) << 10;
    iVar16 = 0;
    if (uVar8 != 0) {
      iVar16 = 0x2000000 / (int)uVar8;
    }
    uVar7 = AudioAMRD_UTIL_saturate(iVar16);
    *(undefined2 *)(param_1 + 0x150) = uVar7;
    *(undefined2 *)(param_1 + 0x15e) = 0;
    *(short *)(param_1 + 0x154) = *(short *)(param_1 + 0x152);
    uVar7 = AudioAMRD_UTIL_saturate(*(short *)(param_1 + 0x152) + -0x40);
    *(undefined2 *)(param_1 + 0x152) = uVar7;
  }
  if (*(char *)(param_1 + 0x164) != '\0') {
    if (*(char *)(param_1 + 0x165) == '\0') {
      if (*(char *)(param_1 + 0x166) != '\0') {
        *(undefined2 *)(param_1 + 0x15e) = 0;
        *(undefined1 *)(param_1 + 0x162) = 1;
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x15e) = 0;
      *(undefined1 *)(param_1 + 0x162) = 1;
    }
  }
  return;
}

