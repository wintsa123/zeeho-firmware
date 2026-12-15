// 功能：功能未能确认；可见对 a64_TBL 的调用。
// rea decompile_all
// name: BUF_reverse
// address: 0x2376d8
// body: available
// range: 0x2376d8-0x237c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void BUF_reverse(uchar *out,uchar *in,size_t siz)

{
  uchar uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  ulong uVar4;
  long lVar5;
  uchar *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  uchar *puVar11;
  uchar *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  puVar6 = out + (siz - 1);
  if (in != (uchar *)0x0) {
    if (siz == 0) {
      return;
    }
    puVar12 = in + siz;
    bVar3 = out + siz > in;
    if (((bVar3 && out <= puVar12) && (out + siz <= in || puVar12 != out) || siz < 0x15) ||
        (!bVar3 || (out > puVar12 || puVar12 == out)) && siz == 0x15) {
      do {
        puVar11 = in + 1;
        *puVar6 = *in;
        in = puVar11;
        puVar6 = puVar6 + -1;
      } while (puVar12 != puVar11);
      return;
    }
    uVar8 = -(long)in & 0xf;
    if (siz - 1 < uVar8 + 0xf) {
      uVar7 = 0;
      goto LAB_002378f4;
    }
    if (uVar8 == 0) {
      uVar7 = 0;
      puVar12 = in;
    }
    else {
      puVar12 = in + 1;
      *puVar6 = *in;
      puVar11 = puVar6 + -1;
      uVar7 = uVar8;
      if (uVar8 != 1) {
        puVar12 = in + 2;
        puVar6[-1] = in[1];
        puVar11 = puVar6 + -2;
        if (uVar8 != 2) {
          puVar12 = in + 3;
          puVar6[-2] = in[2];
          puVar11 = puVar6 + -3;
          if (uVar8 != 3) {
            puVar12 = in + 4;
            puVar6[-3] = in[3];
            puVar11 = puVar6 + -4;
            if (uVar8 != 4) {
              puVar6[-4] = in[4];
              if (uVar8 == 5) {
                uVar7 = 5;
                puVar6 = puVar6 + -5;
                puVar12 = in + 5;
                goto LAB_00237898;
              }
              puVar12 = in + 6;
              puVar6[-5] = in[5];
              puVar11 = puVar6 + -6;
              if (uVar8 != 6) {
                puVar12 = in + 7;
                puVar6[-6] = in[6];
                puVar11 = puVar6 + -7;
                if (uVar8 != 7) {
                  puVar12 = in + 8;
                  puVar6[-7] = in[7];
                  puVar11 = puVar6 + -8;
                  if (uVar8 != 8) {
                    puVar12 = in + 9;
                    puVar6[-8] = in[8];
                    puVar11 = puVar6 + -9;
                    if (uVar8 != 9) {
                      puVar12 = in + 10;
                      puVar6[-9] = in[9];
                      puVar11 = puVar6 + -10;
                      if (uVar8 != 10) {
                        puVar12 = in + 0xb;
                        puVar6[-10] = in[10];
                        puVar11 = puVar6 + -0xb;
                        if (uVar8 != 0xb) {
                          puVar12 = in + 0xc;
                          puVar6[-0xb] = in[0xb];
                          puVar11 = puVar6 + -0xc;
                          if (uVar8 != 0xc) {
                            puVar12 = in + 0xd;
                            puVar6[-0xc] = in[0xc];
                            puVar11 = puVar6 + -0xd;
                            if (uVar8 != 0xd) {
                              puVar6[-0xd] = in[0xd];
                              if (uVar8 == 0xf) {
                                puVar6[-0xe] = in[0xe];
                                puVar6 = puVar6 + -0xf;
                                puVar12 = in + 0xf;
                              }
                              else {
                                uVar7 = 0xe;
                                puVar6 = puVar6 + -0xe;
                                puVar12 = in + 0xe;
                              }
                              goto LAB_00237898;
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
      puVar6 = puVar11;
    }
LAB_00237898:
    uVar13 = siz - uVar8;
    auVar16._8_8_ = 0x1020304050607;
    auVar16._0_8_ = 0x8090a0b0c0d0e0f;
    uVar4 = 0;
    puVar11 = out + ((siz - 0x10) - uVar8);
    do {
      lVar9 = uVar4 * 0x10;
      uVar4 = uVar4 + 1;
      auVar15 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])(in + lVar9 + uVar8),auVar16);
      *(long *)(puVar11 + 8) = auVar15._8_8_;
      *(long *)puVar11 = auVar15._0_8_;
      puVar11 = puVar11 + -0x10;
    } while (uVar4 < uVar13 >> 4);
    uVar8 = uVar13 & 0xfffffffffffffff0;
    puVar6 = puVar6 + -uVar8;
    in = puVar12 + uVar8;
    uVar7 = uVar7 + uVar8;
    if (uVar13 == uVar8) {
      return;
    }
LAB_002378f4:
    uVar8 = uVar7;
    do {
      lVar9 = uVar8 - uVar7;
      uVar8 = uVar8 + 1;
      *puVar6 = in[lVar9];
      puVar6 = puVar6 + -1;
    } while (uVar8 < siz);
    return;
  }
  uVar8 = siz >> 1;
  if (uVar8 == 0) {
    return;
  }
  if (0 < (long)siz && (long)(siz - uVar8) < (long)uVar8 || uVar8 < 0x13) {
    puVar12 = out;
    do {
      uVar1 = *puVar6;
      *puVar6 = *puVar12;
      puVar11 = puVar12 + 1;
      *puVar12 = uVar1;
      puVar12 = puVar11;
      puVar6 = puVar6 + -1;
    } while (puVar11 != out + uVar8);
    return;
  }
  uVar7 = (ulong)(out + (siz - 0x10)) & 0xf;
  if (uVar8 - 1 < uVar7 + 0xf) {
    uVar4 = 0;
    uVar7 = uVar4;
    goto LAB_00237ba0;
  }
  if (uVar7 == 0) {
    uVar4 = 0;
    puVar12 = out;
  }
  else {
    puVar12 = out + 1;
    puVar11 = puVar6 + -1;
    uVar1 = *puVar6;
    *puVar6 = *out;
    *out = uVar1;
    uVar4 = uVar7;
    if (uVar7 != 1) {
      puVar11 = puVar6 + -2;
      uVar1 = puVar6[-1];
      puVar12 = out + 2;
      puVar6[-1] = out[1];
      out[1] = uVar1;
      if (uVar7 != 2) {
        puVar11 = puVar6 + -3;
        uVar1 = puVar6[-2];
        puVar12 = out + 3;
        puVar6[-2] = out[2];
        out[2] = uVar1;
        if (uVar7 != 3) {
          puVar11 = puVar6 + -4;
          uVar1 = puVar6[-3];
          puVar12 = out + 4;
          puVar6[-3] = out[3];
          out[3] = uVar1;
          if (uVar7 != 4) {
            uVar1 = puVar6[-4];
            puVar6[-4] = out[4];
            out[4] = uVar1;
            if (uVar7 == 5) {
              uVar4 = 5;
              puVar6 = puVar6 + -5;
              puVar12 = out + 5;
              goto LAB_00237b30;
            }
            puVar11 = puVar6 + -6;
            uVar1 = puVar6[-5];
            puVar12 = out + 6;
            puVar6[-5] = out[5];
            out[5] = uVar1;
            if (uVar7 != 6) {
              puVar11 = puVar6 + -7;
              uVar1 = puVar6[-6];
              puVar12 = out + 7;
              puVar6[-6] = out[6];
              out[6] = uVar1;
              if (uVar7 != 7) {
                puVar11 = puVar6 + -8;
                uVar1 = puVar6[-7];
                puVar12 = out + 8;
                puVar6[-7] = out[7];
                out[7] = uVar1;
                if (uVar7 != 8) {
                  puVar11 = puVar6 + -9;
                  uVar1 = puVar6[-8];
                  puVar12 = out + 9;
                  puVar6[-8] = out[8];
                  out[8] = uVar1;
                  if (uVar7 != 9) {
                    puVar11 = puVar6 + -10;
                    uVar1 = puVar6[-9];
                    puVar12 = out + 10;
                    puVar6[-9] = out[9];
                    out[9] = uVar1;
                    if (uVar7 != 10) {
                      puVar11 = puVar6 + -0xb;
                      uVar1 = puVar6[-10];
                      puVar12 = out + 0xb;
                      puVar6[-10] = out[10];
                      out[10] = uVar1;
                      if (uVar7 != 0xb) {
                        puVar11 = puVar6 + -0xc;
                        uVar1 = puVar6[-0xb];
                        puVar12 = out + 0xc;
                        puVar6[-0xb] = out[0xb];
                        out[0xb] = uVar1;
                        if (uVar7 != 0xc) {
                          puVar11 = puVar6 + -0xd;
                          uVar1 = puVar6[-0xc];
                          puVar12 = out + 0xd;
                          puVar6[-0xc] = out[0xc];
                          out[0xc] = uVar1;
                          if (uVar7 != 0xd) {
                            uVar1 = puVar6[-0xd];
                            puVar6[-0xd] = out[0xd];
                            out[0xd] = uVar1;
                            if (uVar7 == 0xf) {
                              uVar1 = puVar6[-0xe];
                              puVar6[-0xe] = out[0xe];
                              out[0xe] = uVar1;
                              puVar6 = puVar6 + -0xf;
                              puVar12 = out + 0xf;
                            }
                            else {
                              uVar4 = 0xe;
                              puVar6 = puVar6 + -0xe;
                              puVar12 = out + 0xe;
                            }
                            goto LAB_00237b30;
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
    puVar6 = puVar11;
  }
LAB_00237b30:
  uVar14 = uVar8 - uVar7;
  lVar10 = (siz - 0x10) - uVar7;
  lVar9 = 0;
  uVar13 = 0;
  lVar5 = 0;
  do {
    uVar13 = uVar13 + 1;
    auVar15._8_8_ = 0x1020304050607;
    auVar15._0_8_ = 0x8090a0b0c0d0e0f;
    auVar15 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])(out + lVar9 + uVar7),auVar15);
    auVar2._8_8_ = 0x1020304050607;
    auVar2._0_8_ = 0x8090a0b0c0d0e0f;
    auVar16 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])(out + lVar5 + lVar10),auVar2);
    *(long *)(out + lVar5 + lVar10 + 8) = auVar15._8_8_;
    *(long *)(out + lVar5 + lVar10) = auVar15._0_8_;
    lVar5 = lVar5 + -0x10;
    *(long *)(out + lVar9 + uVar7 + 8) = auVar16._8_8_;
    *(long *)(out + lVar9 + uVar7) = auVar16._0_8_;
    lVar9 = lVar9 + 0x10;
  } while (uVar13 < uVar14 >> 4);
  uVar13 = uVar14 & 0xfffffffffffffff0;
  out = puVar12 + uVar13;
  uVar4 = uVar4 + uVar13;
  puVar6 = puVar6 + -uVar13;
  uVar7 = uVar4;
  if (uVar14 == uVar13) {
    return;
  }
LAB_00237ba0:
  do {
    uVar1 = *puVar6;
    *puVar6 = out[uVar4 - uVar7];
    out[uVar4 - uVar7] = uVar1;
    uVar4 = uVar4 + 1;
    puVar6 = puVar6 + -1;
  } while (uVar4 < uVar8);
  return;
}

