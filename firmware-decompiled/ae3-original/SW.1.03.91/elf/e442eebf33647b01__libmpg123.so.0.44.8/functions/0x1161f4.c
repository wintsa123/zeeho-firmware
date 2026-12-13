// 功能：功能未能确认；可见对 __pow_finite、SQRT 的调用。
// rea decompile_all
// name: FUN_001161f4
// address: 0x1161f4
// body: available
// range: 0x1161f4-0x116b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001161f4(void)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  uint *puVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  long lVar14;
  long lVar15;
  float *pfVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  ulong uVar19;
  long lVar20;
  double dVar21;
  double dVar22;
  float fVar23;
  double local_40 [8];
  
  lVar15 = 0;
  do {
    dVar21 = (double)__pow_finite((double)(int)lVar15,0x3ff5555555555555);
    (&DAT_0013e9c0)[lVar15] = (float)dVar21;
    lVar15 = lVar15 + 1;
  } while (lVar15 != 0x200f);
  lVar15 = 0;
  do {
    local_40[0] = -0.6;
    local_40[1] = -0.535;
    local_40[2] = -0.33;
    local_40[3] = -0.185;
    local_40[4] = -0.095;
    local_40[5] = -0.041;
    local_40[6] = -0.0142;
    local_40[7] = -0.0037;
    dVar21 = local_40[lVar15];
    lVar14 = lVar15 + 1;
    dVar22 = SQRT(dVar21 * dVar21 + 1.0);
    (&DAT_0013ae58)[lVar15] = (float)(1.0 / dVar22);
    (&DAT_0013ae78)[lVar15] = (float)(dVar21 / dVar22);
    lVar15 = lVar14;
  } while (lVar14 != 8);
  puVar18 = &DAT_0013aea0;
  iVar10 = 1;
  pfVar16 = (float *)&DAT_0013aea0;
  do {
    dVar21 = sin((double)iVar10 * 0.04363323129985824);
    dVar22 = cos((double)(iVar10 + 0x12) * 0.04363323129985824);
    fVar23 = (float)((dVar21 * 0.5) / dVar22);
    *pfVar16 = fVar23;
    pfVar16[0x24] = fVar23;
    dVar21 = sin((double)(iVar10 + 0x24) * 0.04363323129985824);
    iVar1 = iVar10 + 0x36;
    iVar10 = iVar10 + 2;
    dVar22 = cos((double)iVar1 * 0.04363323129985824);
    fVar23 = (float)((dVar21 * 0.5) / dVar22);
    pfVar16[0x12] = fVar23;
    pfVar16[0x7e] = fVar23;
    pfVar16 = pfVar16 + 1;
  } while (iVar10 != 0x25);
  iVar10 = 0x37;
  pfVar16 = (float *)&DAT_0013af78;
  do {
    dVar21 = cos((double)iVar10 * 0.04363323129985824);
    *pfVar16 = (float)(0.5 / dVar21);
    dVar21 = cos((double)(iVar10 + -0xc) * 0.04363323129985824);
    pfVar16[0x42] = (float)(0.5 / dVar21);
    dVar21 = sin((double)(iVar10 + -0x2a) * 0.1308996938995747);
    dVar22 = cos((double)(iVar10 + 0xc) * 0.04363323129985824);
    pfVar16[0xc] = 0.0;
    pfVar16[0x36] = 0.0;
    pfVar16[6] = (float)((dVar21 * 0.5) / dVar22);
    dVar21 = sin((double)(iVar10 + -0x36) * 0.1308996938995747);
    iVar1 = iVar10 + -0x18;
    iVar10 = iVar10 + 2;
    dVar22 = cos((double)iVar1 * 0.04363323129985824);
    pfVar16[0x3c] = (float)((dVar21 * 0.5) / dVar22);
    pfVar16 = pfVar16 + 1;
  } while (iVar10 != 0x43);
  lVar15 = 0;
  do {
    dVar21 = cos((double)(int)lVar15 * 0.17453292519943295);
    (&DAT_00146b5c)[lVar15] = (float)dVar21;
    lVar15 = lVar15 + 1;
  } while (lVar15 != 9);
  lVar15 = 0;
  do {
    dVar21 = cos((double)((int)lVar15 * 2 + 1) * 0.08726646259971647);
    (&DAT_00146b38)[lVar15] = (float)(0.5 / dVar21);
    lVar15 = lVar15 + 1;
  } while (lVar15 != 9);
  DAT_0013ac94 = 0x3f3504f33f0483ee;
  iVar10 = 1;
  DAT_0013ac90 = 0x3f5db3d7;
  DAT_0013ac9c = 0x3ff746ea;
  _DAT_0013b0e0 = 0xbe31d0d43f708fb2;
  DAT_0013b0e8 = 0xbf441b7d;
  _DAT_0013b0ec = 0xbeaf1d443f7c1c5c;
  DAT_0013b0f4 = 0xbf248dbb;
  DAT_0013aca0 = 0x3f000000;
  pfVar16 = (float *)&DAT_0013afc0;
  do {
    dVar21 = sin((double)iVar10 * 0.1308996938995747);
    iVar1 = iVar10 + 6;
    iVar10 = iVar10 + 2;
    dVar22 = cos((double)iVar1 * 0.1308996938995747);
    *pfVar16 = (float)((dVar21 * 0.5) / dVar22);
    pfVar16 = pfVar16 + 1;
  } while (iVar10 != 0x19);
  lVar15 = 0;
  do {
    dVar21 = tan((double)(int)lVar15 * 0.2617993877991494);
    dVar22 = dVar21 + 1.0;
    lVar14 = lVar15 + 1;
    (&DAT_0013b0f8)[lVar15] = (float)(dVar21 / dVar22);
    (&DAT_0013b138)[lVar15] = (float)(1.0 / dVar22);
    (&DAT_0013b1b8)[lVar15] = (float)(1.4142135623730951 / dVar22);
    (&DAT_0013b178)[lVar15] = (float)((dVar21 * 1.4142135623730951) / dVar22);
    lVar15 = lVar14;
  } while (lVar14 != 0x10);
  uVar19 = 0;
  do {
    lVar15 = uVar19 << 2;
    bVar4 = false;
    while( true ) {
      dVar21 = ((double)bVar4 + 1.0) * -0.25;
      if (uVar19 == 0) {
        dVar22 = 1.0;
        dVar21 = 1.0;
      }
      else if ((uVar19 & 1) == 0) {
        dVar22 = (double)__pow_finite(0x4000000000000000,dVar21 * (double)(int)uVar19 * 0.5);
        dVar21 = 1.0;
      }
      else {
        dVar21 = (double)__pow_finite(0x4000000000000000,dVar21 * ((double)(int)uVar19 + 1.0) * 0.5)
        ;
        dVar22 = 1.0;
      }
      *(float *)((long)&DAT_0013b1f8 + lVar15) = (float)dVar21;
      *(float *)((long)&DAT_0013b2f8 + lVar15) = (float)dVar22;
      *(float *)((long)&DAT_0013b4f8 + lVar15) = (float)(dVar22 * 1.4142135623730951);
      *(float *)((long)&DAT_0013b3f8 + lVar15) = (float)(dVar21 * 1.4142135623730951);
      lVar15 = lVar15 + 0x80;
      if (bVar4) break;
      bVar4 = true;
    }
    uVar19 = uVar19 + 1;
  } while (uVar19 != 0x20);
  puVar13 = &DAT_0013b600;
  lVar15 = 0;
  do {
    local_40[0] = 7.63918484925362e-313;
    local_40[1] = 7.63918484806786e-313;
    iVar10 = *(int *)((long)local_40 + lVar15 * 4);
    for (lVar14 = 0; (int)lVar14 < iVar10; lVar14 = lVar14 + 2) {
      puVar13[lVar14] = puVar18[lVar14];
    }
    for (lVar14 = 1; (int)lVar14 < iVar10; lVar14 = lVar14 + 2) {
      puVar13[lVar14] = -(float)puVar18[lVar14];
    }
    lVar15 = lVar15 + 1;
    puVar18 = puVar18 + 0x24;
    puVar13 = puVar13 + 0x24;
  } while (lVar15 != 4);
  puVar12 = &DAT_0013c0e0;
  puVar7 = &DAT_0013b8f0;
  puVar17 = &DAT_00121b26;
  lVar15 = 0;
  uVar19 = 0;
  do {
    puVar6 = &DAT_0013d460 + uVar19 * 0x98;
    iVar10 = 8;
    if (2 < uVar19) {
      iVar10 = 6;
    }
    *(uint **)((long)&DAT_0013aca8 + lVar15) = puVar6;
    lVar14 = 0;
    uVar8 = 0;
    puVar11 = puVar6;
    do {
      bVar3 = puVar17[lVar14];
      puVar11[2] = 3;
      *puVar11 = (uint)(bVar3 >> 1);
      puVar11[1] = uVar8;
      uVar8 = uVar8 + bVar3;
      puVar11[3] = (uint)lVar14;
      lVar14 = lVar14 + 1;
      puVar11 = puVar11 + 4;
    } while ((int)lVar14 < iVar10);
    lVar14 = (ulong)(iVar10 - 1) + 1;
    lVar5 = 0;
    do {
      uVar9 = 0;
      bVar3 = puVar17[lVar5 + 0x35];
      puVar11 = puVar6 + lVar14 * 4 + lVar5 * 0xc;
      do {
        puVar11[2] = uVar9;
        *puVar11 = (uint)(bVar3 >> 1);
        puVar11[1] = uVar9 + uVar8;
        uVar9 = uVar9 + 1;
        puVar11[3] = (int)lVar5 + 3;
        puVar11 = puVar11 + 4;
      } while (uVar9 != 3);
      lVar5 = lVar5 + 1;
      uVar8 = uVar8 + (uint)(bVar3 >> 1) * 6;
    } while (lVar5 != 10);
    puVar11 = (uint *)(puVar12 + -0x270);
    *(uint **)((long)&DAT_0013ad80 + lVar15) = puVar6 + lVar14 * 4 + 0x78;
    lVar14 = 0;
    iVar10 = 0;
    *(uint **)((long)&DAT_0013acb0 + lVar15) = puVar11;
    do {
      bVar3 = puVar17[lVar14 + 0x32];
      uVar8 = 0;
      puVar6 = puVar11;
      do {
        puVar6[2] = uVar8;
        *puVar6 = (uint)(bVar3 >> 1);
        puVar6[1] = uVar8 + iVar10;
        uVar8 = uVar8 + 1;
        puVar6[3] = (uint)lVar14;
        puVar6 = puVar6 + 4;
      } while (uVar8 != 3);
      lVar14 = lVar14 + 1;
      puVar11 = puVar11 + 0xc;
      iVar10 = iVar10 + (uint)(bVar3 >> 1) * 6;
    } while (lVar14 != 0xd);
    lVar14 = 0;
    *(undefined **)((long)&DAT_0013acb8 + lVar15) = puVar7 + -0xb0;
    *(undefined **)((long)&DAT_0013ad88 + lVar15) = puVar12;
    puVar6 = (uint *)(puVar7 + -0xb0);
    do {
      *puVar6 = (uint)((byte)puVar17[lVar14] >> 1);
      puVar6[1] = (uint)lVar14;
      lVar14 = lVar14 + 1;
      puVar6 = puVar6 + 2;
    } while (lVar14 != 0x16);
    *(undefined **)((long)&DAT_0013ad90 + lVar15) = puVar7;
    uVar19 = uVar19 + 1;
    puVar17 = puVar17 + 0x6e;
    puVar12 = puVar12 + 0x270;
    lVar15 = lVar15 + 0x18;
    puVar7 = puVar7 + 0xb0;
  } while (uVar19 != 9);
  lVar15 = 0;
  do {
    lVar14 = lVar15 * 0x24;
    uVar8 = 0;
    do {
      lVar5 = 0;
      do {
        lVar20 = lVar14 + lVar5;
        iVar10 = (int)lVar5;
        lVar5 = lVar5 + 1;
        (&DAT_0013a090)[lVar20] = uVar8 | (uint)lVar15 | 0x3000 | iVar10 << 6;
      } while (lVar5 != 6);
      uVar8 = uVar8 + 8;
      lVar14 = lVar14 + 6;
    } while (uVar8 != 0x30);
    lVar15 = lVar15 + 1;
  } while (lVar15 != 5);
  lVar15 = 0;
  do {
    lVar14 = lVar15 * 0x10 + 0xb4;
    uVar8 = 0;
    do {
      lVar5 = 0;
      do {
        lVar20 = lVar14 + lVar5;
        iVar10 = (int)lVar5;
        lVar5 = lVar5 + 1;
        (&DAT_0013a090)[lVar20] = uVar8 | (uint)lVar15 | 0x4000 | iVar10 << 6;
      } while (lVar5 != 4);
      uVar8 = uVar8 + 8;
      lVar14 = lVar14 + 4;
    } while (uVar8 != 0x20);
    lVar15 = lVar15 + 1;
  } while (lVar15 != 4);
  lVar14 = 2000;
  lVar15 = 0x3d0;
  uVar8 = 0;
  do {
    lVar5 = 0;
    do {
      uVar9 = uVar8 | (int)lVar5 << 1;
      lVar20 = lVar5 + 4;
      *(uint *)((long)&DAT_0013a090 + lVar15 + lVar5) = uVar9 | 0x5000;
      *(uint *)((long)&DAT_0013a490 + lVar14 + lVar5) = uVar9 | 0xa000;
      lVar5 = lVar20;
    } while (lVar20 != 0xc);
    uVar8 = uVar8 + 1;
    lVar15 = lVar15 + 0xc;
    lVar14 = lVar14 + 0xc;
  } while (uVar8 != 4);
  lVar15 = 0;
  do {
    lVar14 = lVar15 * 0x50;
    uVar8 = 0;
    do {
      uVar9 = 0;
      lVar5 = lVar14;
      do {
        lVar20 = 0;
        do {
          lVar2 = lVar5 + lVar20;
          iVar10 = (int)lVar20;
          lVar20 = lVar20 + 1;
          (&DAT_0013a490)[lVar2] = uVar9 | uVar8 | (uint)lVar15 | iVar10 << 9;
        } while (lVar20 != 4);
        uVar9 = uVar9 + 0x40;
        lVar5 = lVar5 + 4;
      } while (uVar9 != 0x100);
      uVar8 = uVar8 + 8;
      lVar14 = lVar14 + 0x10;
    } while (uVar8 != 0x28);
    lVar15 = lVar15 + 1;
  } while (lVar15 != 5);
  lVar15 = 0;
  do {
    uVar8 = 0;
    lVar14 = lVar15 * 0x14 + 400;
    do {
      lVar5 = 0;
      do {
        lVar20 = lVar14 + lVar5;
        iVar10 = (int)lVar5;
        lVar5 = lVar5 + 1;
        (&DAT_0013a490)[lVar20] = uVar8 | (uint)lVar15 | 0x1000 | iVar10 << 6;
      } while (lVar5 != 4);
      uVar8 = uVar8 + 8;
      lVar14 = lVar14 + 4;
    } while (uVar8 != 0x28);
    lVar15 = lVar15 + 1;
  } while (lVar15 != 5);
  return;
}

