// 功能：功能未能确认；可见对 ec_tell_frac、stereo_itheta 的调用。
// rea decompile_all
// name: FUN_00107148
// address: 0x107148
// body: available
// range: 0x107148-0x107313 inclusive
// range: 0x107318-0x10732b inclusive
// range: 0x107330-0x1075db inclusive
// range: 0x1075e0-0x1075eb inclusive
// range: 0x1075f0-0x107693 inclusive
// range: 0x107698-0x1077e3 inclusive
// range: 0x1077e8-0x10789b inclusive
// range: 0x1078a0-0x1078c3 inclusive
// range: 0x1078c8-0x107913 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107148(int *param_1,uint *param_2,long param_3,long param_4,int param_5,int *param_6,
                 uint param_7,int param_8,int param_9,int param_10,uint *param_11)

{
  int iVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  int iVar19;
  undefined8 uVar20;
  int local_4;
  
  lVar18 = *(long *)(param_1 + 2);
  bVar4 = param_10 != 0;
  iVar5 = *param_1;
  iVar8 = param_1[4];
  uVar20 = *(undefined8 *)(param_1 + 8);
  iVar6 = (int)*(short *)(*(long *)(lVar18 + 0x38) + (long)iVar8 * 2) + param_9 * 8;
  uVar11 = *(undefined8 *)(param_1 + 0xc);
  iVar13 = iVar6 >> 1;
  if (bVar4 && param_5 == 2) {
    iVar15 = *param_6;
    iVar13 = iVar13 + -0x10;
    iVar19 = 2;
  }
  else {
    iVar13 = iVar13 + -4;
    iVar19 = param_5 * 2 + -1;
    iVar15 = *param_6;
  }
  iVar6 = iVar15 - iVar6;
  uVar10 = 1;
  uVar7 = 0;
  if (iVar19 != 0) {
    uVar7 = (iVar15 + iVar19 * iVar13) / iVar19;
  }
  uVar9 = iVar6 - 0x20;
  if ((int)uVar7 < iVar6 + -0x1f) {
    uVar9 = uVar7;
  }
  if (0x40 < (int)uVar9) {
    uVar9 = 0x40;
  }
  if (3 < (int)uVar9) {
    uVar10 = ((int)(short)(&DAT_00126a08)[(ulong)uVar9 & 7] >> (0xeU - ((int)uVar9 >> 3) & 0x1f)) +
             1U & 0xfffffffe;
  }
  if (bVar4 && param_1[5] <= iVar8) {
    if (iVar5 == 0) {
      local_4 = ec_tell_frac(uVar20);
LAB_00107304:
      if (param_10 != 0) {
        uVar10 = 0;
        goto LAB_00107720;
      }
      uVar10 = 0;
    }
    else {
      uVar7 = stereo_itheta(param_3,param_4,param_10,param_5);
      local_4 = ec_tell_frac(uVar20);
LAB_001076d4:
      if (param_10 == 0) goto LAB_00107650;
      uVar10 = (uint)(0x2000 < (int)uVar7);
      if ((0x2000 < (int)uVar7) && (0 < param_5)) {
        lVar12 = 0;
        do {
          *(short *)(param_4 + lVar12 * 2) = -*(short *)(param_4 + lVar12 * 2);
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < param_5);
      }
      FUN_00107048(*(undefined4 *)(lVar18 + 8),param_3,param_4,uVar11,iVar8,param_5);
LAB_00107720:
      if ((*param_6 < 0x11) || (param_1[10] < 0x11)) {
        uVar10 = 0;
      }
      else if (iVar5 == 0) {
        uVar10 = ec_dec_bit_logp(uVar20,2);
      }
      else {
        ec_enc_bit_logp(uVar20,uVar10,2);
      }
    }
LAB_00107750:
    iVar6 = ec_tell_frac(uVar20);
    uVar9 = iVar6 - local_4;
    *param_6 = *param_6 - uVar9;
LAB_00107768:
    uVar7 = 0;
    uVar14 = 0;
    uVar17 = 0x7fff;
    *param_11 = *param_11 & (1 << (ulong)(param_7 & 0x1f)) - 1U;
    uVar16 = 0xffffc000;
  }
  else {
    iVar6 = (int)uVar10 >> 1;
    if (iVar5 == 0) {
      local_4 = ec_tell_frac(uVar20);
      if (uVar10 == 1) goto LAB_00107304;
      if (bVar4 && 2 < param_5) {
        iVar6 = (int)uVar10 / 2;
        iVar13 = (iVar6 + 1) * 3;
        iVar8 = ec_decode(uVar20,iVar6 + iVar13);
        if (iVar8 < iVar13) {
          uVar9 = iVar8 / 3;
        }
        else {
          uVar9 = iVar8 + (iVar6 + 1) * -2;
        }
        if (iVar6 < (int)uVar9) {
          iVar5 = ((uVar9 - 1) - iVar6) + iVar13;
          iVar8 = (uVar9 - iVar6) + iVar13;
        }
        else {
          iVar5 = uVar9 * 3;
          iVar8 = iVar5 + 3;
        }
        ec_dec_update(uVar20,iVar5,iVar8,iVar6 + iVar13);
      }
      else if (bVar4 || 1 < param_8) {
        uVar9 = ec_dec_uint(uVar20,uVar10 + 1);
      }
      else {
        iVar13 = iVar6 + 1;
        iVar8 = iVar13 * iVar13;
        iVar5 = ec_decode(uVar20,iVar8);
        if (iVar5 < iVar6 * iVar13 >> 1) {
          iVar6 = isqrt32(iVar5 * 8 + 1);
          uVar9 = iVar6 - 1U >> 1;
          iVar6 = uVar9 + 1;
          iVar13 = (int)(uVar9 * iVar6) >> 1;
        }
        else {
          iVar6 = isqrt32((iVar8 - iVar5) * 8 + -7);
          uVar9 = (uVar10 + 1) * 2 - iVar6 >> 1;
          iVar6 = (uVar10 + 1) - uVar9;
          iVar13 = iVar8 - ((int)(((uVar10 + 2) - uVar9) * iVar6) >> 1);
        }
        ec_dec_update(uVar20,iVar13,iVar6 + iVar13,iVar8);
      }
      uVar7 = 0;
      if (uVar10 != 0) {
        uVar7 = (int)(uVar9 << 0xe) / (int)uVar10;
      }
LAB_00107650:
      iVar6 = ec_tell_frac(uVar20);
      uVar9 = iVar6 - local_4;
      *param_6 = *param_6 - uVar9;
      if (uVar7 == 0) {
        uVar10 = 0;
        goto LAB_00107768;
      }
    }
    else {
      uVar7 = stereo_itheta(param_3,param_4,param_10,param_5);
      local_4 = ec_tell_frac(uVar20);
      if (uVar10 == 1) goto LAB_001076d4;
      iVar13 = (int)(uVar7 * uVar10 + 0x2000) >> 0xe;
      if (bVar4 && 2 < param_5) {
        iVar1 = (int)uVar10 / 2;
        iVar6 = (iVar1 + 1) * 3;
        iVar15 = iVar6 + iVar1;
        if (iVar1 < iVar13) {
          iVar19 = ((iVar13 + -1) - iVar1) + iVar6;
          iVar6 = (iVar13 - iVar1) + iVar6;
        }
        else {
          iVar19 = iVar13 * 3;
          iVar6 = iVar19 + 3;
        }
LAB_001073d4:
        ec_encode(uVar20,iVar19,iVar6,iVar15);
      }
      else {
        if (!bVar4 && param_8 < 2) {
          iVar15 = (iVar6 + 1) * (iVar6 + 1);
          if (iVar6 < iVar13) {
            iVar6 = (uVar10 + 1) - iVar13;
            iVar19 = iVar15 - ((int)(((uVar10 + 2) - iVar13) * iVar6) >> 1);
          }
          else {
            iVar6 = iVar13 + 1;
            iVar19 = iVar6 * iVar13 >> 1;
          }
          iVar6 = iVar19 + iVar6;
          goto LAB_001073d4;
        }
        ec_enc_uint(uVar20,iVar13,uVar10 + 1);
      }
      uVar7 = 0;
      if (uVar10 != 0) {
        uVar7 = (iVar13 << 0xe) / (int)uVar10;
      }
      if (!bVar4 || iVar5 == 0) goto LAB_00107650;
      if (uVar7 == 0) {
        uVar10 = 0;
        FUN_00107048(*(undefined4 *)(lVar18 + 8),param_3,param_4,uVar11,iVar8,param_5);
        goto LAB_00107750;
      }
      lVar18 = 0;
      if (0 < param_5) {
        do {
          sVar2 = (short)((uint)(*(short *)(param_3 + lVar18 * 2) * 0x5a82) >> 0xf);
          sVar3 = (short)((uint)(*(short *)(param_4 + lVar18 * 2) * 0x5a82) >> 0xf);
          *(short *)(param_3 + lVar18 * 2) = sVar2 + sVar3;
          *(short *)(param_4 + lVar18 * 2) = sVar3 - sVar2;
          lVar18 = lVar18 + 1;
        } while ((int)lVar18 < param_5);
      }
      iVar6 = ec_tell_frac(uVar20);
      uVar9 = iVar6 - local_4;
      *param_6 = *param_6 - uVar9;
    }
    if (uVar7 == 0x4000) {
      uVar10 = 0;
      uVar17 = 0;
      uVar14 = 0x7fff;
      *param_11 = *param_11 & (1 << (ulong)(param_7 & 0x1f)) + -1 << (ulong)(param_7 & 0x1f);
      uVar16 = 0x4000;
    }
    else {
      sVar2 = (short)uVar7;
      uVar10 = 0;
      sVar3 = (short)((int)sVar2 * (int)sVar2 + 0x1000 >> 0xd);
      iVar6 = (int)sVar3;
      uVar17 = (uint)(short)((-0x8000 - sVar3) +
                            (short)((short)((short)((int)(((iVar6 * -0x272 + 0x4000 >> 0xf) +
                                                           0x2055U & 0xffff) * iVar6 + 0x4000) >>
                                                   0xf) + -0x1de3) * iVar6 + 0x4000 >> 0xf));
      sVar2 = (short)((int)(short)(0x4000 - sVar2) * (int)(short)(0x4000 - sVar2) + 0x1000 >> 0xd);
      iVar13 = (int)sVar2;
      iVar6 = 0x20 - (int)LZCOUNT(uVar17);
      uVar14 = (uint)(short)((-0x8000 - sVar2) +
                            (short)((short)((short)((int)(((iVar13 * -0x272 + 0x4000 >> 0xf) +
                                                           0x2055U & 0xffff) * iVar13 + 0x4000) >>
                                                   0xf) + -0x1de3) * iVar13 + 0x4000 >> 0xf));
      iVar13 = 0x20 - (int)LZCOUNT(uVar14);
      iVar8 = (int)(short)(uVar14 << (ulong)(0xfU - iVar13 & 0x1f));
      iVar5 = (int)(short)(uVar17 << (ulong)(0xfU - iVar6 & 0x1f));
      uVar16 = (int)(short)((((short)iVar13 - (short)iVar6) * 0x800 +
                            (short)((int)(((iVar8 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) *
                                          iVar8 + 0x4000) >> 0xf)) -
                           (short)((int)(((iVar5 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) *
                                         iVar5 + 0x4000) >> 0xf)) *
               (int)(short)(((short)param_5 + -1) * 0x80) + 0x4000 >> 0xf;
    }
  }
  *param_2 = uVar10;
  param_2[1] = uVar17;
  param_2[2] = uVar14;
  param_2[3] = uVar16;
  param_2[4] = uVar7;
  param_2[5] = uVar9;
  return;
}

