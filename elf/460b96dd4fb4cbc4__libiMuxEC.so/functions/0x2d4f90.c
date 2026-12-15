// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: BN_GF2m_mod_sqr_arr
// address: 0x2d4f90
// body: available
// range: 0x2d4f90-0x2d5837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool BN_GF2m_mod_sqr_arr(undefined8 param_1,long *param_2,undefined8 param_3,BN_CTX *param_4)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  int iVar4;
  BIGNUM *a;
  undefined4 *puVar5;
  int *piVar6;
  BIGNUM *pBVar7;
  uint *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  uint5 uVar20;
  uint5 uVar21;
  uint uVar23;
  uint uVar24;
  undefined1 auVar22 [16];
  uint uVar25;
  uint uVar26;
  uint5 uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  
  BN_CTX_start(param_4);
  a = BN_CTX_get(param_4);
  if (a == (BIGNUM *)0x0) {
LAB_002d565c:
    BN_CTX_end(param_4);
    return false;
  }
  uVar1 = *(uint *)(param_2 + 1);
  uVar12 = uVar1 * 2;
  if (a->dmax < (int)uVar12) {
    pBVar7 = bn_expand2(a,uVar12);
    if (pBVar7 == (BIGNUM *)0x0) goto LAB_002d565c;
    uVar1 = *(uint *)(param_2 + 1);
    uVar12 = uVar1 << 1;
  }
  uVar16 = (ulong)uVar1;
  uVar9 = (ulong)uVar12;
  uVar13 = uVar1 - 1;
  if ((int)uVar13 < 0) goto LAB_002d55e4;
  uVar9 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2;
  lVar14 = *param_2;
  puVar15 = a->d;
  uVar18 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
  if ((long)puVar15 + uVar9 + uVar16 * -8 < lVar14 + uVar18 &&
      lVar14 + uVar18 + uVar16 * -4 < (long)puVar15 + (uVar9 - 4) || uVar1 < 6) {
    lVar17 = (long)(int)uVar13;
    puVar8 = (uint *)((long)puVar15 + (uVar9 - 8));
    do {
      uVar1 = *(uint *)(lVar14 + lVar17 * 4);
      uVar12 = uVar1 >> 0x1c;
      uVar13 = uVar1 >> 0x18;
      uVar19 = uVar1 >> 0x14;
      uVar1 = uVar1 >> 0x10;
      puVar8[1] = ((uVar12 & 4) << 2 | (uVar12 & 8) << 3 | (uVar12 & 2) << 1 | uVar12 & 1) << 0x18 |
                  ((uVar13 & 4) << 2 | (uVar13 & 8) << 3 | (uVar13 & 2) << 1 | uVar13 & 1) << 0x10 |
                  (uVar1 & 4) << 2 | (uVar1 & 8) << 3 | (uVar1 & 2) << 1 | uVar1 & 1 |
                  ((uVar19 & 4) << 2 | (uVar19 & 8) << 3 | (uVar19 & 2) << 1 | uVar19 & 1) << 8;
      uVar1 = *(uint *)(lVar14 + lVar17 * 4);
      lVar17 = lVar17 + -1;
      uVar12 = uVar1 >> 0xc;
      uVar13 = uVar1 >> 8;
      uVar19 = uVar1 >> 4;
      *puVar8 = ((uVar12 & 4) << 2 | (uVar12 & 8) << 3 | (uVar12 & 2) << 1 | uVar12 & 1) << 0x18 |
                ((uVar13 & 4) << 2 | (uVar13 & 8) << 3 | (uVar13 & 2) << 1 | uVar13 & 1) << 0x10 |
                (uVar1 & 4) << 2 | (uVar1 & 8) << 3 | (uVar1 & 2) << 1 | uVar1 & 1 |
                ((uVar19 & 4) << 2 | (uVar19 & 8) << 3 | (uVar19 & 2) << 1 | uVar19 & 1) << 8;
      puVar8 = puVar8 + -2;
    } while (-1 < (int)lVar17);
  }
  else {
    uVar16 = lVar14 + uVar18 >> 2 & 3;
    iVar4 = (int)uVar16;
    if (iVar4 + 3U <= uVar13) {
      if (iVar4 != 0) {
        lVar17 = (long)(int)uVar13;
        uVar12 = uVar13 - iVar4;
        puVar8 = (uint *)((long)puVar15 + (uVar9 - 8));
        do {
          uVar19 = *(uint *)(lVar14 + lVar17 * 4);
          uVar13 = uVar13 - 1;
          uVar23 = uVar19 >> 0x1c;
          uVar24 = uVar19 >> 0x18;
          uVar25 = uVar19 >> 0x14;
          uVar19 = uVar19 >> 0x10;
          puVar8[1] = ((uVar23 & 4) << 2 | (uVar23 & 8) << 3 | (uVar23 & 2) << 1 | uVar23 & 1) <<
                      0x18 | ((uVar24 & 4) << 2 | (uVar24 & 8) << 3 | (uVar24 & 2) << 1 | uVar24 & 1
                             ) << 0x10 |
                      (uVar19 & 8) << 3 | (uVar19 & 4) << 2 | (uVar19 & 2) << 1 | uVar19 & 1 |
                      ((uVar25 & 4) << 2 | (uVar25 & 8) << 3 | (uVar25 & 2) << 1 | uVar25 & 1) << 8;
          uVar19 = *(uint *)(lVar14 + lVar17 * 4);
          lVar17 = lVar17 + -1;
          uVar23 = uVar19 >> 8;
          uVar24 = uVar19 >> 0xc;
          uVar25 = uVar19 >> 4;
          *puVar8 = ((uVar23 & 8) << 3 | (uVar23 & 4) << 2 | (uVar23 & 2) << 1 | uVar23 & 1) << 0x10
                    | ((uVar24 & 8) << 3 | (uVar24 & 4) << 2 | (uVar24 & 2) << 1 | uVar24 & 1) <<
                      0x18 | (uVar19 & 8) << 3 | (uVar19 & 4) << 2 | (uVar19 & 2) << 1 | uVar19 & 1
                    | ((uVar25 & 8) << 3 | (uVar25 & 4) << 2 | (uVar25 & 2) << 1 | uVar25 & 1) << 8;
          puVar8 = puVar8 + -2;
        } while (uVar13 != uVar12);
      }
      uVar1 = uVar1 - iVar4;
      lVar17 = lVar14 + (uVar18 - 0xc) + ~uVar16 * 4;
      lVar11 = 0;
      uVar12 = 0;
      puVar5 = (undefined4 *)((long)puVar15 + (uVar9 - 4) + uVar16 * -8);
      puVar10 = (undefined4 *)((long)puVar15 + uVar16 * -8 + -8 + uVar9);
      do {
        uVar12 = uVar12 + 1;
        auVar22._8_8_ = 0x302010007060504;
        auVar22._0_8_ = 0xb0a09080f0e0d0c;
        auVar22 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])(lVar17 + lVar11),auVar22);
        uVar19 = auVar22._0_4_;
        uVar35 = uVar19 >> 0x1c;
        uVar23 = auVar22._4_4_;
        uVar36 = uVar23 >> 0x1c;
        uVar24 = auVar22._8_4_;
        uVar37 = uVar24 >> 0x1c;
        uVar25 = auVar22._12_4_;
        uVar38 = uVar25 >> 0x1c;
        uVar26 = uVar19 >> 0x18;
        uVar28 = uVar23 >> 0x18;
        uVar29 = uVar24 >> 0x18;
        uVar30 = uVar25 >> 0x18;
        uVar31 = uVar19 >> 0x10;
        uVar32 = uVar23 >> 0x10;
        uVar33 = uVar24 >> 0x10;
        uVar34 = uVar25 >> 0x10;
        uVar19 = uVar19 >> 0x14;
        uVar23 = uVar23 >> 0x14;
        uVar24 = uVar24 >> 0x14;
        uVar25 = uVar25 >> 0x14;
        uVar20 = CONCAT14((char)(uVar28 << 1),(uint)((byte)(uVar26 << 1) & 4)) & 0x4ffffffff;
        uVar21 = CONCAT14((char)(uVar23 << 1),(uint)((byte)(uVar19 << 1) & 4)) & 0x4ffffffff;
        *puVar5 = CONCAT13((byte)(uVar35 << 3) & 0x40 | (byte)((uVar35 & 0x3fffffc4) << 2) |
                           auVar22[3] >> 4 & 1 | (byte)((uVar35 & 0x7fffff82) << 1),
                           CONCAT12((byte)((uVar26 & 0x1fffffe8) << 3) |
                                    (byte)((uVar26 & 0x3fffffc4) << 2) | auVar22[3] & 1 |
                                    (byte)uVar20,
                                    CONCAT11((byte)(uVar19 << 3) & 0x40 |
                                             (byte)((uVar19 & 0x3fffffc4) << 2) | (byte)uVar19 & 1 |
                                             (byte)uVar21,
                                             (byte)((uVar31 & 0x1fffffe8) << 3) |
                                             (byte)((uVar31 & 0x3fffffc4) << 2) | auVar22[2] & 1 |
                                             (byte)((uVar31 & 0x7fffff82) << 1))));
        puVar5[-4] = CONCAT13((byte)(uVar37 << 3) & 0x40 | (byte)((uVar37 & 0x3fffffc4) << 2) |
                              auVar22[0xb] >> 4 & 1 | (byte)((uVar37 & 0x7fffff82) << 1),
                              CONCAT12((byte)((uVar29 & 0x1fffffe8) << 3) |
                                       (byte)((uVar29 & 0x3fffffc4) << 2) | auVar22[0xb] & 1 |
                                       (byte)(uVar29 << 1) & 4,
                                       CONCAT11((byte)(uVar24 << 3) & 0x40 |
                                                (byte)((uVar24 & 0x3fffffc4) << 2) |
                                                (byte)uVar24 & 1 | (byte)(uVar24 << 1) & 4,
                                                (byte)((uVar33 & 0x1fffffe8) << 3) |
                                                (byte)((uVar33 & 0x3fffffc4) << 2) | auVar22[10] & 1
                                                | (byte)((uVar33 & 0x7fffff82) << 1))));
        puVar5[-6] = CONCAT13((byte)(uVar38 << 3) & 0x40 | (byte)((uVar38 & 0x3fffffc4) << 2) |
                              auVar22[0xf] >> 4 & 1 | (byte)((uVar38 & 0x7fffff82) << 1),
                              CONCAT12((byte)((uVar30 & 0x1fffffe8) << 3) |
                                       (byte)((uVar30 & 0x3fffffc4) << 2) | auVar22[0xf] & 1 |
                                       (byte)(uVar30 << 1) & 4,
                                       CONCAT11((byte)(uVar25 << 3) & 0x40 |
                                                (byte)((uVar25 & 0x3fffffc4) << 2) |
                                                (byte)uVar25 & 1 | (byte)(uVar25 << 1) & 4,
                                                (byte)((uVar34 & 0x1fffffe8) << 3) |
                                                (byte)((uVar34 & 0x3fffffc4) << 2) |
                                                auVar22[0xe] & 1 |
                                                (byte)((uVar34 & 0x7fffff82) << 1))));
        puVar5[-2] = CONCAT13((byte)(uVar36 << 3) & 0x40 | (byte)((uVar36 & 0x3fffffc4) << 2) |
                              auVar22[7] >> 4 & 1 | (byte)((uVar36 & 0x7fffff82) << 1),
                              CONCAT12((byte)((uVar28 & 0x1fffffe8) << 3) |
                                       (byte)((uVar28 & 0x3fffffc4) << 2) | auVar22[7] & 1 |
                                       (byte)(uVar20 >> 0x20),
                                       CONCAT11((byte)(uVar23 << 3) & 0x40 |
                                                (byte)((uVar23 & 0x3fffffc4) << 2) |
                                                (byte)uVar23 & 1 | (byte)(uVar21 >> 0x20),
                                                (byte)((uVar32 & 0x1fffffe8) << 3) |
                                                (byte)((uVar32 & 0x3fffffc4) << 2) | auVar22[6] & 1
                                                | (byte)((uVar32 & 0x7fffff82) << 1))));
        pauVar2 = (undefined1 (*) [16])(lVar17 + lVar11);
        lVar11 = lVar11 + -0x10;
        auVar3._8_8_ = 0x302010007060504;
        auVar3._0_8_ = 0xb0a09080f0e0d0c;
        auVar22 = a64_TBL(ZEXT816(0),*pauVar2,auVar3);
        uVar19 = auVar22._0_4_;
        uVar35 = uVar19 >> 0xc;
        uVar23 = auVar22._4_4_;
        uVar36 = uVar23 >> 0xc;
        uVar24 = auVar22._8_4_;
        uVar37 = uVar24 >> 0xc;
        uVar25 = auVar22._12_4_;
        uVar38 = uVar25 >> 0xc;
        uVar31 = uVar19 >> 8;
        uVar32 = uVar23 >> 8;
        uVar33 = uVar24 >> 8;
        uVar34 = uVar25 >> 8;
        uVar26 = uVar19 >> 4;
        uVar28 = uVar23 >> 4;
        uVar29 = uVar24 >> 4;
        uVar30 = uVar25 >> 4;
        uVar20 = CONCAT14((char)(uVar36 << 3),(uint)((byte)(uVar35 << 3) & 0x40)) & 0x40ffffffff;
        uVar21 = CONCAT14((char)(uVar28 << 3),(uint)((byte)(uVar26 << 3) & 0x40)) & 0x40ffffffff;
        uVar27 = CONCAT14((char)(uVar23 << 1),(uint)((byte)(uVar19 << 1) & 4)) & 0x4ffffffff;
        *puVar10 = CONCAT13((byte)uVar20 | (byte)(uVar35 << 2) & 0x10 | (byte)uVar35 & 1 |
                            (byte)((uVar35 & 0x7fffff82) << 1),
                            CONCAT12((byte)((uVar31 & 0x1fffffe8) << 3) |
                                     (byte)((uVar31 & 0x3fffffc4) << 2) | auVar22[1] & 1 |
                                     (byte)((uVar31 & 0x7fffff82) << 1),
                                     CONCAT11((byte)uVar21 | (byte)((uVar26 & 0x3fffffc4) << 2) |
                                              (byte)uVar26 & 1 | (byte)(uVar26 << 1) & 4,
                                              (byte)((uVar19 & 0x1fffffe8) << 3) |
                                              (byte)((uVar19 & 0x3fffffc4) << 2) | auVar22[0] & 1 |
                                              (byte)uVar27)));
        puVar10[-4] = CONCAT13((byte)(uVar37 << 3) & 0x40 | (byte)(uVar37 << 2) & 0x10 |
                               (byte)uVar37 & 1 | (byte)((uVar37 & 0x7fffff82) << 1),
                               CONCAT12((byte)((uVar33 & 0x1fffffe8) << 3) |
                                        (byte)((uVar33 & 0x3fffffc4) << 2) | auVar22[9] & 1 |
                                        (byte)((uVar33 & 0x7fffff82) << 1),
                                        CONCAT11((byte)(uVar29 << 3) & 0x40 |
                                                 (byte)((uVar29 & 0x3fffffc4) << 2) |
                                                 (byte)uVar29 & 1 | (byte)(uVar29 << 1) & 4,
                                                 (byte)((uVar24 & 0x1fffffe8) << 3) |
                                                 (byte)((uVar24 & 0x3fffffc4) << 2) | auVar22[8] & 1
                                                 | (byte)(uVar24 << 1) & 4)));
        puVar10[-6] = CONCAT13((byte)(uVar38 << 3) & 0x40 | (byte)(uVar38 << 2) & 0x10 |
                               (byte)uVar38 & 1 | (byte)((uVar38 & 0x7fffff82) << 1),
                               CONCAT12((byte)((uVar34 & 0x1fffffe8) << 3) |
                                        (byte)((uVar34 & 0x3fffffc4) << 2) | auVar22[0xd] & 1 |
                                        (byte)((uVar34 & 0x7fffff82) << 1),
                                        CONCAT11((byte)(uVar30 << 3) & 0x40 |
                                                 (byte)((uVar30 & 0x3fffffc4) << 2) |
                                                 (byte)uVar30 & 1 | (byte)(uVar30 << 1) & 4,
                                                 (byte)((uVar25 & 0x1fffffe8) << 3) |
                                                 (byte)((uVar25 & 0x3fffffc4) << 2) |
                                                 auVar22[0xc] & 1 | (byte)(uVar25 << 1) & 4)));
        puVar10[-2] = CONCAT13((byte)(uVar20 >> 0x20) | (byte)(uVar36 << 2) & 0x10 |
                               (byte)uVar36 & 1 | (byte)((uVar36 & 0x7fffff82) << 1),
                               CONCAT12((byte)((uVar32 & 0x1fffffe8) << 3) |
                                        (byte)((uVar32 & 0x3fffffc4) << 2) | auVar22[5] & 1 |
                                        (byte)((uVar32 & 0x7fffff82) << 1),
                                        CONCAT11((byte)(uVar21 >> 0x20) |
                                                 (byte)((uVar28 & 0x3fffffc4) << 2) |
                                                 (byte)uVar28 & 1 | (byte)(uVar28 << 1) & 4,
                                                 (byte)((uVar23 & 0x1fffffe8) << 3) |
                                                 (byte)((uVar23 & 0x3fffffc4) << 2) | auVar22[4] & 1
                                                 | (byte)(uVar27 >> 0x20))));
        puVar5 = puVar5 + -8;
        puVar10 = puVar10 + -8;
      } while (uVar12 < uVar1 >> 2);
      uVar13 = uVar13 - (uVar1 & 0xfffffffc);
      if (uVar1 == (uVar1 & 0xfffffffc)) goto LAB_002d55dc;
    }
    lVar17 = (long)(int)uVar13;
    puVar8 = (uint *)((long)puVar15 + (long)(int)(uVar13 << 1) * 4);
    do {
      uVar1 = *(uint *)(lVar14 + lVar17 * 4);
      uVar12 = uVar1 >> 0x18;
      uVar13 = uVar1 >> 0x1c;
      uVar19 = uVar1 >> 0x14;
      uVar1 = uVar1 >> 0x10;
      puVar8[1] = ((uVar12 & 8) << 3 | (uVar12 & 4) << 2 | (uVar12 & 2) << 1 | uVar12 & 1) << 0x10 |
                  ((uVar13 & 8) << 3 | (uVar13 & 4) << 2 | (uVar13 & 2) << 1 | uVar13 & 1) << 0x18 |
                  (uVar1 & 8) << 3 | (uVar1 & 4) << 2 | (uVar1 & 2) << 1 | uVar1 & 1 |
                  ((uVar19 & 8) << 3 | (uVar19 & 4) << 2 | (uVar19 & 2) << 1 | uVar19 & 1) << 8;
      uVar1 = *(uint *)(lVar14 + lVar17 * 4);
      lVar17 = lVar17 + -1;
      uVar12 = uVar1 >> 8;
      uVar13 = uVar1 >> 0xc;
      uVar19 = uVar1 >> 4;
      *puVar8 = ((uVar12 & 8) << 3 | (uVar12 & 4) << 2 | (uVar12 & 2) << 1 | uVar12 & 1) << 0x10 |
                ((uVar13 & 8) << 3 | (uVar13 & 4) << 2 | (uVar13 & 2) << 1 | uVar13 & 1) << 0x18 |
                (uVar1 & 8) << 3 | (uVar1 & 4) << 2 | (uVar1 & 2) << 1 | uVar1 & 1 |
                ((uVar19 & 8) << 3 | (uVar19 & 4) << 2 | (uVar19 & 2) << 1 | uVar19 & 1) << 8;
      puVar8 = puVar8 + -2;
    } while (-1 < (int)lVar17);
  }
LAB_002d55dc:
  uVar9 = (ulong)(uint)((int)param_2[1] << 1);
LAB_002d55e4:
  iVar4 = (int)uVar9;
  a->top = iVar4;
  if (0 < iVar4) {
    piVar6 = (int *)((long)a->d + (long)iVar4 * 4 + -4);
    do {
      iVar4 = (int)uVar9;
      if (*piVar6 != 0) break;
      uVar1 = iVar4 - 1;
      uVar9 = (ulong)uVar1;
      iVar4 = 0;
      piVar6 = piVar6 + -1;
    } while (uVar1 != 0);
    a->top = iVar4;
  }
  if (iVar4 == 0) {
    a->neg = 0;
  }
  iVar4 = BN_GF2m_mod_arr(param_1,a,param_3);
  BN_CTX_end(param_4);
  return iVar4 != 0;
}

