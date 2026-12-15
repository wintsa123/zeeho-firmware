// 功能：功能未能确认；可见对 __ctype_b_loc、BN_new 的调用。
// rea decompile_all
// name: FUN_00229fac
// address: 0x229fac
// body: available
// range: 0x229fac-0x229faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00229fac(long *param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  ushort **ppuVar5;
  BIGNUM *pBVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  ulong *puVar19;
  uint *puVar20;
  ulong *puVar21;
  int iVar22;
  ulong uVar23;
  uint uVar24;
  BIGNUM *a;
  
  if ((param_2 != (char *)0x0) && (cVar2 = *param_2, cVar2 != '\0')) {
    if (cVar2 == '-') {
      param_2 = param_2 + 1;
    }
    ppuVar5 = __ctype_b_loc();
    uVar15 = 0;
    do {
      uVar23 = uVar15 & 0xffffffff;
      if (((*ppuVar5)[(byte)param_2[uVar15]] >> 0xc & 1) == 0) {
        iVar7 = (int)uVar15;
        uVar24 = (uint)(cVar2 == '-');
        iVar1 = uVar24 + iVar7;
        if (param_1 == (long *)0x0) {
          return iVar1;
        }
        a = (BIGNUM *)*param_1;
        if (a == (BIGNUM *)0x0) {
          a = BN_new();
          if (a == (BIGNUM *)0x0) {
            return 0;
          }
        }
        else {
          BN_set_word(a,0);
        }
        if ((0x7fffffe0 < iVar7 * 4) ||
           ((iVar16 = iVar7 * 4 + 0x1f >> 5, a->dmax < iVar16 &&
            (pBVar6 = bn_expand2(a,iVar16), pBVar6 == (BIGNUM *)0x0)))) goto LAB_0022a288;
        if (iVar7 == 0) goto LAB_0022a24c;
        iVar16 = 0;
        puVar19 = a->d;
        if (iVar7 < 8) goto LAB_0022a064;
        puVar21 = puVar19;
        do {
          iVar7 = (int)uVar23;
          uVar17 = iVar7 - 8;
          uVar23 = (ulong)uVar17;
          bVar3 = param_2[(int)uVar17];
          uVar14 = (uint)bVar3;
          uVar4 = uVar14 - 0x30;
          if (9 < uVar4) {
            if (uVar14 - 0x61 < 6) {
              uVar4 = uVar14 - 0x57;
            }
            else {
              uVar4 = bVar3 - 0x37;
              if (5 < bVar3 - 0x41) {
                uVar4 = 0;
              }
            }
          }
          bVar3 = param_2[iVar7 + -7];
          uVar14 = bVar3 - 0x30;
          if (9 < uVar14) {
            uVar8 = (uint)bVar3;
            if (bVar3 - 0x61 < 6) {
              uVar14 = uVar8 - 0x57;
            }
            else {
              uVar14 = uVar8 - 0x37;
              if (5 < uVar8 - 0x41) {
                uVar14 = 0;
              }
            }
          }
          bVar3 = param_2[iVar7 + -6];
          uVar8 = bVar3 - 0x30;
          if (9 < uVar8) {
            uVar9 = (uint)bVar3;
            if (bVar3 - 0x61 < 6) {
              uVar8 = uVar9 - 0x57;
            }
            else {
              uVar8 = uVar9 - 0x37;
              if (5 < uVar9 - 0x41) {
                uVar8 = 0;
              }
            }
          }
          bVar3 = param_2[iVar7 + -5];
          uVar9 = bVar3 - 0x30;
          if (9 < uVar9) {
            uVar10 = (uint)bVar3;
            if (bVar3 - 0x61 < 6) {
              uVar9 = uVar10 - 0x57;
            }
            else {
              uVar9 = uVar10 - 0x37;
              if (5 < uVar10 - 0x41) {
                uVar9 = 0;
              }
            }
          }
          bVar3 = param_2[iVar7 + -4];
          uVar10 = bVar3 - 0x30;
          if (9 < uVar10) {
            uVar11 = (uint)bVar3;
            if (bVar3 - 0x61 < 6) {
              uVar10 = uVar11 - 0x57;
            }
            else {
              uVar10 = uVar11 - 0x37;
              if (5 < uVar11 - 0x41) {
                uVar10 = 0;
              }
            }
          }
          bVar3 = param_2[iVar7 + -3];
          uVar11 = bVar3 - 0x30;
          if (9 < uVar11) {
            uVar12 = (uint)bVar3;
            if (bVar3 - 0x61 < 6) {
              uVar11 = uVar12 - 0x57;
            }
            else {
              uVar11 = uVar12 - 0x37;
              if (5 < uVar12 - 0x41) {
                uVar11 = 0;
              }
            }
          }
          bVar3 = param_2[iVar7 + -2];
          uVar12 = bVar3 - 0x30;
          if (9 < uVar12) {
            uVar13 = (uint)bVar3;
            if (bVar3 - 0x61 < 6) {
              uVar12 = uVar13 - 0x57;
            }
            else {
              uVar12 = uVar13 - 0x37;
              if (5 < uVar13 - 0x41) {
                uVar12 = 0;
              }
            }
          }
          bVar3 = param_2[iVar7 - 1];
          uVar13 = bVar3 - 0x30;
          if (9 < uVar13) {
            uVar18 = (uint)bVar3;
            if (bVar3 - 0x61 < 6) {
              uVar13 = uVar18 - 0x57;
            }
            else {
              uVar13 = uVar18 - 0x37;
              if (5 < uVar18 - 0x41) {
                uVar13 = 0;
              }
            }
          }
          *(uint *)puVar21 =
               uVar13 | (uVar12 | (uVar11 | (uVar10 | (uVar9 | (uVar8 | (uVar14 | uVar4 << 4) << 4)
                                                               << 4) << 4) << 4) << 4) << 4;
          iVar16 = iVar16 + 1;
          puVar21 = (ulong *)((long)puVar21 + 4);
        } while (7 < (int)uVar17);
        if (uVar17 != 0) {
LAB_0022a064:
          puVar20 = (uint *)((long)puVar19 + (long)iVar16 * 4);
          do {
            iVar22 = (int)uVar23;
            iVar7 = iVar22;
            if (8 < iVar22) {
              iVar7 = 8;
            }
            bVar3 = param_2[iVar22 - iVar7];
            uVar4 = bVar3 - 0x30;
            if (9 < uVar4) {
              uVar17 = (uint)bVar3;
              if (bVar3 - 0x61 < 6) {
                uVar4 = uVar17 - 0x57;
              }
              else {
                uVar4 = uVar17 - 0x37;
                if (5 < uVar17 - 0x41) {
                  uVar4 = 0;
                }
              }
            }
            if (iVar7 + -1 != 0) {
              bVar3 = param_2[iVar22 - (iVar7 + -1)];
              uVar17 = bVar3 - 0x30;
              if (9 < uVar17) {
                uVar14 = (uint)bVar3;
                if (bVar3 - 0x61 < 6) {
                  uVar17 = uVar14 - 0x57;
                }
                else {
                  uVar17 = uVar14 - 0x37;
                  if (5 < uVar14 - 0x41) {
                    uVar17 = 0;
                  }
                }
              }
              uVar4 = uVar17 | uVar4 << 4;
              if (iVar7 + -2 != 0) {
                bVar3 = param_2[iVar22 - (iVar7 + -2)];
                uVar17 = bVar3 - 0x30;
                if (9 < uVar17) {
                  uVar14 = (uint)bVar3;
                  if (bVar3 - 0x61 < 6) {
                    uVar17 = uVar14 - 0x57;
                  }
                  else {
                    uVar17 = uVar14 - 0x37;
                    if (5 < uVar14 - 0x41) {
                      uVar17 = 0;
                    }
                  }
                }
                uVar4 = uVar17 | uVar4 << 4;
                if (0 < iVar7 + -3) {
                  bVar3 = param_2[iVar22 - (iVar7 + -3)];
                  uVar17 = bVar3 - 0x30;
                  if (9 < uVar17) {
                    uVar14 = (uint)bVar3;
                    if (bVar3 - 0x61 < 6) {
                      uVar17 = uVar14 - 0x57;
                    }
                    else {
                      uVar17 = uVar14 - 0x37;
                      if (5 < uVar14 - 0x41) {
                        uVar17 = 0;
                      }
                    }
                  }
                  uVar4 = uVar17 | uVar4 << 4;
                  if (0 < iVar7 + -4) {
                    bVar3 = param_2[iVar22 - (iVar7 + -4)];
                    uVar17 = bVar3 - 0x30;
                    if (9 < uVar17) {
                      uVar14 = (uint)bVar3;
                      if (bVar3 - 0x61 < 6) {
                        uVar17 = uVar14 - 0x57;
                      }
                      else {
                        uVar17 = uVar14 - 0x37;
                        if (5 < uVar14 - 0x41) {
                          uVar17 = 0;
                        }
                      }
                    }
                    uVar4 = uVar17 | uVar4 << 4;
                    if (0 < iVar7 + -5) {
                      bVar3 = param_2[iVar22 - (iVar7 + -5)];
                      uVar17 = bVar3 - 0x30;
                      if (9 < uVar17) {
                        uVar14 = (uint)bVar3;
                        if (bVar3 - 0x61 < 6) {
                          uVar17 = uVar14 - 0x57;
                        }
                        else {
                          uVar17 = uVar14 - 0x37;
                          if (5 < uVar14 - 0x41) {
                            uVar17 = 0;
                          }
                        }
                      }
                      uVar4 = uVar17 | uVar4 << 4;
                      if (0 < iVar7 + -6) {
                        bVar3 = param_2[iVar22 - (iVar7 + -6)];
                        uVar17 = bVar3 - 0x30;
                        if (9 < uVar17) {
                          uVar14 = (uint)bVar3;
                          if (bVar3 - 0x61 < 6) {
                            uVar17 = uVar14 - 0x57;
                          }
                          else {
                            uVar17 = uVar14 - 0x37;
                            if (5 < uVar14 - 0x41) {
                              uVar17 = 0;
                            }
                          }
                        }
                        uVar4 = uVar17 | uVar4 << 4;
                      }
                    }
                  }
                }
              }
            }
            *puVar20 = uVar4;
            uVar23 = (ulong)(iVar22 - 8U);
            iVar16 = iVar16 + 1;
            puVar20 = puVar20 + 1;
          } while (0 < (int)(iVar22 - 8U));
        }
        puVar20 = (uint *)((long)puVar19 + (long)iVar16 * 4);
        a->top = iVar16;
        do {
          puVar20 = puVar20 + -1;
          if (*puVar20 != 0) {
            a->top = iVar16;
            *param_1 = (long)a;
            a->neg = uVar24;
            return iVar1;
          }
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
LAB_0022a24c:
        a->top = 0;
        a->neg = 0;
        *param_1 = (long)a;
        return iVar1;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 != 0x20000000);
    a = (BIGNUM *)0x0;
LAB_0022a288:
    if (*param_1 == 0) {
      BN_free(a);
      return 0;
    }
  }
  return 0;
}

