// 功能：功能未能确认；可见对 ASN1_STRING_type_new、CRYPTO_malloc 的调用。
// rea decompile_all
// name: c2i_ASN1_INTEGER
// address: 0x24c3c0
// body: available
// range: 0x24c3c0-0x24c8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_INTEGER * c2i_ASN1_INTEGER(ASN1_INTEGER **a,uchar **pp,long length)

{
  uint uVar1;
  uchar uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  uchar *__dest;
  long lVar6;
  size_t __n;
  uchar *puVar7;
  uchar *puVar8;
  uchar *puVar9;
  uint uVar10;
  uint uVar11;
  uchar *puVar12;
  uchar *puVar13;
  ASN1_STRING *a_00;
  uchar *puVar14;
  uchar *puVar15;
  uint uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  uVar16 = (uint)length;
  if ((a == (ASN1_INTEGER **)0x0) || (a_00 = *a, a_00 == (ASN1_INTEGER *)0x0)) {
    a_00 = ASN1_STRING_type_new(2);
    if (a_00 == (ASN1_STRING *)0x0) {
      return (ASN1_INTEGER *)0x0;
    }
    puVar14 = *pp;
    a_00->type = 2;
    __dest = CRYPTO_malloc(uVar16 + 1,"a_int.c",0xd0);
    if (__dest == (uchar *)0x0) {
      ERR_put_error(0xd,0xc2,0x41,"a_int.c",0x10d);
      if (a == (ASN1_INTEGER **)0x0) goto LAB_0024c53c;
      goto LAB_0024c530;
    }
  }
  else {
    puVar14 = *pp;
    __dest = CRYPTO_malloc(uVar16 + 1,"a_int.c",0xd0);
    if (__dest == (uchar *)0x0) {
      ERR_put_error(0xd,0xc2,0x41,"a_int.c",0x10d);
LAB_0024c530:
      if (*a == a_00) {
        return (ASN1_INTEGER *)0x0;
      }
LAB_0024c53c:
      ASN1_STRING_free(a_00);
      return (ASN1_INTEGER *)0x0;
    }
  }
  puVar15 = puVar14 + length;
  if (length == 0) {
    uVar16 = 0;
    a_00->type = 2;
  }
  else if ((char)*puVar14 < '\0') {
    a_00->type = 0x102;
    if (*puVar14 == 0xff) {
      if (length == 1) {
        *__dest = '\x01';
        goto LAB_0024c42c;
      }
      length = length - 1;
      puVar14 = puVar14 + 1;
    }
    uVar17 = length & 0xffffffff;
    uVar16 = (uint)length;
    lVar6 = (long)(int)uVar16 + -1;
    puVar7 = puVar14 + lVar6;
    puVar9 = __dest + lVar6;
    uVar2 = puVar14[lVar6];
    uVar5 = uVar16;
    if (uVar2 == '\0') {
      if (uVar16 != 0) {
        puVar14 = puVar9;
        do {
          puVar9 = puVar14 + -1;
          *puVar14 = '\0';
          uVar5 = (int)uVar17 - 1;
          uVar17 = (ulong)uVar5;
          puVar7 = puVar7 + -1;
          uVar2 = *puVar7;
          if (uVar2 != '\0') goto LAB_0024c5b4;
          puVar14 = puVar9;
        } while (uVar5 != 0);
      }
    }
    else {
LAB_0024c5b4:
      if (uVar5 != 0) {
        *puVar9 = -uVar2;
        uVar11 = uVar5 - 1;
        puVar14 = puVar7 + -1;
        puVar12 = puVar9 + -1;
        if (0 < (int)uVar11) {
          puVar13 = puVar9 + -0x10;
          puVar8 = puVar7 + -0x10;
          if (((puVar13 < puVar7 && puVar8 <= puVar9) && (puVar7 <= puVar13 || puVar9 != puVar8) ||
              uVar11 < 0x13) ||
              (puVar7 <= puVar13 || (puVar8 > puVar9 || puVar9 == puVar8)) && uVar11 == 0x13) {
            lVar6 = -1;
            do {
              puVar9[lVar6] = ~puVar7[lVar6];
              lVar6 = lVar6 + -1;
            } while (lVar6 != -2 - (ulong)(uVar5 - 2));
          }
          else {
            uVar1 = (uint)puVar8 & 0xf;
            if (uVar1 + 0xf <= uVar5 - 2) {
              uVar10 = uVar11;
              if (((ulong)puVar8 & 0xf) != 0) {
                puVar9[-1] = ~puVar7[-1];
                puVar12 = puVar9 + -2;
                puVar14 = puVar7 + -2;
                uVar10 = uVar5 - 2;
                if (uVar1 != 1) {
                  uVar10 = uVar5 - 3;
                  puVar9[-2] = ~puVar7[-2];
                  puVar12 = puVar9 + -3;
                  puVar14 = puVar7 + -3;
                  if (uVar1 != 2) {
                    uVar10 = uVar5 - 4;
                    puVar9[-3] = ~puVar7[-3];
                    puVar12 = puVar9 + -4;
                    puVar14 = puVar7 + -4;
                    if (uVar1 != 3) {
                      uVar10 = uVar5 - 5;
                      puVar9[-4] = ~puVar7[-4];
                      puVar12 = puVar9 + -5;
                      puVar14 = puVar7 + -5;
                      if (uVar1 != 4) {
                        uVar10 = uVar5 - 6;
                        puVar9[-5] = ~puVar7[-5];
                        puVar12 = puVar9 + -6;
                        puVar14 = puVar7 + -6;
                        if (uVar1 != 5) {
                          uVar10 = uVar5 - 7;
                          puVar9[-6] = ~puVar7[-6];
                          puVar12 = puVar9 + -7;
                          puVar14 = puVar7 + -7;
                          if (uVar1 != 6) {
                            uVar10 = uVar5 - 8;
                            puVar9[-7] = ~puVar7[-7];
                            puVar12 = puVar9 + -8;
                            puVar14 = puVar7 + -8;
                            if (uVar1 != 7) {
                              uVar10 = uVar5 - 9;
                              puVar9[-8] = ~puVar7[-8];
                              puVar12 = puVar9 + -9;
                              puVar14 = puVar7 + -9;
                              if (uVar1 != 8) {
                                uVar10 = uVar5 - 10;
                                puVar9[-9] = ~puVar7[-9];
                                puVar12 = puVar9 + -10;
                                puVar14 = puVar7 + -10;
                                if (uVar1 != 9) {
                                  uVar10 = uVar5 - 0xb;
                                  puVar9[-10] = ~puVar7[-10];
                                  puVar12 = puVar9 + -0xb;
                                  puVar14 = puVar7 + -0xb;
                                  if (uVar1 != 10) {
                                    uVar10 = uVar5 - 0xc;
                                    puVar9[-0xb] = ~puVar7[-0xb];
                                    puVar12 = puVar9 + -0xc;
                                    puVar14 = puVar7 + -0xc;
                                    if (uVar1 != 0xb) {
                                      uVar10 = uVar5 - 0xd;
                                      puVar9[-0xc] = ~puVar7[-0xc];
                                      puVar12 = puVar9 + -0xd;
                                      puVar14 = puVar7 + -0xd;
                                      if (uVar1 != 0xc) {
                                        uVar10 = uVar5 - 0xe;
                                        puVar9[-0xd] = ~puVar7[-0xd];
                                        puVar12 = puVar9 + -0xe;
                                        puVar14 = puVar7 + -0xe;
                                        if (uVar1 != 0xd) {
                                          uVar10 = uVar5 - 0xf;
                                          puVar9[-0xe] = ~puVar7[-0xe];
                                          puVar12 = puVar9 + -0xf;
                                          puVar14 = puVar7 + -0xf;
                                          if (uVar1 == 0xf) {
                                            uVar10 = uVar5 - 0x10;
                                            puVar9[-0xf] = ~puVar7[-0xf];
                                            puVar12 = puVar13;
                                            puVar14 = puVar8;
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
              uVar3 = uVar11 - uVar1;
              lVar6 = 0;
              uVar5 = 0;
              do {
                uVar5 = uVar5 + 1;
                auVar18._8_8_ = 0x1020304050607;
                auVar18._0_8_ = 0x8090a0b0c0d0e0f;
                auVar18 = a64_TBL(ZEXT816(0),
                                  *(undefined1 (*) [16])(puVar7 + lVar6 + (-0x10 - (ulong)uVar1)),
                                  auVar18);
                auVar19[0] = ~auVar18[0];
                auVar19[1] = ~auVar18[1];
                auVar19[2] = ~auVar18[2];
                auVar19[3] = ~auVar18[3];
                auVar19[4] = ~auVar18[4];
                auVar19[5] = ~auVar18[5];
                auVar19[6] = ~auVar18[6];
                auVar19[7] = ~auVar18[7];
                auVar19[8] = ~auVar18[8];
                auVar19[9] = ~auVar18[9];
                auVar19[10] = ~auVar18[10];
                auVar19[0xb] = ~auVar18[0xb];
                auVar19[0xc] = ~auVar18[0xc];
                auVar19[0xd] = ~auVar18[0xd];
                auVar19[0xe] = ~auVar18[0xe];
                auVar19[0xf] = ~auVar18[0xf];
                auVar4._8_8_ = 0x1020304050607;
                auVar4._0_8_ = 0x8090a0b0c0d0e0f;
                auVar18 = a64_TBL(ZEXT816(0),auVar19,auVar4);
                *(long *)(puVar9 + lVar6 + (-0x10 - (ulong)uVar1) + 8) = auVar18._8_8_;
                *(long *)(puVar9 + lVar6 + (-0x10 - (ulong)uVar1)) = auVar18._0_8_;
                lVar6 = lVar6 + -0x10;
              } while (uVar5 < uVar3 >> 4);
              uVar5 = uVar3 & 0xfffffff0;
              uVar11 = uVar10 - uVar5;
              puVar14 = puVar14 + -(ulong)uVar5;
              puVar12 = puVar12 + -(ulong)uVar5;
              if (uVar3 == uVar5) goto LAB_0024c42c;
            }
            lVar6 = 0;
            do {
              puVar12[lVar6] = ~puVar14[lVar6];
              lVar6 = lVar6 + -1;
            } while (0 < (int)(uVar11 + (int)lVar6));
          }
        }
        goto LAB_0024c42c;
      }
    }
    *__dest = '\x01';
    __dest[length] = '\0';
    uVar16 = uVar16 + 1;
  }
  else {
    a_00->type = 2;
    __n = (size_t)(int)uVar16;
    if (*puVar14 == '\0') {
      if (length == 1) {
        __n = 1;
      }
      else {
        uVar16 = uVar16 - 1;
        puVar14 = puVar14 + 1;
        __n = (size_t)(int)uVar16;
      }
    }
    memcpy(__dest,puVar14,__n);
  }
LAB_0024c42c:
  if (a_00->data != (uchar *)0x0) {
    CRYPTO_free(a_00->data);
  }
  a_00->length = uVar16;
  a_00->data = __dest;
  if (a != (ASN1_INTEGER **)0x0) {
    *a = a_00;
  }
  *pp = puVar15;
  return a_00;
}

