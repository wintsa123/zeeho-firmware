// 功能：功能未能确认；可见对 Div_32、AudioG729norm_l 的调用。
// rea decompile_all
// name: Levinson
// address: 0x105d98
// body: available
// range: 0x105d98-0x105f3b inclusive
// range: 0x105f40-0x106213 inclusive
// range: 0x106218-0x106233 inclusive
// range: 0x106238-0x10624b inclusive
// range: 0x106250-0x1062ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Levinson(short *param_1,short *param_2,undefined8 *param_3,short *param_4)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  undefined8 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  undefined2 *puVar14;
  int iVar15;
  short *psVar16;
  int iVar17;
  short *psVar18;
  short *psVar19;
  short *psVar20;
  short *psVar21;
  short *psVar22;
  int iVar23;
  uint uVar24;
  size_t __n;
  int iVar25;
  short *psVar26;
  short *psVar27;
  int iVar28;
  ulong uVar29;
  short *local_78;
  short *local_70;
  short *local_68;
  short asStack_60 [11];
  short sStack_4a;
  short asStack_48 [12];
  short sStack_30;
  undefined1 auStack_2e [2];
  short local_2c [10];
  short sStack_18;
  undefined1 auStack_16 [2];
  short local_14 [10];
  
  iVar17 = param_2[1] * 2 + param_1[1] * 0x10000;
  if (iVar17 == -0x80000000) {
    iVar7 = Div_32(0x7fffffff,*param_1,*param_2);
  }
  else {
    iVar7 = -iVar17;
    if (-1 < iVar17) {
      iVar7 = iVar17;
    }
    iVar6 = Div_32(iVar7,*param_1,*param_2);
    iVar7 = -iVar6;
    if (iVar17 < 1) {
      iVar7 = iVar6;
    }
  }
  iVar17 = iVar7 >> 0x10;
  sVar5 = (short)((uint)iVar7 >> 0x10);
  sVar10 = sVar5 >> 4;
  sVar2 = (short)(iVar7 >> 5) + sVar10 * -0x8000;
  *param_4 = sVar5;
  iVar17 = iVar17 * iVar17 + ((short)((short)(iVar7 >> 1) + sVar5 * -0x8000) * iVar17 >> 0xf) * 2;
  iVar7 = iVar17 * 2;
  if (-1 < iVar7) {
    iVar7 = iVar17 * -2;
  }
  iVar17 = (int)(iVar7 + 0x7fffffffU) >> 0x10;
  psVar19 = param_2 + 2;
  psVar16 = param_1 + 2;
  iVar17 = ((*param_2 * iVar17 >> 0xf) +
            ((int)((iVar7 + 0x7fffffffU >> 1 & 0x7fff) * (int)*param_1) >> 0xf) + iVar17 * *param_1)
           * 2;
  asStack_60[1] = sVar10;
  asStack_48[1] = sVar2;
  sVar5 = AudioG729norm_l(iVar17);
  uVar24 = (uint)sVar5;
  iVar17 = iVar17 << (ulong)(uVar24 & 0x1f);
  sVar3 = (short)((uint)iVar17 >> 0x10);
  sVar5 = (short)(iVar17 >> 1) + sVar3 * -0x8000;
  uVar29 = 0;
  psVar26 = local_14;
  psVar27 = local_2c;
  local_78 = asStack_60 + 2;
  local_70 = asStack_48 + 2;
  local_68 = param_4;
  while( true ) {
    iVar15 = (int)sVar10;
    local_68 = local_68 + 1;
    iVar13 = (int)sVar2;
    iVar25 = (int)sVar5;
    iVar23 = (int)sVar3;
    iVar28 = (int)uVar29;
    uVar12 = uVar29 & 0xffffffff;
    iVar17 = 0;
    iVar7 = iVar13;
    psVar20 = param_2;
    psVar22 = param_1;
    iVar6 = iVar15;
    while( true ) {
      psVar22 = psVar22 + 1;
      psVar20 = psVar20 + 1;
      iVar11 = (int)uVar12;
      uVar12 = (ulong)(iVar11 - 1);
      iVar17 = iVar17 + (iVar7 * *psVar22 >> 0xf) + (*psVar20 * iVar6 >> 0xf) + *psVar22 * iVar6;
      if ((-2 - iVar28) + iVar28 + 2 == iVar11) break;
      iVar7 = (int)asStack_48[iVar11];
      iVar6 = (int)asStack_60[iVar11];
    }
    __n = (uVar29 + 2) * 2;
    iVar17 = *psVar19 * 2 + *psVar16 * 0x10000 + iVar17 * 0x20;
    if (iVar17 == -0x80000000) {
      uVar9 = Div_32(0x7fffffff,iVar23,iVar25);
    }
    else {
      iVar7 = -iVar17;
      if (-1 < iVar17) {
        iVar7 = iVar17;
      }
      uVar8 = Div_32(iVar7,iVar23,iVar25);
      uVar9 = -uVar8;
      if (iVar17 < 1) {
        uVar9 = uVar8;
      }
    }
    if ((int)uVar24 < 0) {
      if ((int)uVar9 < 0) {
        uVar8 = ~((int)~uVar9 >> (-uVar24 & 0x1f));
      }
      else {
        uVar8 = (int)uVar9 >> (-uVar24 & 0x1f);
      }
    }
    else {
      uVar8 = uVar9 << (ulong)(uVar24 & 0x1f);
      if (uVar9 != (int)uVar8 >> (uVar24 & 0x1f)) {
        if ((int)uVar9 < 0) {
          param_4[uVar29 + 1] = -0x8000;
        }
        else {
          param_4[uVar29 + 1] = 0x7fff;
        }
        break;
      }
    }
    iVar17 = (int)uVar8 >> 0x10;
    sVar2 = (short)(uVar8 >> 0x10);
    *local_68 = sVar2;
    if (iVar17 == -0x8000) break;
    iVar7 = -iVar17;
    if (-1 < iVar17) {
      iVar7 = iVar17;
    }
    if (0x7fee < iVar7) break;
    sVar10 = 1;
    iVar7 = (int)(short)((short)((int)uVar8 >> 1) + sVar2 * -0x8000);
    psVar18 = asStack_60 + 1;
    psVar21 = asStack_48 + 1;
    psVar20 = &sStack_18;
    psVar22 = &sStack_30;
    iVar6 = iVar28;
    while( true ) {
      psVar22 = psVar22 + 1;
      psVar20 = psVar20 + 1;
      sVar10 = sVar10 + 1;
      iVar13 = (int)*psVar21 + *psVar18 * 0x8000 +
               (iVar15 * iVar7 >> 0xf) + (iVar13 * iVar17 >> 0xf) + iVar17 * iVar15;
      sVar5 = (short)(iVar13 >> 0xf);
      *psVar22 = sVar5;
      *psVar20 = (short)iVar13 + sVar5 * -0x8000;
      if ((short)(iVar28 + 2) == sVar10) break;
      iVar13 = (int)asStack_48[iVar6];
      iVar15 = (int)asStack_60[iVar6];
      psVar18 = psVar18 + 1;
      psVar21 = psVar21 + 1;
      iVar6 = iVar6 + -1;
    }
    uVar29 = uVar29 + 1;
    psVar16 = psVar16 + 1;
    iVar17 = iVar17 * iVar17 + (iVar17 * iVar7 >> 0xf) * 2;
    psVar19 = psVar19 + 1;
    iVar7 = iVar17 * 2;
    iVar17 = iVar17 * -2;
    if (iVar7 < 0) {
      iVar17 = iVar7;
    }
    *psVar27 = sVar2 >> 4;
    iVar7 = (int)(iVar17 + 0x7fffffffU) >> 0x10;
    *psVar26 = (short)((int)uVar8 >> 5) + (sVar2 >> 4) * -0x8000;
    iVar17 = ((iVar25 * iVar7 >> 0xf) +
              ((int)((iVar17 + 0x7fffffffU >> 1 & 0x7fff) * iVar23) >> 0xf) + iVar7 * iVar23) * 2;
    uVar9 = AudioG729norm_l(iVar17);
    iVar17 = iVar17 << (ulong)(uVar9 & 0x1f);
    sVar3 = (short)((uint)iVar17 >> 0x10);
    uVar24 = (uint)(short)((short)uVar24 + (short)uVar9);
    sVar5 = (short)(iVar17 >> 1) + sVar3 * -0x8000;
    memcpy(asStack_60 + 1,auStack_2e,__n);
    memcpy(asStack_48 + 1,auStack_16,__n);
    if (uVar29 == 9) {
      *(undefined2 *)param_3 = 0x1000;
      puVar14 = (undefined2 *)((long)&DAT_0011b558 + 2);
      psVar16 = asStack_60 + 1;
      psVar19 = asStack_48 + 1;
      do {
        param_3 = (undefined8 *)((long)param_3 + 2);
        psVar26 = psVar16 + 1;
        uVar1 = (undefined2)(((ulong)((int)*psVar19 + *psVar16 * 0x8000 + 0x2000) << 0x22) >> 0x30);
        *(undefined2 *)param_3 = uVar1;
        *puVar14 = uVar1;
        puVar14 = puVar14 + 1;
        psVar16 = psVar26;
        psVar19 = psVar19 + 1;
      } while (&sStack_4a != psVar26);
      DAT_0011cbb0 = *param_4;
      DAT_0011cbb2 = param_4[1];
      return;
    }
    sVar2 = *local_70;
    sVar10 = *local_78;
    psVar26 = psVar26 + 1;
    psVar27 = psVar27 + 1;
    local_78 = local_78 + 1;
    local_70 = local_70 + 1;
  }
  sVar10 = DAT_0011cbb2;
  sVar2 = DAT_0011cbb0;
  uVar4 = CONCAT26(DAT_0011b560._6_2_,(undefined6)DAT_0011b560);
  *param_3 = DAT_0011b558;
  param_3[1] = uVar4;
  *(ulong *)((long)param_3 + 0xe) = CONCAT62(uRam000000000011b568,DAT_0011b560._6_2_);
  *param_4 = sVar2;
  param_4[1] = sVar10;
  return;
}

