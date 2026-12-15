// 功能：功能未能确认；可见对 a64_TBL、memcpy 的调用。
// rea decompile_all
// name: i2c_ASN1_INTEGER
// address: 0x24bf00
// body: available
// range: 0x24bf00-0x24c3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int i2c_ASN1_INTEGER(ASN1_INTEGER *a,uchar **pp)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte bVar8;
  uchar *__dest;
  uint uVar9;
  uint uVar10;
  long lVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  if (a == (ASN1_INTEGER *)0x0) {
    return 0;
  }
  uVar15 = a->length;
  if (uVar15 == 0) {
    uVar15 = 1;
    if (pp == (uchar **)0x0) {
      return 1;
    }
    __dest = *pp;
    lVar16 = 1;
LAB_0024bf30:
    *__dest = '\0';
    goto LAB_0024bf34;
  }
  pbVar5 = a->data;
  bVar8 = *pbVar5;
  if (bVar8 == 0 && uVar15 == 1) {
    uVar15 = 1;
    if (pp == (uchar **)0x0) {
      return 1;
    }
    __dest = *pp;
    lVar16 = 1;
    uVar7 = 1;
  }
  else {
    uVar7 = a->type & 0x100;
    if (bVar8 < 0x80 || uVar7 != 0) {
      if (uVar7 != 0) {
        if (bVar8 < 0x81) {
          uVar7 = uVar15;
          if (bVar8 == 0x80) {
            if (1 < (int)uVar15) {
              if (pbVar5[1] == 0) {
                pbVar4 = pbVar5 + 2;
                do {
                  if (pbVar4 == pbVar5 + 2 + (uVar15 - 2)) goto LAB_0024c3a8;
                  bVar8 = *pbVar4;
                  pbVar4 = pbVar4 + 1;
                } while (bVar8 == 0);
              }
              goto LAB_0024bfd8;
            }
LAB_0024c3a8:
            if (pp == (uchar **)0x0) {
              return uVar15;
            }
            lVar16 = (long)(int)uVar15;
            __dest = *pp;
            lVar11 = (long)(int)uVar15;
          }
          else {
            if (pp == (uchar **)0x0) {
              return uVar15;
            }
            lVar11 = (long)(int)uVar15;
            __dest = *pp;
            lVar16 = lVar11;
          }
        }
        else {
LAB_0024bfd8:
          uVar15 = uVar15 + 1;
          if (pp == (uchar **)0x0) {
            return uVar15;
          }
          lVar16 = (long)(int)uVar15;
          __dest = *pp + 1;
          **pp = 0xff;
          uVar7 = a->length;
          if (uVar7 == 0) goto LAB_0024bf30;
          pbVar5 = a->data;
          lVar11 = (long)(int)uVar7;
        }
        lVar11 = lVar11 + -1;
        pbVar4 = __dest + lVar11;
        pbVar6 = pbVar5 + lVar11;
        bVar8 = pbVar5[lVar11];
        if (bVar8 == 0) {
          pbVar5 = pbVar4;
          if (1 < (int)uVar7) {
            do {
              pbVar4 = pbVar5 + -1;
              *pbVar5 = 0;
              uVar7 = uVar7 - 1;
              pbVar6 = pbVar6 + -1;
              bVar8 = *pbVar6;
              if (bVar8 != 0) goto LAB_0024c048;
              pbVar5 = pbVar4;
            } while (uVar7 != 1);
            *pbVar4 = 0;
            goto LAB_0024bf34;
          }
          bVar8 = 0;
        }
        else {
LAB_0024c048:
          bVar8 = -bVar8;
        }
        *pbVar4 = bVar8;
        uVar10 = uVar7 - 1;
        pbVar12 = pbVar6 + -1;
        pbVar5 = pbVar4 + -1;
        if (0 < (int)uVar10) {
          pbVar14 = pbVar4 + -0x10;
          pbVar13 = pbVar6 + -0x10;
          if (((pbVar14 < pbVar6 && pbVar13 <= pbVar4) && (pbVar6 <= pbVar14 || pbVar4 != pbVar13)
              || uVar10 < 0x13) ||
              (pbVar6 <= pbVar14 || (pbVar13 > pbVar4 || pbVar4 == pbVar13)) && uVar10 == 0x13) {
            lVar11 = -1;
            do {
              pbVar4[lVar11] = ~pbVar6[lVar11];
              lVar11 = lVar11 + -1;
            } while (lVar11 != -2 - (ulong)(uVar7 - 2));
          }
          else {
            uVar1 = (uint)pbVar13 & 0xf;
            if (uVar1 + 0xf <= uVar7 - 2) {
              uVar9 = uVar10;
              if (((ulong)pbVar13 & 0xf) != 0) {
                pbVar4[-1] = ~pbVar6[-1];
                pbVar5 = pbVar4 + -2;
                pbVar12 = pbVar6 + -2;
                uVar9 = uVar7 - 2;
                if (uVar1 != 1) {
                  uVar9 = uVar7 - 3;
                  pbVar4[-2] = ~pbVar6[-2];
                  pbVar5 = pbVar4 + -3;
                  pbVar12 = pbVar6 + -3;
                  if (uVar1 != 2) {
                    uVar9 = uVar7 - 4;
                    pbVar4[-3] = ~pbVar6[-3];
                    pbVar5 = pbVar4 + -4;
                    pbVar12 = pbVar6 + -4;
                    if (uVar1 != 3) {
                      uVar9 = uVar7 - 5;
                      pbVar4[-4] = ~pbVar6[-4];
                      pbVar5 = pbVar4 + -5;
                      pbVar12 = pbVar6 + -5;
                      if (uVar1 != 4) {
                        uVar9 = uVar7 - 6;
                        pbVar4[-5] = ~pbVar6[-5];
                        pbVar5 = pbVar4 + -6;
                        pbVar12 = pbVar6 + -6;
                        if (uVar1 != 5) {
                          uVar9 = uVar7 - 7;
                          pbVar4[-6] = ~pbVar6[-6];
                          pbVar5 = pbVar4 + -7;
                          pbVar12 = pbVar6 + -7;
                          if (uVar1 != 6) {
                            uVar9 = uVar7 - 8;
                            pbVar4[-7] = ~pbVar6[-7];
                            pbVar5 = pbVar4 + -8;
                            pbVar12 = pbVar6 + -8;
                            if (uVar1 != 7) {
                              uVar9 = uVar7 - 9;
                              pbVar4[-8] = ~pbVar6[-8];
                              pbVar5 = pbVar4 + -9;
                              pbVar12 = pbVar6 + -9;
                              if (uVar1 != 8) {
                                uVar9 = uVar7 - 10;
                                pbVar4[-9] = ~pbVar6[-9];
                                pbVar5 = pbVar4 + -10;
                                pbVar12 = pbVar6 + -10;
                                if (uVar1 != 9) {
                                  uVar9 = uVar7 - 0xb;
                                  pbVar4[-10] = ~pbVar6[-10];
                                  pbVar5 = pbVar4 + -0xb;
                                  pbVar12 = pbVar6 + -0xb;
                                  if (uVar1 != 10) {
                                    uVar9 = uVar7 - 0xc;
                                    pbVar4[-0xb] = ~pbVar6[-0xb];
                                    pbVar5 = pbVar4 + -0xc;
                                    pbVar12 = pbVar6 + -0xc;
                                    if (uVar1 != 0xb) {
                                      uVar9 = uVar7 - 0xd;
                                      pbVar4[-0xc] = ~pbVar6[-0xc];
                                      pbVar5 = pbVar4 + -0xd;
                                      pbVar12 = pbVar6 + -0xd;
                                      if (uVar1 != 0xc) {
                                        uVar9 = uVar7 - 0xe;
                                        pbVar4[-0xd] = ~pbVar6[-0xd];
                                        pbVar5 = pbVar4 + -0xe;
                                        pbVar12 = pbVar6 + -0xe;
                                        if (uVar1 != 0xd) {
                                          uVar9 = uVar7 - 0xf;
                                          pbVar4[-0xe] = ~pbVar6[-0xe];
                                          pbVar5 = pbVar4 + -0xf;
                                          pbVar12 = pbVar6 + -0xf;
                                          if (uVar1 == 0xf) {
                                            uVar9 = uVar7 - 0x10;
                                            pbVar4[-0xf] = ~pbVar6[-0xf];
                                            pbVar5 = pbVar14;
                                            pbVar12 = pbVar13;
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
              uVar2 = uVar10 - uVar1;
              lVar11 = 0;
              uVar7 = 0;
              do {
                uVar7 = uVar7 + 1;
                auVar17._8_8_ = 0x1020304050607;
                auVar17._0_8_ = 0x8090a0b0c0d0e0f;
                auVar17 = a64_TBL(ZEXT816(0),
                                  *(undefined1 (*) [16])(pbVar6 + lVar11 + (-0x10 - (ulong)uVar1)),
                                  auVar17);
                auVar18[0] = ~auVar17[0];
                auVar18[1] = ~auVar17[1];
                auVar18[2] = ~auVar17[2];
                auVar18[3] = ~auVar17[3];
                auVar18[4] = ~auVar17[4];
                auVar18[5] = ~auVar17[5];
                auVar18[6] = ~auVar17[6];
                auVar18[7] = ~auVar17[7];
                auVar18[8] = ~auVar17[8];
                auVar18[9] = ~auVar17[9];
                auVar18[10] = ~auVar17[10];
                auVar18[0xb] = ~auVar17[0xb];
                auVar18[0xc] = ~auVar17[0xc];
                auVar18[0xd] = ~auVar17[0xd];
                auVar18[0xe] = ~auVar17[0xe];
                auVar18[0xf] = ~auVar17[0xf];
                auVar3._8_8_ = 0x1020304050607;
                auVar3._0_8_ = 0x8090a0b0c0d0e0f;
                auVar17 = a64_TBL(ZEXT816(0),auVar18,auVar3);
                *(long *)(pbVar4 + lVar11 + (-0x10 - (ulong)uVar1) + 8) = auVar17._8_8_;
                *(long *)(pbVar4 + lVar11 + (-0x10 - (ulong)uVar1)) = auVar17._0_8_;
                lVar11 = lVar11 + -0x10;
              } while (uVar7 < uVar2 >> 4);
              uVar7 = uVar2 & 0xfffffff0;
              uVar10 = uVar9 - uVar7;
              pbVar5 = pbVar5 + -(ulong)uVar7;
              pbVar12 = pbVar12 + -(ulong)uVar7;
              if (uVar2 == uVar7) goto LAB_0024bf34;
            }
            lVar11 = 0;
            do {
              pbVar5[lVar11] = ~pbVar12[lVar11];
              lVar11 = lVar11 + -1;
            } while (0 < (int)(uVar10 + (int)lVar11));
          }
        }
        goto LAB_0024bf34;
      }
      if (pp == (uchar **)0x0) {
        return uVar15;
      }
      lVar16 = (long)(int)uVar15;
      __dest = *pp;
      uVar7 = uVar15;
    }
    else {
      uVar15 = uVar15 + 1;
      if (pp == (uchar **)0x0) {
        return uVar15;
      }
      lVar16 = (long)(int)uVar15;
      __dest = *pp + 1;
      **pp = '\0';
      if (a->length == 0) goto LAB_0024bf30;
      pbVar5 = a->data;
      uVar7 = a->length;
    }
  }
  memcpy(__dest,pbVar5,(ulong)uVar7);
LAB_0024bf34:
  *pp = *pp + lVar16;
  return uVar15;
}

