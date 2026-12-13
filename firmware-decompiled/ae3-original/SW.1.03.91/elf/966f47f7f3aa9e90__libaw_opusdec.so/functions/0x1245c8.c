// 功能：功能未能确认；可见对 silk_sum_sqr_shift、silk_inner_prod_aligned_scale 的调用。
// rea decompile_all
// name: silk_stereo_find_predictor
// address: 0x1245c8
// body: available
// range: 0x1245c8-0x1248fb inclusive
// range: 0x124900-0x12490b inclusive
// range: 0x124910-0x12493b inclusive
// range: 0x124940-0x12494b inclusive
// range: 0x124950-0x12498b inclusive
// range: 0x124990-0x124a23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint silk_stereo_find_predictor
               (int *param_1,undefined8 param_2,undefined8 param_3,int *param_4,undefined4 param_5,
               int param_6)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  uint local_10;
  uint uStack_c;
  uint local_8;
  int local_4;
  
  silk_sum_sqr_shift(&local_8,&local_10,param_2,param_5);
  silk_sum_sqr_shift(&local_4,&uStack_c,param_3,param_5);
  uVar9 = local_10;
  if ((int)local_10 < (int)uStack_c) {
    uVar9 = uStack_c;
  }
  iVar6 = (uVar9 & 1) + uVar9;
  local_8 = (int)local_8 >> (iVar6 - local_10 & 0x1f);
  local_4 = local_4 >> (iVar6 - uStack_c & 0x1f);
  if ((int)local_8 < 1) {
    local_8 = 1;
  }
  uVar2 = silk_inner_prod_aligned_scale(param_2,param_3,iVar6,param_5);
  uVar1 = (uint)uVar2;
  uVar9 = -uVar1;
  if (-1 < (int)uVar1) {
    uVar9 = uVar1;
  }
  if (uVar9 == 0) {
    iVar10 = 0x3c;
    uVar4 = 0x1f;
  }
  else {
    uVar4 = (int)LZCOUNT(uVar9) - 1;
    iVar10 = (int)LZCOUNT(uVar9) + 0x1c;
  }
  uVar4 = uVar1 << (ulong)(uVar4 & 0x1f);
  uVar9 = -local_8;
  if (-1 < (int)local_8) {
    uVar9 = local_8;
  }
  uVar5 = 0x1f;
  if (uVar9 != 0) {
    uVar5 = (int)LZCOUNT(uVar9) - 1;
  }
  iVar8 = local_8 << (ulong)(uVar5 & 0x1f);
  iVar7 = iVar8 >> 0x10;
  uVar9 = (iVar10 - uVar5) - 0xd;
  sVar11 = 0;
  if (iVar7 != 0) {
    sVar11 = (short)(0x1fffffff / iVar7);
  }
  iVar7 = (int)sVar11;
  iVar10 = ((int)uVar4 >> 0x10) * iVar7 + ((int)((uVar4 & 0xffff) * iVar7) >> 0x10);
  uVar4 = uVar4 + (int)((ulong)((long)iVar8 * (long)iVar10) >> 0x20) * -8;
  iVar10 = ((int)uVar4 >> 0x10) * iVar7 + ((int)((uVar4 & 0xffff) * iVar7) >> 0x10) + iVar10;
  if ((int)uVar9 < 0) {
    uVar9 = -uVar9;
    iVar7 = 0x7fffffff >> (uVar9 & 0x1f);
    if (iVar7 < iVar10) {
      uVar9 = iVar7 << (ulong)(uVar9 & 0x1f);
    }
    else {
      iVar7 = -0x80000000 >> (uVar9 & 0x1f);
      if (iVar7 < iVar10) {
        iVar7 = iVar10;
      }
      uVar9 = iVar7 << (ulong)(uVar9 & 0x1f);
    }
LAB_00124704:
    if ((int)uVar9 < 0x4001) {
      if ((int)uVar9 < -0x4000) {
        uVar9 = 0xffffc000;
      }
      iVar7 = ((int)uVar9 >> 0x10) * uVar9 + ((int)((uVar9 & 0xffff) * uVar9) >> 0x10);
      iVar10 = ((int)uVar1 >> 0x10) * uVar9 + ((int)((uVar1 & 0xffff) * uVar9) >> 0x10);
      iVar8 = -iVar7;
      if (-1 < iVar7) {
        iVar8 = iVar7;
      }
      iVar7 = ((int)local_8 >> 0x10) * iVar7 + ((int)((local_8 & 0xffff) * iVar7) >> 0x10);
    }
    else {
      iVar10 = ((uint)(uVar2 >> 2) & 0x3fff) + ((int)uVar1 >> 0x10) * 0x4000;
      iVar8 = 0x1000;
      iVar7 = (local_8 >> 4 & 0xfff) + ((int)local_8 >> 0x10) * 0x1000;
      uVar9 = 0x4000;
    }
    iVar7 = iVar7 * 0x40;
    iVar10 = iVar10 * 0x10;
    if (param_6 < iVar8) {
      param_6 = iVar8;
    }
    sVar11 = (short)param_6;
    if (0 < (int)local_8) goto LAB_00124748;
LAB_00124934:
    iVar8 = 0;
  }
  else {
    if ((int)uVar9 < 0x20) {
      uVar9 = iVar10 >> (uVar9 & 0x1f);
      goto LAB_00124704;
    }
    iVar7 = 0;
    iVar10 = 0;
    if (param_6 < 0) {
      param_6 = 0;
    }
    sVar11 = (short)param_6;
    uVar9 = 0;
    if ((int)local_8 < 1) goto LAB_00124934;
LAB_00124748:
    iVar8 = (int)LZCOUNT(local_8);
    uVar4 = 0x18 - iVar8;
    uVar1 = uVar4 & 0x1f;
    uVar1 = local_8 >> uVar1 | local_8 << 0x20 - uVar1;
    if (uVar4 == 0) {
      uVar1 = local_8;
    }
    iVar3 = 0xb486;
    if ((LZCOUNT(local_8) & 1U) != 0) {
      iVar3 = 0x8000;
    }
    iVar3 = iVar3 >> (iVar8 >> 1);
    iVar8 = iVar3 + ((int)((uVar1 & 0x7f) * 0xd5 * iVar3) >> 0x10) << (ulong)(iVar6 >> 1 & 0x1f);
  }
  iVar3 = (int)sVar11;
  uVar1 = iVar8 - *param_4;
  iVar8 = ((int)uVar1 >> 0x10) * iVar3 + ((int)((uVar1 & 0xffff) * iVar3) >> 0x10) + *param_4;
  uVar1 = (local_4 - iVar10) + iVar7;
  *param_4 = iVar8;
  if ((int)uVar1 < 1) {
    iVar6 = 0;
  }
  else {
    iVar10 = (int)LZCOUNT(uVar1);
    uVar5 = 0x18 - iVar10;
    uVar4 = uVar5 & 0x1f;
    uVar4 = uVar1 >> uVar4 | uVar1 << 0x20 - uVar4;
    if (uVar5 == 0) {
      uVar4 = uVar1;
    }
    iVar7 = 0xb486;
    if ((LZCOUNT(uVar1) & 1U) != 0) {
      iVar7 = 0x8000;
    }
    iVar7 = iVar7 >> (iVar10 >> 1);
    iVar6 = iVar7 + ((int)((uVar4 & 0x7f) * 0xd5 * iVar7) >> 0x10) << (ulong)(iVar6 >> 1 & 0x1f);
  }
  if (iVar8 < 1) {
    iVar8 = 1;
  }
  uVar1 = iVar6 - param_4[1];
  iVar6 = ((int)uVar1 >> 0x10) * iVar3 + ((int)((uVar1 & 0xffff) * iVar3) >> 0x10) + param_4[1];
  param_4[1] = iVar6;
  iVar10 = -iVar6;
  if (-1 < iVar6) {
    iVar10 = iVar6;
  }
  if (iVar10 == 0) {
    iVar10 = 0x3c;
    uVar1 = 0x1f;
  }
  else {
    uVar1 = (int)LZCOUNT(iVar10) - 1;
    iVar10 = (int)LZCOUNT(iVar10) + 0x1c;
  }
  uVar5 = (int)LZCOUNT(iVar8) - 1;
  uVar1 = iVar6 << (ulong)(uVar1 & 0x1f);
  uVar4 = (iVar10 - uVar5) - 0xe;
  iVar8 = iVar8 << (ulong)(uVar5 & 0x1f);
  iVar6 = iVar8 >> 0x10;
  sVar11 = 0;
  if (iVar6 != 0) {
    sVar11 = (short)(0x1fffffff / iVar6);
  }
  iVar10 = (int)sVar11;
  iVar6 = ((int)uVar1 >> 0x10) * iVar10 + ((int)((uVar1 & 0xffff) * iVar10) >> 0x10);
  uVar1 = uVar1 + (int)((ulong)((long)iVar8 * (long)iVar6) >> 0x20) * -8;
  iVar6 = ((int)uVar1 >> 0x10) * iVar10 + ((int)((uVar1 & 0xffff) * iVar10) >> 0x10) + iVar6;
  if ((int)uVar4 < 0) {
    uVar4 = -uVar4;
    iVar10 = 0x7fffffff >> (uVar4 & 0x1f);
    if (iVar10 < iVar6) {
      iVar6 = iVar10 << (ulong)(uVar4 & 0x1f);
    }
    else {
      iVar10 = -0x80000000 >> (uVar4 & 0x1f);
      if (iVar10 < iVar6) {
        iVar10 = iVar6;
      }
      iVar6 = iVar10 << (ulong)(uVar4 & 0x1f);
    }
  }
  else {
    iVar10 = 0;
    if (0x1f < (int)uVar4) goto LAB_001248e4;
    iVar6 = iVar6 >> (uVar4 & 0x1f);
  }
  *param_1 = iVar6;
  iVar10 = 0x7fff;
  if (iVar6 < 0x8000) {
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    iVar10 = iVar6;
  }
LAB_001248e4:
  *param_1 = iVar10;
  return uVar9;
}

