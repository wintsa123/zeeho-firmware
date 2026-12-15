// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: BN_GF2m_mod_inv
// address: 0x2d6658
// body: available
// range: 0x2d6658-0x2d6d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool BN_GF2m_mod_inv(BIGNUM *param_1,undefined8 param_2,BIGNUM *param_3,BN_CTX *param_4)

{
  uint *puVar1;
  uint words;
  undefined8 *puVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  BIGNUM *pBVar8;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *pBVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  ulong *puVar16;
  ulong *__s;
  ulong *puVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  ulong *puVar21;
  uint uVar22;
  int iVar23;
  ulong *puVar24;
  BIGNUM *pBVar25;
  ulong *puVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  BN_CTX_start(param_4);
  pBVar8 = BN_CTX_get(param_4);
  if (((((pBVar8 != (BIGNUM *)0x0) && (a = BN_CTX_get(param_4), a != (BIGNUM *)0x0)) &&
       (a_00 = BN_CTX_get(param_4), a_00 != (BIGNUM *)0x0)) &&
      ((a_01 = BN_CTX_get(param_4), a_01 != (BIGNUM *)0x0 &&
       (iVar5 = BN_GF2m_mod(a_00,param_2,param_3), iVar5 != 0)))) &&
     ((a_00->top != 0 && (pBVar9 = BN_copy(a_01,param_3), pBVar9 != (BIGNUM *)0x0)))) {
    iVar5 = BN_num_bits(a_00);
    iVar6 = BN_num_bits(a_01);
    words = param_3->top;
    if (((int)words <= a_00->dmax) || (pBVar9 = bn_expand2(a_00,words), pBVar9 != (BIGNUM *)0x0)) {
      iVar23 = a_00->top;
      puVar24 = a_00->d;
      if (iVar23 < (int)words) {
        memset((uint *)((long)puVar24 + (long)iVar23 * 4),0,((ulong)((words - 1) - iVar23) + 1) * 4)
        ;
      }
      iVar23 = pBVar8->dmax;
      a_00->top = words;
      if (((int)words <= iVar23) || (pBVar9 = bn_expand2(pBVar8,words), pBVar9 != (BIGNUM *)0x0)) {
        puVar26 = pBVar8->d;
        *(uint *)puVar26 = 1;
        if (1 < (int)words) {
          memset((uint *)((long)puVar26 + 4),0,((ulong)(words - 2) + 1) * 4);
        }
        iVar23 = a->dmax;
        pBVar8->top = words;
        if (((int)words <= iVar23) || (pBVar9 = bn_expand2(a,words), pBVar9 != (BIGNUM *)0x0)) {
          __s = a->d;
          if (0 < (int)words) {
            __s = memset(__s,0,(ulong)(words - 1) * 4 + 4);
          }
          uVar3 = words - 1;
          uVar18 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
          puVar17 = a_01->d;
          a->top = words;
LAB_002d6848:
          for (; uVar12 = (uint)*puVar24, iVar5 != 0; iVar5 = iVar5 + -1) {
            if ((uVar12 & 1) != 0) {
              if (iVar5 < 0x21) goto LAB_002d6b94;
              goto LAB_002d685c;
            }
            puVar21 = param_3->d;
            uVar22 = -((uint)*puVar26 & 1);
            uVar7 = uVar22 & (uint)*puVar21 ^ (uint)*puVar26;
            if ((int)uVar3 < 1) {
              puVar21 = puVar24;
              puVar16 = puVar26;
            }
            else {
              lVar10 = 4;
              lVar20 = 0;
              uVar13 = uVar12;
              uVar19 = uVar7;
              do {
                uVar12 = *(uint *)((long)puVar24 + lVar10);
                *(int *)((long)puVar24 + lVar20) = (int)(CONCAT44(uVar12,uVar13) >> 1);
                puVar14 = (uint *)((long)puVar21 + lVar10);
                puVar1 = (uint *)((long)puVar26 + lVar10);
                lVar10 = lVar10 + 4;
                uVar7 = uVar22 & *puVar14 ^ *puVar1;
                *(int *)((long)puVar26 + lVar20) = (int)(CONCAT44(uVar7,uVar19) >> 1);
                lVar20 = lVar20 + 4;
                uVar13 = uVar12;
                uVar19 = uVar7;
              } while (lVar10 != ((ulong)(words - 2) + 2) * 4);
              puVar21 = (ulong *)((long)puVar24 + uVar18);
              puVar16 = (ulong *)((long)puVar26 + uVar18);
            }
            *(uint *)puVar21 = uVar12 >> 1;
            *(uint *)puVar16 = uVar7 >> 1;
          }
          if (uVar12 == 0) goto LAB_002d66f0;
LAB_002d6b94:
          if (uVar12 != 1) {
LAB_002d685c:
            puVar21 = __s;
            puVar16 = puVar17;
            pBVar9 = pBVar8;
            pBVar25 = a_00;
            iVar23 = iVar5;
            if (iVar5 < iVar6) {
              puVar21 = pBVar8->d;
              puVar16 = a_00->d;
              pBVar9 = a;
              a = pBVar8;
              puVar24 = puVar17;
              pBVar25 = a_01;
              a_01 = a_00;
              puVar26 = __s;
              iVar23 = iVar6;
              iVar6 = iVar5;
            }
            iVar5 = iVar23;
            puVar17 = puVar16;
            __s = puVar21;
            if (0 < (int)words) {
              puVar21 = puVar26 + 2;
              puVar16 = puVar24 + 2;
              if ((puVar26 < __s + 2 && __s < puVar21 || words < 7) ||
                  ((puVar26 < puVar17 + 2 && puVar17 < puVar21 || __s < puVar16 && puVar24 < __s + 2
                   ) || (puVar17 < puVar16 && puVar24 < puVar17 + 2 ||
                        puVar24 < puVar21 && puVar26 < puVar16))) {
                lVar10 = 0;
                do {
                  *(uint *)((long)puVar24 + lVar10 * 4) =
                       *(uint *)((long)puVar24 + lVar10 * 4) ^ *(uint *)((long)puVar17 + lVar10 * 4)
                  ;
                  *(uint *)((long)puVar26 + lVar10 * 4) =
                       *(uint *)((long)puVar26 + lVar10 * 4) ^ *(uint *)((long)__s + lVar10 * 4);
                  lVar10 = lVar10 + 1;
                } while ((int)lVar10 < (int)words);
              }
              else {
                uVar12 = -(int)((ulong)puVar24 >> 2) & 3;
                if (uVar3 < uVar12 + 3) {
                  iVar23 = 0;
                }
                else {
                  iVar23 = 0;
                  if (uVar12 != 0) {
                    iVar23 = 1;
                    *(uint *)puVar24 = (uint)*puVar24 ^ (uint)*puVar17;
                    *(uint *)puVar26 = (uint)*puVar26 ^ (uint)*__s;
                    if (uVar12 != 1) {
                      iVar23 = 2;
                      *(uint *)((long)puVar24 + 4) =
                           *(uint *)((long)puVar24 + 4) ^ *(uint *)((long)puVar17 + 4);
                      *(uint *)((long)puVar26 + 4) =
                           *(uint *)((long)puVar26 + 4) ^ *(uint *)((long)__s + 4);
                      if (uVar12 == 3) {
                        *(uint *)(puVar24 + 1) = (uint)puVar24[1] ^ (uint)puVar17[1];
                        *(uint *)(puVar26 + 1) = (uint)puVar26[1] ^ (uint)__s[1];
                        iVar23 = 3;
                      }
                    }
                  }
                  uVar7 = words - uVar12;
                  lVar20 = (ulong)uVar12 * 4;
                  uVar12 = 0;
                  lVar10 = 0;
                  do {
                    puVar2 = (undefined8 *)((long)puVar17 + lVar10 + lVar20);
                    uVar30 = puVar2[1];
                    uVar29 = *puVar2;
                    uVar12 = uVar12 + 1;
                    puVar2 = (undefined8 *)((long)puVar24 + lVar10 + lVar20);
                    uVar28 = puVar2[1];
                    uVar27 = *puVar2;
                    puVar2 = (undefined8 *)((long)puVar24 + lVar10 + lVar20);
                    puVar2[1] = CONCAT17((byte)((ulong)uVar28 >> 0x38) ^
                                         (byte)((ulong)uVar30 >> 0x38),
                                         CONCAT16((byte)((ulong)uVar28 >> 0x30) ^
                                                  (byte)((ulong)uVar30 >> 0x30),
                                                  CONCAT15((byte)((ulong)uVar28 >> 0x28) ^
                                                           (byte)((ulong)uVar30 >> 0x28),
                                                           CONCAT14((byte)((ulong)uVar28 >> 0x20) ^
                                                                    (byte)((ulong)uVar30 >> 0x20),
                                                                    CONCAT13((byte)((ulong)uVar28 >>
                                                                                   0x18) ^
                                                                             (byte)((ulong)uVar30 >>
                                                                                   0x18),
                                                                             CONCAT12((byte)((ulong)
                                                  uVar28 >> 0x10) ^ (byte)((ulong)uVar30 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar28 >> 8) ^
                                                           (byte)((ulong)uVar30 >> 8),
                                                           (byte)uVar28 ^ (byte)uVar30)))))));
                    *puVar2 = CONCAT17((byte)((ulong)uVar27 >> 0x38) ^ (byte)((ulong)uVar29 >> 0x38)
                                       ,CONCAT16((byte)((ulong)uVar27 >> 0x30) ^
                                                 (byte)((ulong)uVar29 >> 0x30),
                                                 CONCAT15((byte)((ulong)uVar27 >> 0x28) ^
                                                          (byte)((ulong)uVar29 >> 0x28),
                                                          CONCAT14((byte)((ulong)uVar27 >> 0x20) ^
                                                                   (byte)((ulong)uVar29 >> 0x20),
                                                                   CONCAT13((byte)((ulong)uVar27 >>
                                                                                  0x18) ^
                                                                            (byte)((ulong)uVar29 >>
                                                                                  0x18),
                                                                            CONCAT12((byte)((ulong)
                                                  uVar27 >> 0x10) ^ (byte)((ulong)uVar29 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar27 >> 8) ^
                                                           (byte)((ulong)uVar29 >> 8),
                                                           (byte)uVar27 ^ (byte)uVar29)))))));
                    puVar2 = (undefined8 *)((long)puVar26 + lVar10 + lVar20);
                    uVar28 = puVar2[1];
                    uVar27 = *puVar2;
                    puVar2 = (undefined8 *)((long)__s + lVar10 + lVar20);
                    uVar30 = puVar2[1];
                    uVar29 = *puVar2;
                    puVar2 = (undefined8 *)((long)puVar26 + lVar10 + lVar20);
                    puVar2[1] = CONCAT17((byte)((ulong)uVar28 >> 0x38) ^
                                         (byte)((ulong)uVar30 >> 0x38),
                                         CONCAT16((byte)((ulong)uVar28 >> 0x30) ^
                                                  (byte)((ulong)uVar30 >> 0x30),
                                                  CONCAT15((byte)((ulong)uVar28 >> 0x28) ^
                                                           (byte)((ulong)uVar30 >> 0x28),
                                                           CONCAT14((byte)((ulong)uVar28 >> 0x20) ^
                                                                    (byte)((ulong)uVar30 >> 0x20),
                                                                    CONCAT13((byte)((ulong)uVar28 >>
                                                                                   0x18) ^
                                                                             (byte)((ulong)uVar30 >>
                                                                                   0x18),
                                                                             CONCAT12((byte)((ulong)
                                                  uVar28 >> 0x10) ^ (byte)((ulong)uVar30 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar28 >> 8) ^
                                                           (byte)((ulong)uVar30 >> 8),
                                                           (byte)uVar28 ^ (byte)uVar30)))))));
                    *puVar2 = CONCAT17((byte)((ulong)uVar27 >> 0x38) ^ (byte)((ulong)uVar29 >> 0x38)
                                       ,CONCAT16((byte)((ulong)uVar27 >> 0x30) ^
                                                 (byte)((ulong)uVar29 >> 0x30),
                                                 CONCAT15((byte)((ulong)uVar27 >> 0x28) ^
                                                          (byte)((ulong)uVar29 >> 0x28),
                                                          CONCAT14((byte)((ulong)uVar27 >> 0x20) ^
                                                                   (byte)((ulong)uVar29 >> 0x20),
                                                                   CONCAT13((byte)((ulong)uVar27 >>
                                                                                  0x18) ^
                                                                            (byte)((ulong)uVar29 >>
                                                                                  0x18),
                                                                            CONCAT12((byte)((ulong)
                                                  uVar27 >> 0x10) ^ (byte)((ulong)uVar29 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar27 >> 8) ^
                                                           (byte)((ulong)uVar29 >> 8),
                                                           (byte)uVar27 ^ (byte)uVar29)))))));
                    lVar10 = lVar10 + 0x10;
                  } while (uVar12 < uVar7 >> 2);
                  iVar23 = (uVar7 & 0xfffffffc) + iVar23;
                  if (uVar7 == (uVar7 & 0xfffffffc)) goto LAB_002d6b18;
                }
                lVar10 = (long)iVar23;
                *(uint *)((long)puVar24 + lVar10 * 4) =
                     *(uint *)((long)puVar24 + lVar10 * 4) ^ *(uint *)((long)puVar17 + lVar10 * 4);
                *(uint *)((long)puVar26 + lVar10 * 4) =
                     *(uint *)((long)puVar26 + lVar10 * 4) ^ *(uint *)((long)__s + lVar10 * 4);
                if (iVar23 + 1 < (int)words) {
                  *(uint *)((long)puVar24 + (lVar10 + 1) * 4) =
                       *(uint *)((long)puVar24 + (lVar10 + 1) * 4) ^
                       *(uint *)((long)puVar17 + (lVar10 + 1) * 4);
                  *(uint *)((long)puVar26 + (lVar10 + 1) * 4) =
                       *(uint *)((long)puVar26 + (lVar10 + 1) * 4) ^
                       *(uint *)((long)__s + (lVar10 + 1) * 4);
                  if (iVar23 + 2 < (int)words) {
                    *(uint *)((long)puVar24 + (lVar10 + 2) * 4) =
                         *(uint *)((long)puVar24 + (lVar10 + 2) * 4) ^
                         *(uint *)((long)puVar17 + (lVar10 + 2) * 4);
                    *(uint *)((long)puVar26 + (lVar10 + 2) * 4) =
                         *(uint *)((long)puVar26 + (lVar10 + 2) * 4) ^
                         *(uint *)((long)__s + (lVar10 + 2) * 4);
                    if (iVar23 + 3 < (int)words) {
                      *(uint *)((long)puVar24 + (lVar10 + 3) * 4) =
                           *(uint *)((long)puVar24 + (lVar10 + 3) * 4) ^
                           *(uint *)((long)puVar17 + (lVar10 + 3) * 4);
                      *(uint *)((long)puVar26 + (lVar10 + 3) * 4) =
                           *(uint *)((long)puVar26 + (lVar10 + 3) * 4) ^
                           *(uint *)((long)__s + (lVar10 + 3) * 4);
                      if (iVar23 + 4 < (int)words) {
                        *(uint *)((long)puVar24 + (lVar10 + 4) * 4) =
                             *(uint *)((long)puVar24 + (lVar10 + 4) * 4) ^
                             *(uint *)((long)puVar17 + (lVar10 + 4) * 4);
                        *(uint *)((long)puVar26 + (lVar10 + 4) * 4) =
                             *(uint *)((long)puVar26 + (lVar10 + 4) * 4) ^
                             *(uint *)((long)__s + (lVar10 + 4) * 4);
                        if (iVar23 + 5 < (int)words) {
                          *(uint *)((long)puVar24 + (lVar10 + 5) * 4) =
                               *(uint *)((long)puVar24 + (lVar10 + 5) * 4) ^
                               *(uint *)((long)puVar17 + (lVar10 + 5) * 4);
                          *(uint *)((long)puVar26 + (lVar10 + 5) * 4) =
                               *(uint *)((long)puVar26 + (lVar10 + 5) * 4) ^
                               *(uint *)((long)__s + (lVar10 + 5) * 4);
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_002d6b18:
            pBVar8 = pBVar9;
            a_00 = pBVar25;
            if (iVar5 == iVar6) {
              iVar5 = iVar6 + 0x1e;
              if (-1 < iVar6 + -1) {
                iVar5 = iVar6 + -1;
              }
              iVar5 = iVar5 >> 5;
              uVar12 = *(uint *)((long)puVar24 + (long)iVar5 * 4);
              uVar11 = (ulong)uVar12;
              if (uVar12 == 0) {
                iVar23 = 0;
                if (iVar5 != 0) {
                  puVar14 = (uint *)((long)puVar24 + ((long)iVar5 + -1) * 4);
                  do {
                    uVar12 = *puVar14;
                    uVar11 = (ulong)uVar12;
                    iVar5 = iVar5 + -1;
                    puVar14 = puVar14 + -1;
                    if (uVar12 != 0) goto LAB_002d6b64;
                    iVar23 = 0;
                  } while (iVar5 != 0);
                }
              }
              else {
LAB_002d6b64:
                iVar23 = iVar5 << 5;
              }
              iVar5 = BN_num_bits_word(uVar11);
              iVar5 = iVar5 + iVar23;
            }
            goto LAB_002d6848;
          }
          iVar5 = pBVar8->top;
          if (0 < iVar5) {
            piVar15 = (int *)((long)pBVar8->d + (long)iVar5 * 4 + -4);
            do {
              if (*piVar15 != 0) break;
              iVar5 = iVar5 + -1;
              piVar15 = piVar15 + -1;
            } while (iVar5 != 0);
            pBVar8->top = iVar5;
          }
          if (iVar5 == 0) {
            pBVar8->neg = 0;
          }
          pBVar8 = BN_copy(param_1,pBVar8);
          bVar4 = pBVar8 != (BIGNUM *)0x0;
          goto LAB_002d66f4;
        }
      }
    }
  }
LAB_002d66f0:
  bVar4 = false;
LAB_002d66f4:
  BN_CTX_end(param_4);
  return bVar4;
}

