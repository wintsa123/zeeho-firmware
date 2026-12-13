// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: CRYPTO_ccm128_decrypt_ccm64
// address: 0x293ee8
// body: available
// range: 0x293ee8-0x2944e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CRYPTO_ccm128_decrypt_ccm64(byte *param_1,byte *param_2,byte *param_3,ulong param_4,code *param_5)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint3 uVar7;
  uint uVar8;
  uint5 uVar9;
  uint6 uVar10;
  ulong uVar11;
  ulong uVar12;
  byte bVar13;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  undefined8 uVar14;
  byte bVar22;
  undefined8 uVar15;
  byte bVar23;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  undefined8 uVar24;
  byte bVar31;
  byte local_10;
  byte bStack_f;
  byte bStack_e;
  byte bStack_d;
  byte bStack_c;
  byte bStack_b;
  byte bStack_a;
  byte bStack_9;
  byte bStack_8;
  byte bStack_7;
  byte bStack_6;
  byte bStack_5;
  byte bStack_4;
  byte bStack_3;
  byte bStack_2;
  byte bStack_1;
  
  bVar3 = *param_1;
  pcVar2 = *(code **)(param_1 + 0x28);
  uVar15 = *(undefined8 *)(param_1 + 0x30);
  if ((bVar3 >> 6 & 1) == 0) {
    (*pcVar2)(param_1,param_1 + 0x10,uVar15);
  }
  uVar1 = bVar3 & 7;
  *param_1 = (byte)uVar1;
  uVar4 = 0xf - uVar1;
  if (uVar4 == 0xf) {
    uVar11 = 0;
  }
  else {
    bVar13 = param_1[uVar4];
    param_1[uVar4] = 0;
    uVar5 = 0x10 - uVar1;
    uVar11 = (ulong)bVar13 << 8;
    if (uVar5 != 0xf) {
      bVar16 = param_1[uVar5];
      param_1[uVar5] = 0;
      uVar6 = CONCAT11(bVar13,bVar16);
      uVar5 = 0x11 - uVar1;
      uVar11 = (ulong)uVar6 << 8;
      if (uVar5 != 0xf) {
        bVar13 = param_1[uVar5];
        param_1[uVar5] = 0;
        uVar7 = CONCAT21(uVar6,bVar13);
        uVar5 = 0x12 - uVar1;
        uVar11 = (ulong)uVar7 << 8;
        if (uVar5 != 0xf) {
          bVar13 = param_1[uVar5];
          param_1[uVar5] = 0;
          uVar8 = CONCAT31(uVar7,bVar13);
          uVar5 = 0x13 - uVar1;
          uVar11 = (ulong)uVar8 << 8;
          if (uVar5 != 0xf) {
            bVar13 = param_1[uVar5];
            param_1[uVar5] = 0;
            uVar9 = CONCAT41(uVar8,bVar13);
            uVar5 = 0x14 - uVar1;
            uVar11 = (ulong)uVar9 << 8;
            if (uVar5 != 0xf) {
              bVar13 = param_1[uVar5];
              param_1[uVar5] = 0;
              uVar10 = CONCAT51(uVar9,bVar13);
              uVar11 = (ulong)uVar10 << 8;
              if (uVar1 != 6) {
                bVar13 = param_1[0xe];
                param_1[0xe] = 0;
                uVar11 = (ulong)CONCAT61(uVar10,bVar13) << 8;
              }
            }
          }
        }
      }
    }
  }
  bVar13 = param_1[0xf];
  param_1[0xf] = 1;
  if ((bVar13 | uVar11) != param_4) {
    return 0xffffffff;
  }
  uVar11 = param_4 >> 4;
  if (uVar11 == 0) {
    if (param_4 == 0) goto LAB_002941e4;
    uVar12 = param_4;
  }
  else {
    (*param_5)(param_2,param_3,uVar11,uVar15,param_1,param_1 + 0x10);
    uVar12 = param_4 & 0xfffffffffffffff0;
    param_2 = param_2 + uVar12;
    param_3 = param_3 + uVar12;
    uVar12 = param_4 - uVar12;
    if (uVar12 == 0) goto LAB_002941e4;
    uVar11 = (ulong)param_1[0xf] + (uVar11 & 0xff);
    param_1[0xf] = (byte)uVar11;
    uVar11 = uVar11 >> 8;
    if (uVar11 != 0 || param_4 >> 0xc != 0) {
      uVar11 = (ulong)param_1[0xe] + uVar11 + (param_4 >> 0xc & 0xff);
      param_1[0xe] = (byte)uVar11;
      uVar11 = uVar11 >> 8;
      if (uVar11 != 0 || param_4 >> 0x14 != 0) {
        uVar11 = (ulong)param_1[0xd] + uVar11 + (param_4 >> 0x14 & 0xff);
        param_1[0xd] = (byte)uVar11;
        uVar11 = uVar11 >> 8;
        if (uVar11 != 0 || param_4 >> 0x1c != 0) {
          uVar11 = (ulong)param_1[0xc] + uVar11 + (param_4 >> 0x1c & 0xff);
          param_1[0xc] = (byte)uVar11;
          uVar11 = uVar11 >> 8;
          if (uVar11 != 0 || param_4 >> 0x24 != 0) {
            uVar11 = (ulong)param_1[0xb] + uVar11 + (param_4 >> 0x24 & 0xff);
            param_1[0xb] = (byte)uVar11;
            uVar11 = uVar11 >> 8;
            if (uVar11 != 0 || param_4 >> 0x2c != 0) {
              uVar11 = (ulong)param_1[10] + uVar11 + (param_4 >> 0x2c & 0xff);
              param_1[10] = (byte)uVar11;
              uVar11 = uVar11 >> 8;
              if (uVar11 != 0 || param_4 >> 0x34 != 0) {
                uVar11 = (ulong)param_1[9] + uVar11 + (param_4 >> 0x34 & 0xff);
                param_1[9] = (byte)uVar11;
                if (uVar11 >> 8 != 0 || param_4 >> 0x3c != 0) {
                  param_1[8] = param_1[8] + (char)(uVar11 >> 8) + (byte)(param_4 >> 0x3c);
                }
              }
            }
          }
        }
      }
    }
  }
  (*pcVar2)(param_1,&local_10,uVar15);
  if ((param_2 < param_3 + 0x10 && param_3 < param_2 + 0x10 || uVar12 < 0x10) ||
      (param_1 < param_3 && param_3 < param_1 + 0x20 ||
      param_1 < param_2 && param_2 < param_1 + 0x20)) {
    bVar13 = *param_2;
    *param_3 = local_10 ^ bVar13;
    param_1[0x10] = local_10 ^ bVar13 ^ param_1[0x10];
    if (uVar12 != 1) {
      bVar13 = param_2[1];
      param_3[1] = bStack_f ^ bVar13;
      param_1[0x11] = bStack_f ^ bVar13 ^ param_1[0x11];
      if (uVar12 != 2) {
        bVar13 = param_2[2];
        param_3[2] = bStack_e ^ bVar13;
        param_1[0x12] = bStack_e ^ bVar13 ^ param_1[0x12];
        if (uVar12 != 3) {
          bVar13 = param_2[3];
          param_3[3] = bStack_d ^ bVar13;
          param_1[0x13] = bStack_d ^ bVar13 ^ param_1[0x13];
          if (uVar12 != 4) {
            bVar13 = param_2[4];
            param_3[4] = bStack_c ^ bVar13;
            param_1[0x14] = bStack_c ^ bVar13 ^ param_1[0x14];
            if (uVar12 != 5) {
              bVar13 = param_2[5];
              param_3[5] = bStack_b ^ bVar13;
              param_1[0x15] = bStack_b ^ bVar13 ^ param_1[0x15];
              if (uVar12 != 6) {
                bVar13 = param_2[6];
                param_3[6] = bStack_a ^ bVar13;
                param_1[0x16] = bStack_a ^ bVar13 ^ param_1[0x16];
                if (uVar12 != 7) {
                  bVar13 = param_2[7];
                  param_3[7] = bStack_9 ^ bVar13;
                  param_1[0x17] = bStack_9 ^ bVar13 ^ param_1[0x17];
                  if (uVar12 != 8) {
                    bVar13 = param_2[8];
                    param_3[8] = bStack_8 ^ bVar13;
                    param_1[0x18] = bStack_8 ^ bVar13 ^ param_1[0x18];
                    if (uVar12 != 9) {
                      bVar13 = param_2[9];
                      param_3[9] = bStack_7 ^ bVar13;
                      param_1[0x19] = bStack_7 ^ bVar13 ^ param_1[0x19];
                      if (uVar12 != 10) {
                        bVar13 = param_2[10];
                        param_3[10] = bStack_6 ^ bVar13;
                        param_1[0x1a] = bStack_6 ^ bVar13 ^ param_1[0x1a];
                        if (uVar12 != 0xb) {
                          bVar13 = param_2[0xb];
                          param_3[0xb] = bStack_5 ^ bVar13;
                          param_1[0x1b] = bStack_5 ^ bVar13 ^ param_1[0x1b];
                          if (uVar12 != 0xc) {
                            bVar13 = param_2[0xc];
                            param_3[0xc] = bStack_4 ^ bVar13;
                            param_1[0x1c] = bStack_4 ^ bVar13 ^ param_1[0x1c];
                            if (uVar12 != 0xd) {
                              bVar13 = param_2[0xd];
                              param_3[0xd] = bStack_3 ^ bVar13;
                              param_1[0x1d] = bStack_3 ^ bVar13 ^ param_1[0x1d];
                              if (uVar12 != 0xe) {
                                bVar13 = param_2[0xe];
                                param_3[0xe] = bStack_2 ^ bVar13;
                                param_1[0x1e] = bStack_2 ^ bVar13 ^ param_1[0x1e];
                                if (0xf < uVar12) {
                                  bVar13 = param_2[0xf];
                                  param_3[0xf] = bVar13 ^ bStack_1;
                                  param_1[0x1f] = bVar13 ^ bStack_1 ^ param_1[0x1f];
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
  }
  else {
    uVar24 = *(undefined8 *)(param_2 + 8);
    uVar14 = *(undefined8 *)param_2;
    bVar13 = (byte)uVar14 ^ local_10;
    bVar16 = (byte)((ulong)uVar14 >> 8) ^ bStack_f;
    bVar17 = (byte)((ulong)uVar14 >> 0x10) ^ bStack_e;
    bVar18 = (byte)((ulong)uVar14 >> 0x18) ^ bStack_d;
    bVar19 = (byte)((ulong)uVar14 >> 0x20) ^ bStack_c;
    bVar20 = (byte)((ulong)uVar14 >> 0x28) ^ bStack_b;
    bVar21 = (byte)((ulong)uVar14 >> 0x30) ^ bStack_a;
    bVar22 = (byte)((ulong)uVar14 >> 0x38) ^ bStack_9;
    bVar23 = (byte)uVar24 ^ bStack_8;
    bVar25 = (byte)((ulong)uVar24 >> 8) ^ bStack_7;
    bVar26 = (byte)((ulong)uVar24 >> 0x10) ^ bStack_6;
    bVar27 = (byte)((ulong)uVar24 >> 0x18) ^ bStack_5;
    bVar28 = (byte)((ulong)uVar24 >> 0x20) ^ bStack_4;
    bVar29 = (byte)((ulong)uVar24 >> 0x28) ^ bStack_3;
    bVar30 = (byte)((ulong)uVar24 >> 0x30) ^ bStack_2;
    bVar31 = (byte)((ulong)uVar24 >> 0x38) ^ bStack_1;
    *(ulong *)(param_3 + 8) =
         CONCAT17(bVar31,CONCAT16(bVar30,CONCAT15(bVar29,CONCAT14(bVar28,CONCAT13(bVar27,CONCAT12(
                                                  bVar26,CONCAT11(bVar25,bVar23)))))));
    *(ulong *)param_3 =
         CONCAT17(bVar22,CONCAT16(bVar21,CONCAT15(bVar20,CONCAT14(bVar19,CONCAT13(bVar18,CONCAT12(
                                                  bVar17,CONCAT11(bVar16,bVar13)))))));
    uVar24 = *(undefined8 *)(param_1 + 0x18);
    uVar14 = *(undefined8 *)(param_1 + 0x10);
    *(ulong *)(param_1 + 0x18) =
         CONCAT17((byte)((ulong)uVar24 >> 0x38) ^ bVar31,
                  CONCAT16((byte)((ulong)uVar24 >> 0x30) ^ bVar30,
                           CONCAT15((byte)((ulong)uVar24 >> 0x28) ^ bVar29,
                                    CONCAT14((byte)((ulong)uVar24 >> 0x20) ^ bVar28,
                                             CONCAT13((byte)((ulong)uVar24 >> 0x18) ^ bVar27,
                                                      CONCAT12((byte)((ulong)uVar24 >> 0x10) ^
                                                               bVar26,CONCAT11((byte)((ulong)uVar24
                                                                                     >> 8) ^ bVar25,
                                                                               (byte)uVar24 ^ bVar23
                                                                              )))))));
    *(ulong *)(param_1 + 0x10) =
         CONCAT17((byte)((ulong)uVar14 >> 0x38) ^ bVar22,
                  CONCAT16((byte)((ulong)uVar14 >> 0x30) ^ bVar21,
                           CONCAT15((byte)((ulong)uVar14 >> 0x28) ^ bVar20,
                                    CONCAT14((byte)((ulong)uVar14 >> 0x20) ^ bVar19,
                                             CONCAT13((byte)((ulong)uVar14 >> 0x18) ^ bVar18,
                                                      CONCAT12((byte)((ulong)uVar14 >> 0x10) ^
                                                               bVar17,CONCAT11((byte)((ulong)uVar14
                                                                                     >> 8) ^ bVar16,
                                                                               (byte)uVar14 ^ bVar13
                                                                              )))))));
  }
  (*pcVar2)(param_1 + 0x10,param_1 + 0x10,uVar15);
LAB_002941e4:
  memset(param_1 + uVar4,0,(ulong)uVar1 + 1);
  (*pcVar2)(param_1,&local_10,uVar15);
  uVar14 = *(undefined8 *)(param_1 + 0x18);
  uVar15 = *(undefined8 *)(param_1 + 0x10);
  *param_1 = bVar3;
  *(ulong *)(param_1 + 0x18) =
       CONCAT17((byte)((ulong)uVar14 >> 0x38) ^ bStack_1,
                CONCAT16((byte)((ulong)uVar14 >> 0x30) ^ bStack_2,
                         CONCAT15((byte)((ulong)uVar14 >> 0x28) ^ bStack_3,
                                  CONCAT14((byte)((ulong)uVar14 >> 0x20) ^ bStack_4,
                                           CONCAT13((byte)((ulong)uVar14 >> 0x18) ^ bStack_5,
                                                    CONCAT12((byte)((ulong)uVar14 >> 0x10) ^
                                                             bStack_6,CONCAT11((byte)((ulong)uVar14
                                                                                     >> 8) ^
                                                                               bStack_7,(byte)uVar14
                                                                                        ^ bStack_8))
                                                   )))));
  *(ulong *)(param_1 + 0x10) =
       CONCAT17((byte)((ulong)uVar15 >> 0x38) ^ bStack_9,
                CONCAT16((byte)((ulong)uVar15 >> 0x30) ^ bStack_a,
                         CONCAT15((byte)((ulong)uVar15 >> 0x28) ^ bStack_b,
                                  CONCAT14((byte)((ulong)uVar15 >> 0x20) ^ bStack_c,
                                           CONCAT13((byte)((ulong)uVar15 >> 0x18) ^ bStack_d,
                                                    CONCAT12((byte)((ulong)uVar15 >> 0x10) ^
                                                             bStack_e,CONCAT11((byte)((ulong)uVar15
                                                                                     >> 8) ^
                                                                               bStack_f,(byte)uVar15
                                                                                        ^ local_10))
                                                   )))));
  return 0;
}

