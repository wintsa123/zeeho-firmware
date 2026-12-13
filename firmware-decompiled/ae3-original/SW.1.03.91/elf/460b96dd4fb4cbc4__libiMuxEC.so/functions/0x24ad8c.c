// 功能：功能未能确认；可见对 strlen、BN_new 的调用。
// rea decompile_all
// name: FUN_0024ad8c
// address: 0x24ad8c
// body: available
// range: 0x24ad8c-0x24ad8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024ad8c(long param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  size_t sVar12;
  undefined1 *ptr;
  ulong *puVar13;
  byte *pbVar14;
  undefined1 (*pauVar15) [16];
  long lVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  BIGNUM *a;
  byte *pbVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 *puStack_38;
  int iStack_2c;
  undefined1 auStack_18 [24];
  
  if (param_4 == 0) {
    return 0;
  }
  if (param_4 == -1) {
    sVar12 = strlen((char *)param_3);
    param_4 = (int)sVar12;
    bVar3 = *param_3;
  }
  else {
    bVar3 = *param_3;
  }
  uVar6 = bVar3 - 0x30;
  if (uVar6 < 3) {
    if (1 < param_4) {
      param_4 = param_4 + -2;
      pbVar20 = param_3 + 2;
      if (param_4 == 0) {
        return 0;
      }
      if (param_3[1] == 0x2e || param_3[1] == 0x20) {
        a = (BIGNUM *)0x0;
        iStack_2c = 0x18;
        ptr = auStack_18;
        iVar11 = 0;
        do {
          uVar19 = 0;
          bVar5 = false;
          pbVar14 = pbVar20;
          do {
            while( true ) {
              pbVar20 = pbVar14 + 1;
              bVar3 = *pbVar14;
              param_4 = param_4 + -1;
              uVar18 = (uint)bVar3;
              if (bVar3 == 0x20 || bVar3 == 0x2e) goto LAB_0024aeb0;
              uVar10 = uVar18 - 0x30;
              if (9 < uVar10) {
                iVar7 = 0x92;
                iVar11 = 0x82;
                goto LAB_0024b3c8;
              }
              pbVar14 = pbVar20;
              if (!(bool)(0x1999999999999990 < uVar19 & (bVar5 ^ 1U))) break;
              if ((a == (BIGNUM *)0x0) && (a = BN_new(), a == (BIGNUM *)0x0)) {
                if (ptr == auStack_18) {
                  return 0;
                }
                CRYPTO_free(ptr);
                return 0;
              }
              iVar7 = BN_set_word(a,uVar19 & 0xffffffff);
              if (iVar7 == 0) {
                if (ptr == auStack_18) goto LAB_0024b378;
                goto LAB_0024b36c;
              }
LAB_0024ae88:
              iVar7 = BN_mul_word(a,10);
              if ((iVar7 == 0) || (iVar7 = BN_add_word(a,(ulong)uVar10), iVar7 == 0))
              goto LAB_0024b360;
              bVar5 = true;
              if (param_4 == 0) goto LAB_0024aeb0;
            }
            if (bVar5) goto LAB_0024ae88;
            uVar19 = (long)(int)uVar10 + uVar19 * 10;
          } while (param_4 != 0);
LAB_0024aeb0:
          if (iVar11 == 0) {
            if (uVar19 < 0x28 || 1 < (int)uVar6) {
              if (!bVar5) {
                uVar19 = uVar19 + (long)(int)uVar6 * 0x28;
                goto LAB_0024aed0;
              }
              iVar7 = BN_add_word(a,(ulong)(uVar6 * 0x28));
              if (iVar7 != 0) goto LAB_0024b2e4;
            }
            else {
              iVar7 = 0xa6;
              iVar11 = 0x93;
LAB_0024b3c8:
              ERR_put_error(0xd,100,iVar11,"a_object.c",iVar7);
            }
            goto LAB_0024b360;
          }
          if (bVar5) {
LAB_0024b2e4:
            iVar7 = BN_num_bits(a);
            iVar8 = (iVar7 + 6) / 7;
            if (iStack_2c < iVar8) {
              if (ptr != auStack_18) {
                CRYPTO_free(ptr);
              }
              iStack_2c = iVar8 + 0x20;
              ptr = CRYPTO_malloc(iStack_2c,"a_object.c",0xb8);
              if (ptr != (undefined1 *)0x0) {
LAB_0024b31c:
                lVar16 = 0;
                do {
                  uVar19 = BN_div_word(a,0x80);
                  iVar7 = (int)lVar16 + 1;
                  if ((int)uVar19 == -1) goto LAB_0024b360;
                  ptr[lVar16] = (char)uVar19;
                  lVar16 = lVar16 + 1;
                } while (lVar16 != (ulong)(iVar8 - 1) + 1);
                goto LAB_0024aef4;
              }
              goto LAB_0024b36c;
            }
            if (iVar8 != 0) goto LAB_0024b31c;
            iVar7 = 0;
            iVar8 = iVar11;
          }
          else {
LAB_0024aed0:
            lVar16 = 1;
            do {
              bVar3 = (byte)uVar19;
              iVar7 = (int)lVar16;
              uVar19 = uVar19 >> 7;
              ptr[lVar16 + -1] = bVar3 & 0x7f;
              lVar16 = lVar16 + 1;
            } while (uVar19 != 0);
LAB_0024aef4:
            iVar8 = iVar11 + iVar7;
          }
          if (param_1 != 0) {
            if (param_2 < iVar8) {
              iVar7 = 0xce;
              iVar11 = 0x6b;
              goto LAB_0024b3c8;
            }
            uVar10 = iVar7 - 1;
            if (0 < (int)uVar10) {
              lVar16 = (long)iVar7;
              lVar17 = (long)iVar11;
              if (ptr + (lVar16 - (ulong)uVar10) < (undefined1 *)(param_1 + (ulong)uVar10 + lVar17)
                  && (byte *)(param_1 + lVar17) < ptr + lVar16 || uVar10 < 0x15) {
                lVar16 = (long)(int)uVar10;
                pbVar14 = (byte *)(param_1 + lVar17);
                do {
                  pbVar1 = ptr + lVar16;
                  lVar16 = lVar16 + -1;
                  *pbVar14 = *pbVar1 | 0x80;
                  pbVar14 = pbVar14 + 1;
                } while (0 < (int)lVar16);
              }
              else {
                uVar9 = iVar7 - 2;
                uVar2 = (uint)(ptr + lVar16 + -0x10) & 0xf;
                if (uVar9 < uVar2 + 0xf) {
                  iVar8 = iVar11;
                }
                else {
                  if (((ulong)(ptr + lVar16 + -0x10) & 0xf) == 0) {
                    uVar9 = uVar10;
                    iVar8 = iVar11;
                  }
                  else {
                    *(byte *)(param_1 + lVar17) = ptr[(int)uVar10] | 0x80;
                    iVar8 = iVar11 + 1;
                    if (uVar2 != 1) {
                      *(byte *)(param_1 + (iVar11 + 1)) = ptr[(int)uVar9] | 0x80;
                      uVar9 = iVar7 - 3U;
                      iVar8 = iVar11 + 2;
                      if (uVar2 != 2) {
                        *(byte *)(param_1 + (iVar11 + 2)) = ptr[(int)(iVar7 - 3U)] | 0x80;
                        uVar9 = iVar7 - 4U;
                        iVar8 = iVar11 + 3;
                        if (uVar2 != 3) {
                          *(byte *)(param_1 + (iVar11 + 3)) = ptr[(int)(iVar7 - 4U)] | 0x80;
                          uVar9 = iVar7 - 5U;
                          iVar8 = iVar11 + 4;
                          if (uVar2 != 4) {
                            *(byte *)(param_1 + (iVar11 + 4)) = ptr[(int)(iVar7 - 5U)] | 0x80;
                            uVar9 = iVar7 - 6U;
                            iVar8 = iVar11 + 5;
                            if (uVar2 != 5) {
                              *(byte *)(param_1 + (iVar11 + 5)) = ptr[(int)(iVar7 - 6U)] | 0x80;
                              uVar9 = iVar7 - 7U;
                              iVar8 = iVar11 + 6;
                              if (uVar2 != 6) {
                                *(byte *)(param_1 + (iVar11 + 6)) = ptr[(int)(iVar7 - 7U)] | 0x80;
                                uVar9 = iVar7 - 8U;
                                iVar8 = iVar11 + 7;
                                if (uVar2 != 7) {
                                  *(byte *)(param_1 + (iVar11 + 7)) = ptr[(int)(iVar7 - 8U)] | 0x80;
                                  uVar9 = iVar7 - 9U;
                                  iVar8 = iVar11 + 8;
                                  if (uVar2 != 8) {
                                    *(byte *)(param_1 + (iVar11 + 8)) =
                                         ptr[(int)(iVar7 - 9U)] | 0x80;
                                    uVar9 = iVar7 - 10U;
                                    iVar8 = iVar11 + 9;
                                    if (uVar2 != 9) {
                                      *(byte *)(param_1 + (iVar11 + 9)) =
                                           ptr[(int)(iVar7 - 10U)] | 0x80;
                                      uVar9 = iVar7 - 0xbU;
                                      iVar8 = iVar11 + 10;
                                      if (uVar2 != 10) {
                                        *(byte *)(param_1 + (iVar11 + 10)) =
                                             ptr[(int)(iVar7 - 0xbU)] | 0x80;
                                        uVar9 = iVar7 - 0xcU;
                                        iVar8 = iVar11 + 0xb;
                                        if (uVar2 != 0xb) {
                                          *(byte *)(param_1 + (iVar11 + 0xb)) =
                                               ptr[(int)(iVar7 - 0xcU)] | 0x80;
                                          uVar9 = iVar7 - 0xdU;
                                          iVar8 = iVar11 + 0xc;
                                          if (uVar2 != 0xc) {
                                            *(byte *)(param_1 + (iVar11 + 0xc)) =
                                                 ptr[(int)(iVar7 - 0xdU)] | 0x80;
                                            uVar9 = iVar7 - 0xeU;
                                            iVar8 = iVar11 + 0xd;
                                            if (uVar2 != 0xd) {
                                              *(byte *)(param_1 + (iVar11 + 0xd)) =
                                                   ptr[(int)(iVar7 - 0xeU)] | 0x80;
                                              if (uVar2 == 0xf) {
                                                *(byte *)(param_1 + (iVar11 + 0xe)) =
                                                     ptr[(int)(iVar7 - 0xfU)] | 0x80;
                                                uVar9 = iVar7 - 0x10;
                                                iVar8 = iVar11 + 0xf;
                                              }
                                              else {
                                                uVar9 = iVar7 - 0xfU;
                                                iVar8 = iVar11 + 0xe;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  uVar4 = uVar10 - uVar2;
                  uVar10 = 0;
                  puVar13 = (ulong *)(param_1 + (ulong)uVar2 + lVar17);
                  pauVar15 = (undefined1 (*) [16])(ptr + ((lVar16 + -0x10) - (ulong)uVar2));
                  do {
                    uVar10 = uVar10 + 1;
                    auVar21._8_8_ = 0x1020304050607;
                    auVar21._0_8_ = 0x8090a0b0c0d0e0f;
                    auVar21 = a64_TBL(ZEXT816(0),*pauVar15,auVar21);
                    auVar22._0_8_ = auVar21._0_8_ | 0x8080808080808080;
                    auVar22[8] = auVar21[8] | 0x80;
                    auVar22[9] = auVar21[9] | 0x80;
                    auVar22[10] = auVar21[10] | 0x80;
                    auVar22[0xb] = auVar21[0xb] | 0x80;
                    auVar22[0xc] = auVar21[0xc] | 0x80;
                    auVar22[0xd] = auVar21[0xd] | 0x80;
                    auVar22[0xe] = auVar21[0xe] | 0x80;
                    auVar22[0xf] = auVar21[0xf] | 0x80;
                    puVar13[1] = auVar22._8_8_;
                    *puVar13 = auVar22._0_8_;
                    puVar13 = puVar13 + 2;
                    pauVar15 = pauVar15 + -1;
                  } while (uVar10 < uVar4 >> 4);
                  uVar2 = uVar4 & 0xfffffff0;
                  uVar10 = uVar9 - uVar2;
                  iVar8 = iVar8 + uVar2;
                  if (uVar4 == uVar2) goto LAB_0024b1b0;
                }
                lVar16 = (long)(int)uVar10;
                pbVar14 = (byte *)(param_1 + iVar8);
                do {
                  pbVar1 = ptr + lVar16;
                  lVar16 = lVar16 + -1;
                  *pbVar14 = *pbVar1 | 0x80;
                  pbVar14 = pbVar14 + 1;
                } while (0 < (int)lVar16);
              }
LAB_0024b1b0:
              iVar11 = iVar7 + iVar11 + -1;
            }
            iVar8 = iVar11 + 1;
            *(undefined1 *)(param_1 + iVar11) = *ptr;
          }
          if (param_4 == 0) {
            if (ptr != auStack_18) {
              CRYPTO_free(ptr);
            }
            if (a == (BIGNUM *)0x0) {
              return iVar8;
            }
            BN_free(a);
            return iVar8;
          }
          iVar11 = iVar8;
        } while (uVar18 == 0x2e || uVar18 == 0x20);
      }
      else {
        ptr = auStack_18;
        a = (BIGNUM *)0x0;
      }
      ERR_put_error(0xd,100,0x83,"a_object.c",0x85);
LAB_0024b360:
      puStack_38 = auStack_18;
      if (ptr != puStack_38) {
LAB_0024b36c:
        CRYPTO_free(ptr);
      }
      if (a == (BIGNUM *)0x0) {
        return 0;
      }
LAB_0024b378:
      BN_free(a);
      return 0;
    }
    iVar7 = 0x7c;
    iVar11 = 0x8a;
  }
  else {
    iVar7 = 0x77;
    iVar11 = 0x7a;
  }
  ERR_put_error(0xd,100,iVar11,"a_object.c",iVar7);
  return 0;
}

